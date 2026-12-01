/* class_141b9c888::vf78 @ 0x140477540
 * name: class_141b9c888::vf78 (vtable); C name class_141b9c888__vf78
 * 1627 bytes, 91 blocks, 456 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140477573 sub_140396550
 *   0x1404775ae sub_1402d2f70
 *   0x1404775c9 sub_1402d7bd0
 *   0x1404775e7 sub_140324c10
 *   0x14047763a (indirect)
 *   0x140477645 sub_140324820
 *   0x14047766c sub_1402d35a0
 *   0x140477675 sub_1402d35a0
 *   0x140477687 sub_140324820
 *   0x14047769d sub_140324820
 *   0x1404776b3 sub_140324820
 *   0x1404776f3 sub_140324c10
 *   0x14047771d sub_1402d7bd0
 *   0x140477741 sub_140324c10
 *   0x140477762 memset (import)
 *   0x1404777ac sub_140396550
 *   0x1404777ed sub_1402d2f70
 *   0x140477808 sub_1402d7bd0
 *   0x140477826 sub_140324c10
 *   0x14047784b memcpy (import)
 *   0x140477890 sub_140324c10
 *   0x1404778b4 memcpy (import)
 *   0x1404778e5 sub_140324c10
 *   0x14047790b memcpy (import)
 *   0x140477920 sub_140324820
 *   0x140477959 sub_140324c10
 *   0x140477984 memcpy (import)
 *   0x1404779a8 sub_14039e000
 *   0x1404779c4 sub_140396550
 *   0x1404779e8 sub_14039e000
 *   0x140477a04 sub_140396550
 *   0x140477a69 sub_140324c10
 *   0x140477aa5 sub_140303d60
 *   0x140477af4 (indirect)
 *   0x140477b13 sub_14030ad50
 *   0x140477b2b sub_140324820
 *   0x140477b56 sub_140324820
 *   0x140477b7a sub_140324820
 * structure: 44 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b95008 u"Looking for DLC..."
 *   0x141b95038 u"Found DLC dir %s"
 *   0x141b95060 u"\tFound %d package files"
 *   0x141b95090 u"\tFound %d content files"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * class: class_141b9c888 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141b9c888 vtable_141b9c888 [code]
 * interface:
 *   signature: void class_141b9c888__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c888; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32, f0x70_64, f0x78_32, f0x80_64, f0x88_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140477540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140477540_32) == 112, "");

struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

// 0x140477540 class_141b9c888__vf78 (1627 bytes)
// likely: that there is no result (heuristic)
void class_141b9c888__vf78(struct class_141b9c888 *this)
{
    uint64_t v1, v7, v8, v12, v13, v14, v16, v18, v20, v21, v26, v27, v28, v29, v30, v31, v32, v33, v37,
        v38, v39, v44, v45, v49, v51, v56, v57, v59, v64, v75, v78, v79, v80, v81, v82;
    int32_t v2, v4, v5, v10, v11, v22, v23, v24, v25, v36, v42, v43, v50, v54, v58, v63, v66, v67, v68,
        v71, v72, v77;
    uint32_t v3, v9, v35, v41, v46;
    void *v6, *v15, *v17, *v19, *v34, *v47, *v48, *v52, *v53, *v55, *v60, *v61, *v62, *v69, *v70;
    bool v40, v73;
    struct s_14030ad50_0 *v65, *v74, *v76;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_140396550(*(uint64_u *)&g_1422b1420, 1135, u"Looking for DLC...") /* likely */;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
    v2 = this->f0x78_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 2;
    sub_1402d2f70(&local_78, (void *)this + 112, v3);
    v4 = *(uint32_u *)local_70 + v3;
    *(uint32_u *)local_70 = v4;
    v5 = *(uint32_u *)&local_70[4];
    if (v4 <= v5) {
        v6 = (void *)local_78;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        *(uint32_u *)&local_70[4] = v7;
        v6 = (void *)local_78;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_78 = (uint64_t)v6;
        }
    }
    *(uint32_u *)(v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1)) = 42;
    v8 = local_78;
    local_48 = v8;
    v9 = *(uint32_u *)local_70;
    local_40 = v9;
    local_3c = *(uint32_u *)&local_70[4];
    ((fn_t)v1)(*(uint64_u *)&g_1423b8e88, &local_88, v9 != 0 ? v8 : (uint64_t)&g_141a682c0, 0, 1) /* likely */;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    v10 = *(uint32_u *)local_80;
    v11 = this->f0x68_32;
    if (v11 >= 1) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = this->f0x60_64 + v12;
            sub_1402d35a0(v14 + 80);
            sub_1402d35a0(v14 + 64);
            *(uint64_u *)(v14 + 56) = 0;
            v15 = (void *)(v14 + 48);
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)v15 = 0;
            }
            *(uint64_u *)(v14 + 40) = 0;
            v17 = (void *)(v14 + 32);
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                *(uint64_u *)v17 = 0;
            }
            *(uint64_u *)(v14 + 24) = 0;
            v19 = (void *)(v14 + 16);
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
                *(uint64_u *)v19 = 0;
            }
            v12 = v12 + 96;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    this->f0x68_32 = 0;
    if (this->f0x6c_32 != (uint32_t)v10) {
        this->f0x6c_32 = v10;
        v21 = this->f0x60_64;
        if (v21 != 0 || v10 >= 1) {
            this->f0x60_64 = sub_140324c10(v21, (uint32_t)(v10 * 96), 8) /* likely */;
        }
    }
    v22 = *(uint32_u *)local_80;
    v23 = this->f0x68_32;
    v24 = v23 + v22;
    this->f0x68_32 = v24;
    v25 = this->f0x6c_32;
    if (v24 > v25) {
        v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 96);
        this->f0x6c_32 = v26;
        v27 = this->f0x60_64;
        if (v27 != 0 || (int32_t)v26 >= 1) {
            this->f0x60_64 = sub_140324c10(v27, (uint32_t)(v26 * 3) << 5, 8) /* likely */;
        }
    }
    memset((int64_t)v23 * 96 + this->f0x60_64, 0, (int64_t)v22 * 96) /* likely */;
    *(uint32_u *)shadow_0 = 0;
    if (*(int32_u *)local_80 >= 1) {
        shadow_1 = 0;
        v28 = 0;
        v29 = 0;
        do {
            v30 = local_88 + v28;
            if (*(uint32_u *)(v30 + 8) == 0) {
                v31 = (uint64_t)&g_141a682c0;
            } else {
                v31 = *(uint64_u *)v30;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 1135, u"Found DLC dir %s", v31) /* likely */;
            v32 = this->f0x60_64 + v29;
            v33 = local_88 + v28;
            v34 = (void *)(v33 + 8);
            v35 = *(uint32_u *)v34;
            v36 = this->f0x78_32;
            if (v35 == 0) {
                local_68 = 0;
                *(uint32_u *)local_60 = v36;
                *(uint32_u *)&local_60[4] = v36;
                if (v36 < 1) {
                    v37 = 0;
                    v38 = 0;
                } else {
                    v37 = sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
                    local_68 = v37;
                    v38 = v37;
                }
                if (v36 == 0) {
                    v39 = v36;
                } else {
                    memcpy(v37, this->f0x70_64, (int64_t)v36 << 1) /* likely */;
                    v39 = v36;
                }
            } else {
                v40 = v36 == 0;
                v41 = v40 ? v35 : v35 - 1;
                sub_1402d2f70(&local_78, (void *)this + 112, v41);
                v42 = *(uint32_u *)local_70 + v41;
                *(uint32_u *)local_70 = v42;
                v43 = *(uint32_u *)&local_70[4];
                if (v42 <= v43) {
                    v44 = local_78;
                } else {
                    v45 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 2);
                    *(uint32_u *)&local_70[4] = v45;
                    v44 = local_78;
                    if (v44 != 0 || (int32_t)v45 >= 1) {
                        v44 = sub_140324c10(v44, (uint32_t)(v45 << 1), 8) /* likely */;
                        local_78 = v44;
                    }
                }
                memcpy(v44 + ((int64_t)(v40 ? v36 : v36 - 1) << 1), *(uint64_u *)v33, (int64_t)*(int32_u *)v34 << 1) /* likely */;
                v37 = local_78;
                local_68 = v37;
                local_78 = 0;
                v46 = *(uint32_u *)local_70;
                *(uint32_u *)local_60 = v46;
                *(uint32_u *)&local_60[4] = *(uint32_u *)&local_70[4];
                *(uint64_u *)local_70 = 0;
                v39 = v46;
                v38 = v37;
            }
            v47 = (void *)(v32 + 48);
            if ((void *)v47 != &local_68) {
                *(uint32_u *)(v32 + 60) = v39;
                v48 = (void *)(v32 + 56);
                *(uint32_u *)v48 = v39;
                v49 = *(uint64_u *)v47;
                if (v49 != 0 || (int32_t)v39 >= 1) {
                    v49 = sub_140324c10(v49, (uint32_t)(v39 << 1), 8) /* likely */;
                    *(uint64_u *)v47 = v49;
                }
                v50 = *(uint32_u *)v48;
                if (v50 != 0) {
                    memcpy(v49, (uint32_t)v39 != 0 ? v37 : (uint64_t)&g_141a682c0, (int64_t)v50 << 1) /* likely */;
                }
            }
            *(uint64_u *)local_60 = 0;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
                local_68 = 0;
            }
            v51 = local_88 + v28;
            v52 = (void *)(v32 + 16);
            if ((uint64_t)v52 != v51) {
                v53 = (void *)(v51 + 8);
                v54 = *(uint32_u *)v53;
                *(uint32_u *)(v32 + 28) = v54;
                v55 = (void *)(v32 + 24);
                *(uint32_u *)v55 = v54;
                v56 = *(uint64_u *)v52;
                if (v56 != 0 || v54 >= 1) {
                    v57 = sub_140324c10(v56, (uint32_t)(v54 << 1), 8) /* likely */;
                    *(uint64_u *)v52 = v57;
                } else {
                    v57 = 0;
                }
                v58 = *(uint32_u *)v55;
                if (v58 != 0) {
                    if (*(uint32_u *)v53 == 0) {
                        v59 = (uint64_t)&g_141a682c0;
                    } else {
                        v59 = *(uint64_u *)v51;
                    }
                    memcpy(v57, v59, (int64_t)v58 << 1) /* likely */;
                }
            }
            v60 = (void *)(v32 + 56);
            if (*(uint32_u *)v60 == 0) {
                v61 = (void *)&g_141a682c0;
            } else {
                v61 = *(ptr_u *)v47;
            }
            sub_14039e000(v32 + 64, v61, 1, 0);
            sub_140396550(*(uint64_u *)&g_1422b1420, 1135, u"\tFound %d package files", *(uint32_u *)(v32 + 72)) /* likely */;
            if (*(uint32_u *)v60 == 0) {
                v62 = (void *)&g_141a682c0;
            } else {
                v62 = *(ptr_u *)v47;
            }
            sub_14039e000(v32 + 80, v62, 0, 1);
            sub_140396550(*(uint64_u *)&g_1422b1420, 1135, u"\tFound %d content files", *(uint32_u *)(v32 + 88)) /* likely */;
            v63 = *(uint32_u *)shadow_0 + 1;
            *(uint32_u *)shadow_0 = v63;
            v29 = shadow_1 + 96;
            shadow_1 = v29;
            v28 = v28 + 16;
        } while (v63 < *(int32_u *)local_80);
    }
    local_58 = 0;
    local_50 = 0;
    local_4c = 0;
    if ((void *)&local_58 == &this->f0x80_64) {
        v64 = 0;
        v65 = NULL;
    } else {
        v66 = this->f0x88_32;
        if (v66 < 1) {
            v64 = 0;
            v65 = NULL;
        } else {
            local_50 = 0;
            local_4c = v66;
            v65 = (struct s_14030ad50_0 *)sub_140324c10(0, (uint32_t)(v66 << 5), 8) /* likely */;
            local_58 = (uint64_t)v65;
            v67 = this->f0x88_32;
            if (v67 < 1) {
                v64 = (uint32_t)v67;
            } else {
                v68 = 0;
                v69 = (void *)v65 + 24;
                do {
                    v70 = (void *)(((int64_t)v68 << 5) + this->f0x80_64);
                    *(uint32_u *)(v69 - 8) = 0;
                    *(uint64_u *)v69 = 0;
                    sub_140303d60(v69 - 24, v70);
                    v71 = v68 + 1;
                    v72 = this->f0x88_32;
                    v68 = v71;
                    v69 = v69 + 32;
                } while (v68 < v72);
                v64 = (uint32_t)v72;
            }
        }
        local_50 = v64;
    }
    *(uint8_t *)shadow_0 = 0;
    v73 = (int32_t)v64 < 1;
    if (!v73) {
        v74 = v65;
        v75 = (uint32_t)v64;
        do {
            if (v74 != NULL) {
                shadow_1 = 0;
                this->vt->vf69(this, shadow_1, v74, shadow_0, 0) /* likely */;
            }
            v74 = (void *)v74 + 32;
            v75 = v75 - 1;
        } while (v75 != 0);
    }
    if (!v73) {
        v76 = v65;
        do {
            sub_14030ad50(v76);
            v76 = (void *)v76 + 32;
            v64 = v64 - 1;
        } while (v64 != 0);
    }
    if (v65 != NULL) {
        sub_140324820(v65) /* likely */;
    }
    v77 = *(uint32_u *)local_80;
    if (v77 >= 1) {
        v78 = 0;
        v79 = v77;
        do {
            v80 = local_88 + v78;
            *(uint64_u *)(v80 + 8) = 0;
            v81 = *(uint64_u *)v80;
            if (v81 != 0) {
                sub_140324820(v81) /* likely */;
                *(uint64_u *)v80 = 0;
            }
            v78 = v78 + 16;
            v79 = v79 - 1;
        } while (v79 != 0);
    }
    *(uint64_u *)local_80 = 0;
    v82 = local_88;
    if (v82 != 0) {
        sub_140324820(v82) /* likely */;
    }
    return;
}
