/* sub_140b61ff0 @ 0x140b61ff0
 * 320 bytes, 29 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b62065 sub_1402d4070
 *   0x140b620d7 sub_140324820
 *   0x140b62123 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b61ff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61ff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61ff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61ff0_1) == 66, "");

struct s_140b61ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61ff0_0) == 156, "");

// 0x140b61ff0 sub_140b61ff0 (320 bytes)
// likely: the result (heuristic)
int32_t sub_140b61ff0(struct s_140b61ff0_0 *a1, struct s_140b61ff0_1 *a2)
{
    uint64_t v1, v3, v5, v7, v8, v10, v12;
    int32_t v2, v11;
    uint8_t v4;
    uint32_t v6, v9;
    uint64_t local_28;

    local_28 = (uint64_t)a2;
    if ((int32_t)a1->f0x98_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x90_64 + v1;
            v4 = *(uint8_t *)(v3 + 64);
            if (v4 != a2->f0x40_8 || *(uint8_t *)(v3 + 65) != a2->f0x41_8) goto continue_b18;
            if (v4 == 2 || v4 == 3) {
                if (*(uint64_u *)v3 == 0 || a2->f0x0_64 == 0) {
                    v5 = *(uint64_u *)(v3 + 8);
                    if (v5 == 0) {
                        v6 = *(uint64_u *)v3 == a2->f0x0_64;
                    } else {
                        v7 = a2->f0x8_64;
                        if (v7 == 0) {
                            v6 = *(uint64_u *)v3 == a2->f0x0_64;
                        } else if (v5 != v7 || *(uint64_u *)(v3 + 16) != a2->f0x10_64) {
                            v6 = 0;
                        } else {
                            v6 = 1;
                        }
                    }
                } else {
                    v6 = *(uint64_u *)v3 == a2->f0x0_64;
                }
            } else if (v4 != 11) {
                v6 = *(uint64_u *)v3 == a2->f0x0_64;
            } else {
                v6 = (uint32_t)sub_1402d4070(v3 + 48, (void *)a2 + 48);
            }
            if (v6 == 0) goto continue_b18;
            v8 = (int64_t)v2 * 136 + a1->f0x90_64;
            if (*(uint8_t *)(v8 + 72) != 1) {
                v9 = 0;
            } else {
                v9 = *(uint32_u *)(v8 + 76);
            }
            a2->f0x38_64 = 0;
            v10 = a2->f0x30_64;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                a2->f0x30_64 = 0;
            }
            return v9;
        continue_b18:
            v11 = v2 + 1;
            v1 = v1 + 136;
            v2 = v11;
        } while (v2 < (int32_t)a1->f0x98_32);
    }
    a2->f0x38_64 = 0;
    v12 = a2->f0x30_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 0;
}
