/* sub_14086c990 @ 0x14086c990
 * 619 bytes, 34 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086c9e7 (indirect)
 *   0x14086ca00 sub_140af8870
 *   0x14086ca0f sub_140ab0ba0
 *   0x14086ca39 (indirect)
 *   0x14086ca63 (indirect)
 *   0x14086cad5 memmove (import)
 *   0x14086caf2 sub_1402d7bd0
 *   0x14086cb22 sub_140324c10
 *   0x14086cb78 sub_140324c10
 *   0x14086cbae sub_140324c10
 *   0x14086cbe4 sub_140324c10
 * tail calls:
 *   sub_140b2d0e0
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc140 g_1422fc140 arg
 *   0x1424fc2a0 g_1424fc2a0 read 8
 * interface:
 *   signature: void sub_14086c990(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14086c990_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14086c990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[40];
    uint64_t f0x2b8_64;
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c990_0) == 728, "");

struct s_14086c990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[960];
    uint64_t f0x3c8_64; /* struct s_14086c990_32 * */
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c990_32) == 984, "");

// 0x14086c990 sub_14086c990 (619 bytes)
// likely: that there is no result (heuristic)
void sub_14086c990(struct s_14086c990_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v8, v10, v11, v12, v13, v15, v17, v19;
    void *v3, *v6, *v7;
    struct s_14086c990_32 *v4, *v5;
    int32_t v9, v14, v16, v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 != 0) {
        if ((int32_t)a1->f0x288_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = *(ptr_u *)(v1 + a1->f0x280_64);
                if (v3 != NULL) {
                    if ((uint32_t)VCALL(v3, 14)(v3) /* likely */ == 0) {
                        v4 = *(ptr_u *)(v1 + a1->f0x280_64);
                        sub_140af8870(v4);
                        sub_140ab0ba0(&g_1422fc140, v4);
                        if (v4 != NULL && v4->f0x3d0_64 != 0) {
                            v5 = (struct s_14086c990_32 *)v4->f0x3c8_64;
                            if (v5 == NULL) {
                                v6 = (void *)v4->f0x0_64;
                                v5 = v4;
                            } else {
                                v6 = (void *)v5->f0x0_64;
                            }
                            if ((uint32_t)((fn_t)*(uint64_u *)(v6 + 112))(v5) /* likely */ == 0) {
                                v7 = (void *)v4->f0x0_64;
                                v8 = *(uint64_u *)&g_1424fc2a0;
                                shadow_2 = (uint64_t)v4;
                                VTCALL(v7, 69)(v4, v8, (void *)v4 + 968, &shadow_2, 0) /* likely */;
                            }
                        }
                        v4->f0x3c8_64 = 0;
                        v4->f0x3d0_64 = 0;
                        shadow_0 = 0;
                        if ((int32_t)v2 >= (int32_t)a1->f0x288_32) break;
                        if (*(uint64_u *)(v1 + a1->f0x280_64) != (uint64_t)v4) continue;
                        v2 = (uint32_t)v2 + 1;
                        v1 = v1 + 8;
                        continue;
                    }
                }
                v9 = ~(uint32_t)v2 + a1->f0x288_32;
                if (v9 != 0) {
                    v10 = a1->f0x280_64;
                    v11 = (int64_t)v9 << 3;
                    memmove(v10 + ((int64_t)(int32_t)v2 << 3), v10 + ((int64_t)(int32_t)(v2 + 1) << 3), v11) /* likely */;
                }
                a1->f0x288_32 = a1->f0x288_32 - 1;
                v12 = sub_1402d7bd0(a1->f0x288_32, a1->f0x28c_32, 8);
                if ((uint32_t)v12 == a1->f0x28c_32) continue;
                a1->f0x28c_32 = v12;
                v13 = a1->f0x280_64;
                if (v13 != 0 || (int32_t)v12 >= 1) {
                    a1->f0x280_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                }
            } while ((int32_t)v2 < (int32_t)a1->f0x288_32);
        }
    }
    v14 = a1->f0x27c_32;
    a1->f0x278_32 = 0;
    if (v14 <= -1) {
        a1->f0x27c_32 = 0;
        v15 = a1->f0x270_64;
        if (v15 != 0) {
            a1->f0x270_64 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    v16 = a1->f0x2c4_32;
    a1->f0x2c0_32 = 0;
    if (v16 <= -1) {
        a1->f0x2c4_32 = 0;
        v17 = a1->f0x2b8_64;
        if (v17 != 0) {
            a1->f0x2b8_64 = sub_140324c10(v17, 0, 8) /* likely */;
        }
    }
    v18 = a1->f0x2d4_32;
    a1->f0x2d0_32 = 0;
    if (v18 <= -1) {
        a1->f0x2d4_32 = 0;
        v19 = a1->f0x2c8_64;
        if (v19 != 0) {
            a1->f0x2c8_64 = sub_140324c10(v19, 0, 8) /* likely */;
        }
    }
    sub_140b2d0e0(); return;
}
