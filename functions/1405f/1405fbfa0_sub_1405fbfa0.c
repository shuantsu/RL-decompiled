/* sub_1405fbfa0 @ 0x1405fbfa0
 * 346 bytes, 29 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fbfe3 sub_140324820
 *   0x1405fbff9 sub_140324820
 *   0x1405fc00f sub_140324820
 *   0x1405fc024 sub_140324820
 *   0x1405fc063 sub_140324820
 *   0x1405fc079 sub_140324820
 *   0x1405fc08f sub_140324820
 *   0x1405fc0a4 sub_140324820
 *   0x1405fc0d9 sub_140324c10
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405fbfa0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405d04e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1405fbfa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fbfa0_0) == 16, "");

// 0x1405fbfa0 sub_1405fbfa0 (346 bytes)
// likely: that there is no result (heuristic)
void sub_1405fbfa0(struct s_1405fbfa0_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v14, v15, v17, v19, v21, v22;
    void *v5, *v7, *v9, *v16, *v18, *v20;

    v1 = a1->f0x8_32;
    if (a2 > (int32_t)a1->f0xc_32) {
        if (v1 >= 1) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = a1->f0x0_64 + v2;
                *(uint64_u *)(v4 + 72) = 0;
                v5 = (void *)(v4 + 64);
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    sub_140324820(v6) /* likely */;
                    *(uint64_u *)v5 = 0;
                }
                *(uint64_u *)(v4 + 56) = 0;
                v7 = (void *)(v4 + 48);
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                    *(uint64_u *)v7 = 0;
                }
                *(uint64_u *)(v4 + 32) = 0;
                v9 = (void *)(v4 + 24);
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                    *(uint64_u *)v9 = 0;
                }
                *(uint64_u *)(v4 + 8) = 0;
                v11 = *(uint64_u *)v4;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    *(uint64_u *)v4 = 0;
                }
                v2 = v2 + 88;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        a1->f0x8_32 = 0;
        if (a1->f0xc_32 != (uint32_t)a2) {
            a1->f0xc_32 = a2;
            v12 = a1->f0x0_64;
            if (v12 != 0 || a2 >= 1) {
                a1->f0x0_64 = sub_140324c10(v12, (uint32_t)(a2 * 88), 8) /* likely */;
            }
        }
    } else {
        if (v1 < 1) {
            a1->f0x8_32 = 0;
            return;
        }
        v13 = 0;
        v14 = v1;
        do {
            v15 = a1->f0x0_64 + v13;
            *(uint64_u *)(v15 + 72) = 0;
            v16 = (void *)(v15 + 64);
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                *(uint64_u *)v16 = 0;
            }
            *(uint64_u *)(v15 + 56) = 0;
            v18 = (void *)(v15 + 48);
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                *(uint64_u *)v18 = 0;
            }
            *(uint64_u *)(v15 + 32) = 0;
            v20 = (void *)(v15 + 24);
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            *(uint64_u *)(v15 + 8) = 0;
            v22 = *(uint64_u *)v15;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v15 = 0;
            }
            v13 = v13 + 88;
            v14 = v14 - 1;
        } while (v14 != 0);
        a1->f0x8_32 = 0;
    }
    return;
}
