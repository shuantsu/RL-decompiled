/* class_141c844d0::vf92 @ 0x140717d70
 * name: class_141c844d0::vf92 (vtable); C name class_141c844d0__vf92
 * 658 bytes, 35 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140717da7 (indirect)
 *   0x140717de0 (indirect)
 *   0x140717e0e (indirect)
 *   0x140717e22 sub_140324820
 *   0x140717ecc sub_140324c10
 *   0x140717ef7 memcpy (import)
 *   0x140717f39 sub_140324c10
 *   0x140717f5e memcpy (import)
 *   0x140717fa2 (indirect)
 *   0x140717fc0 sub_140324820
 *   0x140717fd6 sub_140324820
 * structure: 19 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c844d0 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 92 of 0x141c844d0 vtable_141c844d0 [code]
 * interface:
 *   signature: void class_141c844d0__vf92(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf90 at 0x1407043c3, through class_141c7ee60::vf92 (vf92_DumpTempAllocsToFile)
 */
struct s_140717d70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140717d70_32 * */
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140717d70_2) == 104, "");

struct class_141c844d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32 */

struct s_140717d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140717d70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140717d70_32) == 72, "");

struct s_140717d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140717d70_33) == 549, "");

// 0x140717d70 class_141c844d0__vf92 (658 bytes)
// likely: that there is no result (heuristic)
void class_141c844d0__vf92(struct class_141c844d0 *this, uint128_t a2, struct s_140717d70_2 *a3)
{
    struct s_140717d70_32 *v1;
    void *v2, *v4, *v7, *v12, *v20, *v30;
    uint32_t v3, v17, v25;
    int32_t v5, v6, v13, v15, v21, v23;
    int64_t v8;
    uint64_t v9, v10, v11, v16, v18, v19, v24, v26, v28, v29, v31;
    bool v14, v22;
    float v27;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_140717d70_32 *)a3->f0x40_64;
    v2 = (void *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(a3->f0x40_64 + 64) + 548) & 1) == 0) {
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        v3 = this->f0xe0_32;
        if (v3 != 0) {
            v4 = (void *)this->f0xd8_64;
            if (!(*(float_u *)v4 >= as_f32((uint32_t)a2))) {
                v5 = v3 - 1;
                if (v5 < 1) {
                    v6 = 0;
                } else {
                    v7 = v4 + 40;
                    v6 = 0;
                    v8 = 0;
                    while (as_f32((uint32_t)a2) >= *(float_u *)v7) {
                        v6 = v6 + 1;
                        v8 = v8 + 1;
                        if (v8 >= v5) break;
                        v7 = v7 + 40;
                    }
                }
                v9 = (int64_t)v6 * 40;
                v10 = (uint64_t)v4 + 8 + v9;
                if ((uint64_t)&local_88 == v10) {
                    v11 = 0;
                } else {
                    v12 = (void *)(v10 + 8);
                    v13 = *(uint32_u *)v12;
                    *(uint32_u *)&local_80[4] = v13;
                    *(uint32_u *)local_80 = v13;
                    if (v13 < 1) {
                        v14 = v13 == 0;
                        v15 = v13;
                        v16 = 0;
                        v11 = 0;
                    } else {
                        v16 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                        local_88 = v16;
                        v17 = *(uint32_u *)local_80;
                        v14 = v17 == 0;
                        v15 = v17;
                        v11 = local_98;
                    }
                    if (!v14) {
                        if (*(uint32_u *)v12 == 0) {
                            v18 = (uint64_t)&g_141a682c0;
                        } else {
                            v18 = *(uint64_u *)v10;
                        }
                        memcpy(v16, v18, (int64_t)v15 << 1, v11) /* likely */;
                        v11 = local_98;
                    }
                }
                v19 = this->f0xd8_64 + 24 + v9;
                if ((uint64_t)&local_98 != v19) {
                    v20 = (void *)(v19 + 8);
                    v21 = *(uint32_u *)v20;
                    *(uint32_u *)&local_90[4] = v21;
                    *(uint32_u *)local_90 = v21;
                    if (v11 == 0) {
                        if (v21 < 1) {
                            v22 = v21 == 0;
                            v23 = v21;
                            v24 = 0;
                            goto L_b23;
                        }
                    }
                    v24 = sub_140324c10(v11, (uint32_t)(v21 << 1), 8) /* likely */;
                    local_98 = v24;
                    v25 = *(uint32_u *)local_90;
                    v22 = v25 == 0;
                    v23 = v25;
                L_b23:
                    if (!v22) {
                        if (*(uint32_u *)v20 == 0) {
                            v26 = (uint64_t)&g_141a682c0;
                        } else {
                            v26 = *(uint64_u *)v19;
                        }
                        memcpy(v24, v26, (int64_t)v23 << 1) /* likely */;
                    }
                }
                v27 = as_f32((uint32_t)a2) - *(float_u *)(this->f0xd8_64 + v9);
                goto L_b29;
            }
        }
        local_88 = 0;
        *(uint64_u *)local_80 = 0;
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        v27 = 0.0f;
    L_b29:
        VCALL(v2, 159)(v2, 1, &local_88, &local_98, v27) /* likely */;
        a3->f0x64_32 = a2;
        a3->f0x60_32 = a3->f0x60_32 & 0xfffffffe;
        *(uint64_u *)local_90 = 0;
        v28 = local_98;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_98 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v29 = local_88;
    } else {
        this->vt->vf93_DumpTempAllocsToFile(this, a2, a3, 0) /* likely */;
        v30 = *(ptr_u *)v2;
        local_68 = 0;
        local_60 = 0;
        local_78 = 0;
        local_70 = 0;
        VTCALL(v30, 159)(v2, 0, &local_78, &local_68, 0) /* likely */;
        local_70 = 0;
        v31 = local_78;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
            local_78 = 0;
        }
        local_60 = 0;
        v29 = local_68;
    }
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return;
}
