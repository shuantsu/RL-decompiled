/* class_141e42290::vf1 @ 0x140dce540
 * name: class_141e42290::vf1 (vtable); C name class_141e42290__vf1
 * 2273 bytes, 125 blocks, 569 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dce5de sub_140396550
 *   0x140dce607 sub_140324c10
 *   0x140dce64b sub_1402ef3a0
 *   0x140dce65f sub_140555620
 *   0x140dce675 wcslen (import)
 *   0x140dce69a sub_140324c10
 *   0x140dce6b6 memcpy (import)
 *   0x140dce702 sub_140396190
 *   0x140dce718 sub_140377160
 *   0x140dce72f sub_140398300
 *   0x140dce744 sub_140324820
 *   0x140dce77e _wcsicmp (import)
 *   0x140dce79e (indirect)
 *   0x140dce7fc (indirect)
 *   0x140dce879 AdjustWindowRect (import)
 *   0x140dce881 sub_140dc56b0
 *   0x140dce8be GetClientRect (import)
 *   0x140dce90a sub_14039caf0
 *   0x140dce91e sub_140396ec0
 *   0x140dce94c sub_14039caf0
 *   0x140dce960 sub_140396ec0
 *   0x140dce992 GetWindowRect (import)
 *   0x140dce9d0 sub_1403e1ef0
 *   0x140dce9e7 MonitorFromWindow (import)
 *   0x140dce9fb GetMonitorInfoW (import)
 *   0x140dceb0f SetWindowTextW (import)
 *   0x140dceb7f sub_1403e52f0
 *   0x140dcec09 CreateWindowExW (import)
 *   0x140dcec47 PostThreadMessageW (import)
 *   0x140dcec75 sub_140dd01a0
 *   0x140dcec90 MonitorFromWindow (import)
 *   0x140dceca4 GetMonitorInfoW (import)
 *   0x140dced26 sub_140dd03c0
 *   0x140dced50 sub_140dd03c0
 *   0x140dced6b sub_140dd01a0
 *   0x140dced82 ShowWindow (import)
 *   0x140dced8f UpdateWindow (import)
 *   0x140dced9d (indirect)
 *   0x140dcedbe sub_140324820
 *   0x140dcedd3 sub_140324820
 *   0x140dcedea sub_140324820
 *   0x140dcedfb sub_140324820
 *   0x140dcee08 __security_check_cookie
 * structure: 58 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e40600 u"bPerformingSize == 1, FWindowsViewport::Resize"
 *   0x141e40668 u"GameName"
 *   0x141e40680 u"URL"
 *   0x141e40688 u"UnrealEd"
 *   0x141e406a0 "PlayInEditor_RHI_F"
 *   0x141e406b8 u"WindowPosX="
 *   0x141e406d0 u"WindowPosY="
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422c4264 g_1422c4264 read|write 4
 *   0x1422dc12c g_1422dc12c read 4
 *   0x142384300 g_142384300 read|write 4
 *   0x142384304 g_142384304 write 4
 *   0x142384308 g_142384308 write 4
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69cc g_1424f69cc read 4
 *   0x142510698 g_142510698 read 4
 *   0x14251069c g_14251069c write 4
 *   0x1425106a0 g_1425106a0 write 4
 *   (15 more)
 * class: class_141e42290 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e42290 vtable_141e42290 [code]
 * interface:
 *   signature: void class_141e42290__vf1(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42290; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_32, f0xec_32, f0xf0_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140dce540_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce540_32) == 6, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140dce540_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce540_33) == 8, "");

struct s_140dce540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dce540_34) == 156, "");

// 0x140dce540 class_141e42290__vf1 (2273 bytes)
// likely: that there is no result (heuristic)
void class_141e42290__vf1(struct class_141e42290 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v12, v16, v18, v26, v40, v45, v46, v52, v55, v57, v60, v62;
    struct s_140dce540_32 *v4;
    void *v5, *v15, *v19;
    uint64_t v6, v7, v8, v10, v11, v13, v14, v20, v24, v25, v34, v41, v42, v43, v44, v47, v49, v50, v51,
        v53, v54, v63, v64, v65;
    struct s_140dce540_33 *v9;
    bool v17, v23;
    int32_t v21, v22, v27, v28, v29, v30, v31, v32, v36, v37, v38, v39, v56, v58, v59, v61;
    uint128_t v33, v35;
    struct s_140dce540_34 *v48;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_64[16];

    v1 = a4;
    local_f8 = a2;
    local_100 = a3;
    if (*(uint32_u *)&g_1425106d8 != *(uint32_u *)&g_1425106c8) {
        local_e8 = 0;
    } else if (*(uint32_u *)&g_1425106e0 != *(uint32_u *)&g_1425106d0) {
        local_e8 = 0;
    } else if (*(uint32_u *)&g_1425106dc != *(uint32_u *)&g_1425106cc) {
        local_e8 = 0;
    } else {
        v2 = *(uint32_u *)&g_1425106d4;
        v3 = *(uint32_u *)&g_1425106e4;
        local_e8 = 1;
        if (v3 != v2) {
            local_e8 = 0;
        }
    }
    local_e0 = *(uint32_u *)&g_1422dc12c;
    if (this->f0xec_32 == 0) {
        local_b8 = 0;
        local_b0 = 3;
        local_ac = 3;
        v4 = (struct s_140dce540_32 *)sub_140324c10(0, 6, 8) /* likely */;
        local_b8 = (uint64_t)v4;
        v4->f0x0_32 = 0x340036;
        v4->f0x4_16 = 0;
        sub_1402ef3a0(*(uint64_u *)&g_1423b0d78, &local_c8, u"URL", u"GameName", &g_1423b9700);
        v5 = (void *)sub_140555620(*(uint32_u *)&g_1422c2a40, 1, 1);
        if (v5 == NULL || *(uint16_u *)v5 == 0) {
            v6 = 0;
        } else {
            v6 = (uint32_t)(wcslen(v5, 1) /* likely */ + 1);
        }
        local_a8 = 0;
        local_a0 = v6;
        local_9c = v6;
        if ((int32_t)v6 < 1) {
            v7 = 0;
        } else {
            v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
            local_a8 = v7;
        }
        if ((uint32_t)v6 != 0) {
            memcpy(v7, v5, (int64_t)(int32_t)v6 << 1) /* likely */;
        }
        v8 = *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0;
        v9 = (struct s_140dce540_33 *)sub_140396190(&local_98, "PlayInEditor_RHI_F", u"UnrealEd", 0);
        v10 = local_b8;
        sub_140398300(&local_d8, sub_140377160(v9->f0x0_64), v8, v10, (uint32_t)v6 != 0 ? v7 : (uint64_t)&g_141a682c0) /* likely */;
        local_90 = 0;
        v11 = local_98;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_98 = 0;
        }
        v12 = a5;
        if (a4 != 0 || v12 != 0) {
            v13 = *(uint32_u *)local_d0 != 0 ? local_d8 : (uint64_t)&g_141a682c0;
            if (this->f0xd8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = this->f0xd0_64;
            }
            if ((uint32_t)_wcsicmp(v14, v13) /* likely */ == 0) goto L_b116;
        }
        this->f0xec_32 = 1;
        v15 = (void *)this + 8;
        v16 = (uint32_t)VCALL(v15, 28)(v15) /* likely */;
        local_f0 = v16;
        local_ec = 0;
        this->f0xf0_32 = v12;
        v17 = a4 == 0;
        if (!v17) {
            if (this->f0xc8_64 != 0) {
                v18 = 0x44000000;
                v1 = 0;
                goto L_b35;
            }
            if (*(uint32_u *)&g_1422c4264 != 0) {
                *(uint32_u *)&g_1422c4264 = 0;
                local_f8 = *(uint32_u *)&g_1425106b0;
                local_100 = *(uint32_u *)&g_1425106b4;
            }
            v19 = *(ptr_u *)&g_1424f43b0;
            VCALL(v19, 185)(v19, &local_f8, &local_100) /* likely */;
        }
        if (this->f0xc8_64 == 0) {
            if (v17) {
                if (*(uint32_u *)&g_1423c1728 == 0) {
                    v18 = 0xce0000;
                } else {
                    v18 = v12 == 0 ? (uint32_t)0xca0000 : 0x80000000;
                }
            } else {
                v18 = 0x80080000;
            }
        } else {
            v18 = 0x44000000;
            v1 = 0;
        }
    L_b35:
        local_e4 = 1;
        local_104 = a6;
        local_108 = a7;
        *(uint64_u *)local_88 = 0;
        local_80 = local_f8;
        local_7c = local_100;
        v20 = v18;
        sub_140dc56b0((uint32_t)AdjustWindowRect(local_88, v20, 0) /* likely */);
        v21 = local_80 - *(uint32_u *)local_88;
        v22 = local_7c - *(uint32_u *)&local_88[4];
        v23 = v1 == 0;
        if (v23) {
            v24 = this->f0xc8_64;
            if (v24 == 0) {
                v25 = this->f0xc0_64;
                if (v25 != 0) {
                    GetWindowRect(v25, local_88) /* likely */;
                    local_104 = *(uint32_u *)local_88;
                    local_108 = *(uint32_u *)&local_88[4];
                    v26 = v16;
                    v27 = v21;
                    v28 = v22;
                } else {
                    v29 = *(uint32_u *)&g_1425106b0;
                    v30 = *(uint32_u *)&g_1425106b4;
                    if (local_104 == -1) {
                        if ((uint32_t)sub_140396ec0(sub_14039caf0(), u"WindowPosX=", &local_104) == 0) {
                            if (v29 <= v21) {
                                local_104 = 0;
                            } else {
                                v31 = v29 - v21;
                                local_104 = (v31 - (v31 >> 31)) >> 1;
                            }
                        }
                    }
                    if (local_108 != -1) {
                        v26 = local_f0;
                        v27 = v21;
                        v28 = v22;
                    } else if ((uint32_t)sub_140396ec0(sub_14039caf0(), u"WindowPosY=", &local_108) != 0) {
                        v26 = local_f0;
                        v27 = v21;
                        v28 = v22;
                    } else {
                        v26 = local_f0;
                        if (v30 <= v22) {
                            local_108 = 0;
                            v27 = v21;
                            v28 = v22;
                        } else {
                            v32 = v30 - v22;
                            local_108 = (v32 - (v32 >> 31)) >> 1;
                            v27 = v21;
                            v28 = v22;
                        }
                    }
                }
            } else {
                GetClientRect(v24, local_88) /* likely */;
                local_104 = 0x80000000;
                local_108 = 0x80000000;
                v26 = v16;
                v27 = local_80 - *(uint32_u *)local_88;
                v28 = local_7c - *(uint32_u *)&local_88[4];
            }
        } else {
            local_104 = 0;
            local_108 = 0;
            v26 = v16;
            v27 = local_f8;
            v28 = local_100;
        }
        if (this->f0xc8_64 == 0 && v1 == 0) {
            if (v26 == 0) {
                sub_1403e1ef0();
            }
            if (local_e8 != 0) {
                v33 = *(uint128_u *)&g_1425106b8;
            } else {
                v34 = MonitorFromWindow(*(uint64_u *)&g_142510720, 1) /* likely */;
                local_78 = 40;
                GetMonitorInfoW(v34, &local_78) /* likely */;
                v33 = *(uint128_u *)local_64;
            }
            v35 = v_shuffle8x16(v33, v33, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            v36 = (uint32_t)v35 - (uint32_t)v33;
            if ((int32_t)(local_104 + v27) > (int32_t)v35) {
                local_104 = (uint32_t)v35 - v27;
            }
            if ((int32_t)local_104 < (int32_t)v33) {
                local_104 = v33;
            }
            if ((int32_t)(local_108 + v28) > (int32_t)(uint32_t)(v35 >> 32)) {
                local_108 = (uint32_t)(v35 >> 32) - v28;
            }
            if ((int32_t)local_108 < (int32_t)(uint32_t)(v33 >> 32)) {
                local_108 = (uint32_t)(v33 >> 32);
            }
            if (v26 != 0) {
                v37 = (uint32_t)(v35 >> 32) - (uint32_t)(v33 >> 32);
                if (v36 <= v27) {
                    local_104 = v33;
                } else {
                    v38 = v36 - v27;
                    local_104 = ((v38 - (v38 >> 31)) >> 1) + (uint32_t)v33;
                }
                if (v37 <= v28) {
                    local_108 = (uint32_t)(v33 >> 32);
                } else {
                    v39 = v37 - v28;
                    local_108 = ((v39 - (v39 >> 31)) >> 1) + (uint32_t)(v33 >> 32);
                }
            }
        }
        if (this->f0xc0_64 != 0) {
            v40 = 1;
        } else if (*(uint32_u *)&g_1424f69cc != 0) {
            v40 = local_ec;
        } else {
            v41 = *(uint64_u *)&g_142510720;
            if (v41 != 0) {
                if (*(uint32_u *)&g_142384300 != 0) {
                    this->f0xc0_64 = v41;
                    *(uint32_u *)&g_142384300 = 0;
                    if (this->f0xd8_32 == 0) {
                        v42 = (uint64_t)&g_141a682c0;
                    } else {
                        v42 = this->f0xd0_64;
                    }
                    SetWindowTextW(this->f0xc0_64, v42) /* likely */;
                    local_e4 = 0;
                    v40 = local_ec;
                    goto L_b83;
                }
            }
            v43 = *(uint64_u *)&g_142511830;
            v44 = this->f0xc8_64;
            v45 = local_108;
            v46 = local_104;
            if (this->f0xd8_32 == 0) {
                v47 = (uint64_t)&g_141a682c0;
            } else {
                v47 = this->f0xd0_64;
            }
            v48 = (struct s_140dce540_34 *)this->f0xb8_64;
            if (v48->f0x98_32 == 0) {
                v49 = (uint64_t)&g_141a682c0;
            } else {
                v49 = v48->f0x90_64;
            }
            this->f0xc0_64 = CreateWindowExW(0x40000, v49, v47, v20, v46, v45, v27, v28, v44, 0, v43, this) /* likely */;
            v40 = local_ec;
        }
    L_b83:
        v50 = *(uint64_u *)&g_142510720;
        if (v50 == 0 || this->f0xc0_64 != v50 || *(uint32_u *)&g_142510698 == 0) {
            if (v23) {
                v51 = 2;
            } else {
                v51 = 1;
            }
        } else {
            *(uint32_u *)&g_14251069c = v18;
            *(uint32_u *)&g_1425106a0 = local_104;
            *(uint32_u *)&g_1425106a4 = local_108;
            *(uint32_u *)&g_142384304 = v27;
            *(uint32_u *)&g_142384308 = v28;
            if (v23) {
                v51 = 2;
            } else {
                sub_1403e52f0(21);
                v51 = 1;
            }
        }
        PostThreadMessageW(*(uint32_u *)&g_1425106ec, 1024, v51, 0) /* likely */;
        if (v26 == 0 || v1 != 0) {
            if (v40 != 0) {
                sub_140dd03c0(this, v1, v20, local_104, local_108, v27, v28) /* likely */;
            }
            sub_140dd01a0(this, local_f8, local_100, v1, local_e0);
        } else {
            sub_140dd01a0(this, local_f8, local_100, 0, local_e0);
            if (local_e8 != v1) {
                v52 = local_108;
                v53 = local_104;
            } else {
                v54 = MonitorFromWindow(*(uint64_u *)&g_142510720, 1) /* likely */;
                local_78 = 40;
                GetMonitorInfoW(v54, &local_78) /* likely */;
                v55 = *(uint32_u *)local_64;
                v56 = *(uint32_u *)&local_64[8] - v55;
                v57 = (uint32_t)(*(uint64_u *)local_64 >> 32);
                v58 = (uint32_t)(*(uint64_u *)&local_64[8] >> 32) - v57;
                if (v56 <= v27) {
                    local_104 = v55;
                    v53 = v55;
                } else {
                    v59 = v56 - v27;
                    v60 = v55 + ((v59 - (v59 >> 31)) >> 1);
                    local_104 = v60;
                    v53 = v60;
                }
                if (v58 <= v28) {
                    local_108 = v57;
                    v52 = v57;
                } else {
                    v61 = v58 - v28;
                    v62 = ((v61 - (v61 >> 31)) >> 1) + v57;
                    local_108 = v62;
                    v52 = v62;
                }
            }
            if (v40 != 0) {
                sub_140dd03c0(this, 0, v20, v53, v52, v27, v28) /* likely */;
            }
        }
        if (local_e4 != 0) {
            ShowWindow(this->f0xc0_64, 5) /* likely */;
            UpdateWindow(this->f0xc0_64) /* likely */;
        }
        this->vt->vf2(this, 0) /* likely */;
        this->f0xec_32 = 0;
        v10 = local_b8;
    L_b116:
        *(uint64_u *)local_d0 = 0;
        v63 = local_d8;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
            local_d8 = 0;
        }
        v64 = local_a8;
        if (v64 != 0) {
            sub_140324820(v64) /* likely */;
        }
        *(uint64_u *)local_c0 = 0;
        v65 = local_c8;
        if (v65 != 0) {
            sub_140324820(v65) /* likely */;
            local_c8 = 0;
        }
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"bPerformingSize == 1, FWindowsViewport::Resize") /* likely */;
    }
    return;
}
