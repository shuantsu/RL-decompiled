/* class_141c844d0::vf93 @ 0x1407250b0
 * name: class_141c844d0::vf93 (vtable); C name class_141c844d0__vf93
 * 1311 bytes, 84 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407250f8 (indirect)
 *   0x1407251d4 sub_140324c10
 *   0x140725200 memcpy (import)
 *   0x14072523b sub_140324c10
 *   0x140725269 memcpy (import)
 *   0x140725358 sub_140324c10
 *   0x140725388 memcpy (import)
 *   0x1407253ca sub_140324c10
 *   0x1407253f9 memcpy (import)
 *   0x140725479 _wcsicmp (import)
 *   0x14072549f _wcsicmp (import)
 *   0x1407254c4 _wcsicmp (import)
 *   0x1407254fb sub_14094d270
 *   0x14072551f (indirect)
 *   0x140725541 sub_1407277e0
 *   0x14072555a sub_140324820
 *   0x140725571 sub_140324820
 *   0x140725582 sub_140324820
 *   0x140725590 sub_140324820
 * structure: 42 ifs, 0 switches, 2 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141c7e6c8 g_141c7e6c8 arg
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c844d0 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c844d0 vtable_141c844d0 [code]
 * interface:
 *   signature: void class_141c844d0__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c844d0::vf92 at 0x140717de0, through class_141c844d0::vf93 (vf93_DumpTempAllocsToFile)
 */
struct s_1407250b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[28];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407250b0_2) == 104, "");

struct class_141c844d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32, f0xf0_64, f0xf8_32 */

