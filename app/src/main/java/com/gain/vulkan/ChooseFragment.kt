/*
 * Copyright (c) 2022 Gain
 * SPDX-License-Identifier: LicenseRef-MITNC-1.0
 */
package com.gain.vulkan

import android.os.Bundle
import androidx.fragment.app.Fragment
import androidx.recyclerview.widget.LinearLayoutManager
import androidx.recyclerview.widget.RecyclerView
import android.view.LayoutInflater
import android.view.View
import android.view.ViewGroup
import com.gain.vulkan.placeholder.PlaceholderContent

/**
 * A fragment representing a list of Items.
 */
class ChooseFragment : Fragment() {

    private var actionType: PlaceholderContent.ActionType? = null

    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)

        arguments?.let {
            var type = it.getInt(ARG_TYPE)
            actionType = PlaceholderContent.ActionType.fromInt(type)
        }
    }

    override fun onCreateView(
        inflater: LayoutInflater, container: ViewGroup?,
        savedInstanceState: Bundle?
    ): View? {
        val view = inflater.inflate(R.layout.fragment_choose_list, container, false)

        // Set the adapter
        if (view is RecyclerView) {
            with(view) {
                layoutManager = LinearLayoutManager(context)
                adapter = if(actionType==null) {
                    MyItemRecyclerViewAdapter(PlaceholderContent.ROOT_ITEMS) {
                        onItemClick(it)
                    }
                } else {
                    MyItemRecyclerViewAdapter(actionType!!.items) { fragment ->
                        onItemClick(fragment)
                    }
                }
            }
        }
        return view
    }

    private fun onItemClick(fragment:Fragment) {
        activity!!.supportFragmentManager.beginTransaction()
            .replace(
                (view!!.parent as ViewGroup).id,
                fragment
            )
            .addToBackStack(null)
            .commit()
    }

    companion object {

        const val ARG_TYPE = "type"

        @JvmStatic
        fun newInstance(type: Int) =
            ChooseFragment().apply {
                arguments = Bundle().apply {
                    putInt(ARG_TYPE, type)
                }
            }
    }
}