/* sub_1408f8ce0 @ 0x1408f8ce0
 * 557 bytes, 35 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f8d05 sub_1408f7b90
 *   0x1408f8d2b sub_140324c10
 *   0x1408f8d57 sub_140324c10
 *   0x1408f8dd0 sub_140324c10
 *   0x1408f8df0 sub_1402d7bd0
 *   0x1408f8e0f sub_140324c10
 *   0x1408f8e2e memset (import)
 *   0x1408f8e60 sub_14090ccf0
 *   0x1408f8e8a sub_140324c10
 *   0x1408f8ea8 sub_1402d7bd0
 *   0x1408f8eca sub_140324c10
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408f8ce0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408efc10_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1408f8ce0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f8ce0_1) == 12, "");

struct s_1408f8ce0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f8ce0_0) == 32, "");

// 0x1408f8ce0 sub_1408f8ce0 (557 bytes)
// likely: that there is no result (heuristic)
void sub_1408f8ce0(struct s_1408f8ce0_0 *a1, struct s_1408f8ce0_1 *a2)
{
    int32_t v1, v5, v6, v7, v9, v10, v11, v15, v16, v21, v22;
    void *v2;
    uint64_t v3, v4, v8, v12, v13, v14, v17, v18, v19, v20, v23, v24;

    v1 = a2->f0x8_32;
    v2 = (void *)a1 + 32;
    sub_1408f7b90(v2, 0, (uint16_t)v1, a2);
    if (v1 != 0) {
        if (v1 < 6) {
            v3 = 0;
        } else {
            if (v1 < 11) {
                v4 = 1;
            } else {
                v5 = 1;
                do {
                    v6 = v5 << 1;
                    v5 = v6;
                } while ((v1 - 1 + v5) / v5 > 10);
                v4 = (uint32_t)v6;
            }
            v3 = (uint32_t)((v4 << 1) - 1);
        }
        v7 = v3 + 1;
        a1->f0x8_32 = 0;
        if (a1->f0xc_32 != (uint32_t)v7) {
            a1->f0xc_32 = v7;
            v8 = a1->f0x0_64;
            if (v8 != 0 || v7 >= 1) {
                a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 6), 8) /* likely */;
            }
        }
        v9 = a1->f0x8_32;
        v10 = a1->f0xc_32;
        v11 = v9 + v7;
        a1->f0x8_32 = v11;
        if (v11 > v10) {
            v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 6);
            a1->f0xc_32 = v12;
            v13 = a1->f0x0_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                a1->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 * 3) << 1, 8) /* likely */;
            }
        }
        memset(a1->f0x0_64 + (int64_t)v9 * 6, 0, (int64_t)v7 * 6) /* likely */;
        if ((uint32_t)v3 != 0 && v1 >= 2) {
            sub_14090ccf0(a1->f0x0_64, 0, (uint32_t)v1, a2, v2, a1);
        }
        a1->f0x18_32 = 0;
        if (a1->f0x1c_32 != (uint32_t)v1) {
            a1->f0x1c_32 = v1;
            v14 = a1->f0x10_64;
            if (v14 != 0 || v1 >= 1) {
                a1->f0x10_64 = sub_140324c10(v14, (uint32_t)(v1 << 3), 8) /* likely */;
            }
        }
        v15 = a1->f0x1c_32;
        v16 = a1->f0x18_32 + v1;
        a1->f0x18_32 = v16;
        if (v16 > v15) {
            v17 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 8);
            a1->f0x1c_32 = v17;
            v18 = a1->f0x10_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a1->f0x10_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        }
        if ((int32_t)a2->f0x8_32 >= 1) {
            v19 = 0;
            v20 = 0;
            v21 = 0;
            do {
                v19 = v19 + 56;
                v20 = v20 + 8;
                v22 = v21 + 1;
                *(uint64_u *)(v20 + a1->f0x10_64 - 8) = *(uint64_u *)(v19 + a2->f0x0_64 - 56);
                v21 = v22;
            } while (v21 < (int32_t)a2->f0x8_32);
        }
    } else {
        a1->f0x8_32 = 0;
        if (a1->f0xc_32 != 0) {
            a1->f0xc_32 = 0;
            v23 = a1->f0x0_64;
            if (v23 != 0) {
                a1->f0x0_64 = sub_140324c10(v23, 0, 8) /* likely */;
            }
        }
        a1->f0x18_32 = 0;
        if (a1->f0x1c_32 != 0) {
            a1->f0x1c_32 = 0;
            v24 = a1->f0x10_64;
            if (v24 != 0) {
                a1->f0x10_64 = sub_140324c10(v24, 0, 8) /* likely */;
                return;
            }
        }
    }
    return;
}