struct s_1407250b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407250b0_32) == 100, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1407277e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407250b0 class_141c844d0__vf93 (1311 bytes)
// likely: that there is no result (heuristic)
void class_141c844d0__vf93(struct class_141c844d0 *this, float a2, struct s_1407250b0_2 *a3, uint32_t a4)
{
    void *v1, *v4, *v6, *v9, *v14, *v19, *v31, *v34, *v36, *v42, *v54;
    uint64_t v2, v11, v12, v13, v16, v17, v18, v22, v24, v26, v27, v33, v35, v38, v39, v40, v41, v44,
        v45, v47, v48, v49, v51, v52, v53, v55, v56;
    float v3, v25, v46;
    uint32_t v5, v23, v28;
    int32_t v7, v8, v15, v20, v29, v30, v37, v43;
    int64_t v10, v32;
    bool v21;
    struct s_1407250b0_32 *v50;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (void *)a3->f0x40_64;
    v2 = VCALL(v1, 78)(v1) /* likely */;
    local_e8 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a3->f0x64_f32;
    if (!(a2 > v3)) {
        v4 = (void *)a3 + 100;
        *(float_u *)v4 = a2;
        return;
    }
    if (a4 != 0) {
        v4 = (void *)a3 + 100;
        *(float_u *)v4 = a2;
        return;
    }
    local_b0 = 0;
    local_f4 = 0;
    *(uint64_u *)local_a8 = 0;
    local_c0 = 0;
    local_f8 = 0;
    *(uint64_u *)local_b8 = 0;
    local_f0 = 0;
    v5 = this->f0xe0_32;
    if (v5 == 0) {
        v6 = (void *)__clobbered_r8;
    } else {
        v6 = (void *)this->f0xd8_64;
        if (!(*(float_u *)v6 >= v3)) {
            v7 = v5 - 1;
            if (v7 < 1) {
                v8 = 0;
            } else {
                v9 = v6 + 40;
                v8 = 0;
                v10 = 0;
                while (v3 >= *(float_u *)v9) {
                    v8 = v8 + 1;
                    v10 = v10 + 1;
                    if (v10 >= v7) break;
                    v9 = v9 + 40;
                }
            }
            v11 = v8;
            v12 = v11 * 40;
            v13 = (uint64_t)v6 + 8 + v12;
            if ((uint64_t)&local_b0 != v13) {
                v14 = (void *)(v13 + 8);
                v15 = *(uint32_u *)v14;
                local_f4 = v15;
                *(uint32_u *)&local_a8[4] = v15;
                *(uint32_u *)local_a8 = v15;
                if (v15 < 1) {
                    v16 = 0;
                } else {
                    v16 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                    local_b0 = v16;
                    v6 = (void *)__clobbered_r8;
                }
                if (v15 != 0) {
                    if (*(uint32_u *)v14 == 0) {
                        v17 = (uint64_t)&g_141a682c0;
                    } else {
                        v17 = *(uint64_u *)v13;
                    }
                    memcpy(v16, v17, (int64_t)v15 << 1, &g_141a682c0) /* likely */;
                    v6 = (void *)__clobbered_r8;
                }
            }
            v18 = this->f0xd8_64 + 24 + v12;
            if ((uint64_t)&local_c0 != v18) {
                v19 = (void *)(v18 + 8);
                v20 = *(uint32_u *)v19;
                local_f8 = v20;
                *(uint32_u *)&local_b8[4] = v20;
                *(uint32_u *)local_b8 = v20;
                if (v20 < 1) {
                    v21 = v20 == 0;
                    v6 = (void *)(uint64_t)(uint32_t)v20;
                    v22 = 0;
                } else {
                    v22 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                    local_c0 = v22;
                    v23 = local_f8;
                    v21 = v23 == 0;
                    v6 = (void *)(uint64_t)v23;
                }
                if (!v21) {
                    if (*(uint32_u *)v19 == 0) {
                        v24 = (uint64_t)&g_141a682c0;
                    } else {
                        v24 = *(uint64_u *)v18;
                    }
                    memcpy(v22, v24, (int64_t)(int32_t)(uint64_t)v6 << 1) /* likely */;
                    v6 = (void *)__clobbered_r8;
                }
            }
            v25 = *(float_u *)(this->f0xd8_64 + v12);
            if (v8 < 0 || v8 >= (int32_t)this->f0xf8_32) {
                v26 = 0;
                goto L_b30;
            }
            v27 = this->f0xf0_64 + (v11 << 4);
            v26 = *(uint64_u *)v27;
            local_f0 = *(uint64_u *)(v27 + 8);
            goto L_b30;
        }
    }
    local_b0 = 0;
    local_f4 = 0;
    *(uint64_u *)local_a8 = 0;
    local_c0 = 0;
    local_f8 = 0;
    *(uint64_u *)local_b8 = 0;
    v25 = 0.0f;
    v26 = 0;
L_b30:
    local_d0 = 0;
    *(uint64_u *)local_c8 = 0;
    local_e0 = 0;
    *(uint64_u *)local_d8 = 0;
    v28 = this->f0xe0_32;
    if (v28 != 0) {
        v6 = (void *)this->f0xd8_64;
        if (!(*(float_u *)v6 >= a2)) {
            v29 = v28 - 1;
            if (v29 < 1) {
                v30 = 0;
            } else {
                v31 = v6 + 40;
                v30 = 0;
                v32 = 0;
                while (a2 >= *(float_u *)v31) {
                    v30 = v30 + 1;
                    v32 = v32 + 1;
                    if (v32 >= v29) break;
                    v31 = v31 + 40;
                }
            }
            v33 = v30;
            v34 = v6 + ((v33 * 5 + 1) << 3);
            if ((void *)&local_d0 == v34) {
                v35 = 0;
            } else {
                v36 = v34 + 8;
                v37 = *(uint32_u *)v36;
                *(uint32_u *)&local_c8[4] = v37;
                *(uint32_u *)local_c8 = v37;
                if (v37 < 1) {
                    v38 = 0;
                    v35 = 0;
                } else {
                    v38 = sub_140324c10(0, (uint32_t)(v37 << 1), 8) /* likely */;
                    local_d0 = v38;
                    v35 = local_e0;
                    v6 = (void *)__clobbered_r8;
                }
                if (*(uint32_u *)local_c8 != 0) {
                    if (*(uint32_u *)v36 == 0) {
                        v39 = (uint64_t)&g_141a682c0;
                    } else {
                        v39 = *(uint64_u *)v34;
                    }
                    memcpy(v38, v39, (int64_t)*(int32_u *)local_c8 << 1, v35) /* likely */;
                    v35 = local_e0;
                    v6 = (void *)__clobbered_r8;
                }
            }
            v40 = v33 * 40;
            v41 = this->f0xd8_64 + 24 + v40;
            if ((uint64_t)&local_e0 != v41) {
                v42 = (void *)(v41 + 8);
                v43 = *(uint32_u *)v42;
                *(uint32_u *)&local_d8[4] = v43;
                *(uint32_u *)local_d8 = v43;
                if (v35 != 0 || v43 >= 1) {
                    v44 = sub_140324c10(v35, (uint32_t)(v43 << 1), 8) /* likely */;
                    local_e0 = v44;
                    v35 = v44;
                    v6 = (void *)__clobbered_r8;
                } else {
                    v44 = 0;
                }
                if (*(uint32_u *)local_d8 != 0) {
                    if (*(uint32_u *)v42 == 0) {
                        v45 = (uint64_t)&g_141a682c0;
                    } else {
                        v45 = *(uint64_u *)v41;
                    }
                    memcpy(v44, v45, (int64_t)*(int32_u *)local_d8 << 1, v35) /* likely */;
                    v35 = local_e0;
                    v6 = (void *)__clobbered_r8;
                }
            }
            v46 = *(float_u *)(this->f0xd8_64 + v40);
            if (v30 < 0 || v30 >= (int32_t)this->f0xf8_32) {
                v47 = 0;
                v48 = 0;
                goto L_b58;
            }
            v49 = this->f0xf0_64 + (v33 << 4);
            v47 = *(uint64_u *)(v49 + 8);
            v48 = *(uint64_u *)v49;
            goto L_b58;
        }
    }
    local_d0 = 0;
    *(uint64_u *)local_c8 = 0;
    local_e0 = 0;
    *(uint64_u *)local_d8 = 0;
    v35 = 0;
    v46 = 0.0f;
    v47 = 0;
    v48 = 0;
L_b58:
    v50 = (struct s_1407250b0_32 *)shadow_2;
    if ((v50->f0x60_8 & 1) != 0) {
        if ((uint32_t)_wcsicmp(*(uint32_u *)local_d8 != 0 ? v35 : (uint64_t)&g_141a682c0, &g_141c7e6c8, v6, v35) /* likely */ != 0) {
            v51 = local_c0;
            v52 = local_b0;
            goto L_b68;
        }
    }
    v52 = local_b0;
    v53 = _wcsicmp(*(uint32_u *)local_c8 != 0 ? local_d0 : (uint64_t)&g_141a682c0, local_f4 != 0 ? v52 : (uint64_t)&g_141a682c0) /* likely */;
    v51 = local_c0;
    if ((uint32_t)v53 == 0) {
        if ((uint32_t)_wcsicmp(*(uint32_u *)local_d8 != (uint32_t)v53 ? local_e0 : (uint64_t)&g_141a682c0, local_f8 != (uint32_t)v53 ? v51 : (uint64_t)&g_141a682c0) /* likely */ == 0 && !f32_unordered(v46, v25) && !f32_lessgreater(v46, v25) && v47 == local_f0) {
            if (v48 == v26) goto L_b73;
        }
    }
L_b68:
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
            v54 = (void *)local_e8;
            VCALL(v54, 160)(v54, &local_d0, &local_e0, v47 != 0 ? v47 : v48) /* likely */;
            v50->f0x60_32 = v50->f0x60_32 & 0xfffffffe;
            goto L_b73;
        }
    }
    sub_1407277e0(local_e8, 0, &local_d0, &local_e0, v48, v47);
    v50->f0x60_32 = v50->f0x60_32 & 0xfffffffe;
L_b73:
    *(uint64_u *)local_d8 = 0;
    v55 = local_e0;
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
        local_e0 = 0;
    }
    *(uint64_u *)local_c8 = 0;
    v56 = local_d0;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
        local_d0 = 0;
    }
    if (v51 != 0) {
        sub_140324820(v51) /* likely */;
    }
    if (v52 != 0) {
        sub_140324820(v52) /* likely */;
    }
    v4 = (void *)v50 + 100;
    *(float_u *)v4 = a2;
    return;
}
