/* sub_140b5f670 @ 0x140b5f670
 * 437 bytes, 35 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5f6e7 sub_1402d4070
 *   0x140b5f761 sub_140324820
 *   0x140b5f812 sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b5f670(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5f670_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b5f670_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f670_1) == 66, "");

struct s_140b5f670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f670_0) == 156, "");

// 0x140b5f670 sub_140b5f670 (437 bytes)
// likely: the result (heuristic)
int32_t sub_140b5f670(struct s_140b5f670_0 *a1, struct s_140b5f670_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v5, v7, v9, v11, v14, v16, v18, v21;
    int32_t v2, v15, v19, v20;
    void *v4, *v10, *v12, *v13;
    uint8_t v6;
    uint32_t v8, v17;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if ((int32_t)a1->f0x98_32 < 1) {
        a2->f0x38_64 = 0;
    } else {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)a1->f0x90_64;
            v5 = v1 + (uint64_t)v4;
            v6 = *(uint8_t *)(v5 + 64);
            if (v6 != a2->f0x40_8 || *(uint8_t *)(v5 + 65) != a2->f0x41_8) goto continue_b18;
            if (v6 == 2 || v6 == 3) {
                if (*(uint64_u *)v5 == 0 || a2->f0x0_64 == 0) {
                    v7 = *(uint64_u *)(v5 + 8);
                    if (v7 == 0) {
                        v8 = *(uint64_u *)v5 == a2->f0x0_64;
                    } else {
                        v9 = a2->f0x8_64;
                        if (v9 == 0) {
                            v8 = *(uint64_u *)v5 == a2->f0x0_64;
                        } else if (v7 != v9 || *(uint64_u *)(v5 + 16) != a2->f0x10_64) {
                            v8 = 0;
                        } else {
                            v8 = 1;
                        }
                    }
                } else {
                    v8 = *(uint64_u *)v5 == a2->f0x0_64;
                }
            } else if (v6 != 11) {
                v8 = *(uint64_u *)v5 == a2->f0x0_64;
            } else {
                v8 = (uint32_t)sub_1402d4070(v4 + 48 + v1, (void *)a2 + 48);
            }
            if (v8 == 0) goto continue_b18;
            v10 = (void *)a1->f0x90_64;
            v11 = (int64_t)v2 * 136;
            if (*(int32_u *)(v10 + v11 + 112) >= 1) {
                v12 = v10 + v3 * 136;
                v13 = *(ptr_u *)(v12 + 104);
                v14 = 0;
                v15 = 0;
                do {
                    if (*(uint32_u *)(v13 + v14) != a3) goto continue_140b5f7b6;
                    *(uint32_u *)a4 = 0;
                    v16 = *(uint64_u *)(v11 + a1->f0x90_64 + 104) + (int64_t)v15 * 24;
                    if (*(uint8_t *)(v16 + 8) != 5) {
                        v17 = 0;
                    } else {
                        v17 = *(uint32_u *)(v16 + 12);
                    }
                    *(uint32_u *)a4 = v17;
                    a2->f0x38_64 = 0;
                    v18 = a2->f0x30_64;
                    if (v18 != 0) {
                        sub_140324820(v18) /* likely */;
                        a2->f0x30_64 = 0;
                    }
                    return 1;
                continue_140b5f7b6:
                    v19 = v15 + 1;
                    v14 = v14 + 24;
                    v15 = v19;
                } while (v15 < *(int32_u *)(v12 + 112));
            }
            a2->f0x38_64 = 0;
            goto L_b20;
        continue_b18:
            v20 = v2 + 1;
            v1 = v1 + 136;
            v2 = v20;
            v3 = v3 + 1;
        } while (v2 < (int32_t)a1->f0x98_32);
        a2->f0x38_64 = 0;
    }
L_b20:
    v21 = a2->f0x30_64;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 0;
}
