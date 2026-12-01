/* sub_140b5f870 @ 0x140b5f870
 * 423 bytes, 35 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5f8e5 sub_1402d4070
 *   0x140b5f95b sub_140324820
 *   0x140b5fa04 sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b5f870(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5f870_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b5f870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f870_1) == 66, "");

struct s_140b5f870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f870_0) == 156, "");

// 0x140b5f870 sub_140b5f870 (423 bytes)
// likely: the result (heuristic)
int32_t sub_140b5f870(struct s_140b5f870_0 *a1, struct s_140b5f870_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v4, v6, v8, v10, v13, v15, v17, v20;
    int32_t v2, v14, v18, v19;
    uint8_t v5;
    uint32_t v7, v16;
    void *v9, *v11, *v12;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    if ((int32_t)a1->f0x98_32 < 1) {
        a2->f0x38_64 = 0;
    } else {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x90_64 + v1;
            v5 = *(uint8_t *)(v4 + 64);
            if (v5 != a2->f0x40_8 || *(uint8_t *)(v4 + 65) != a2->f0x41_8) goto continue_b18;
            if (v5 == 2 || v5 == 3) {
                if (*(uint64_u *)v4 == 0 || a2->f0x0_64 == 0) {
                    v6 = *(uint64_u *)(v4 + 8);
                    if (v6 == 0) {
                        v7 = *(uint64_u *)v4 == a2->f0x0_64;
                    } else {
                        v8 = a2->f0x8_64;
                        if (v8 == 0) {
                            v7 = *(uint64_u *)v4 == a2->f0x0_64;
                        } else if (v6 != v8 || *(uint64_u *)(v4 + 16) != a2->f0x10_64) {
                            v7 = 0;
                        } else {
                            v7 = 1;
                        }
                    }
                } else {
                    v7 = *(uint64_u *)v4 == a2->f0x0_64;
                }
            } else if (v5 != 11) {
                v7 = *(uint64_u *)v4 == a2->f0x0_64;
            } else {
                v7 = (uint32_t)sub_1402d4070(v4 + 48, (void *)a2 + 48);
            }
            if (v7 == 0) goto continue_b18;
            v9 = (void *)a1->f0x90_64;
            v10 = (int64_t)v2 * 136;
            if (*(int32_u *)(v9 + v10 + 112) >= 1) {
                v11 = v9 + v3 * 136;
                v12 = *(ptr_u *)(v11 + 104);
                v13 = 0;
                v14 = 0;
                do {
                    if (*(uint32_u *)(v12 + v13) != a3) goto continue_140b5f9ae;
                    *(uint32_u *)a4 = 0;
                    v15 = *(uint64_u *)(v10 + a1->f0x90_64 + 104) + (int64_t)v14 * 24;
                    if (*(uint8_t *)(v15 + 8) != 1) {
                        v16 = 0;
                    } else {
                        v16 = *(uint32_u *)(v15 + 12);
                    }
                    *(uint32_u *)a4 = v16;
                    a2->f0x38_64 = 0;
                    v17 = a2->f0x30_64;
                    if (v17 != 0) {
                        sub_140324820(v17) /* likely */;
                        a2->f0x30_64 = 0;
                    }
                    return 1;
                continue_140b5f9ae:
                    v18 = v14 + 1;
                    v13 = v13 + 24;
                    v14 = v18;
                } while (v14 < *(int32_u *)(v11 + 112));
            }
            a2->f0x38_64 = 0;
            goto L_b20;
        continue_b18:
            v19 = v2 + 1;
            v1 = v1 + 136;
            v2 = v19;
            v3 = v3 + 1;
        } while (v2 < (int32_t)a1->f0x98_32);
        a2->f0x38_64 = 0;
    }
L_b20:
    v20 = a2->f0x30_64;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 0;
}
