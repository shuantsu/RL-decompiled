/* sub_140d6c630 @ 0x140d6c630
 * 330 bytes, 24 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6c6d9 sub_1402d4070
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d6c630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d5f9c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d6c630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c630_0) == 76, "");

struct s_140d6c630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c630_1) == 66, "");

// 0x140d6c630 sub_140d6c630 (330 bytes)
// likely: the result (heuristic)
void *sub_140d6c630(struct s_140d6c630_0 *a1, struct s_140d6c630_1 *a2)
{
    int32_t v1, v6;
    uint64_t v2, v3, v4, v7, v8, v10, v12;
    uint32_t v5, v11, v13;
    uint8_t v9;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 == 0 ? 0 : v2 + 72);
    }
    v3 = a2->f0x0_64;
    v4 = a1->f0x40_64;
    v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + (((int32_t)((uint32_t)(v3 >> 32) * 23 + (uint32_t)v3) & ((int64_t)v1 - 1)) << 2));
    if (v5 == -1) {
        v2 = 0;
        return (void *)(v2 == 0 ? 0 : v2 + 72);
    }
    v6 = v5;
    do {
        v7 = (int64_t)v6 * 96;
        v8 = v7 + a1->f0x0_64;
        v9 = *(uint8_t *)(v8 + 64);
        if (v9 != a2->f0x40_8 || *(uint8_t *)(v8 + 65) != a2->f0x41_8) goto continue_b19;
        if (v9 == 2 || v9 == 3) {
            if (*(uint64_u *)v8 == 0 || a2->f0x0_64 == 0) {
                v10 = *(uint64_u *)(v8 + 8);
                if (v10 == 0) {
                    v11 = *(uint64_u *)v8 == a2->f0x0_64;
                } else {
                    v12 = a2->f0x8_64;
                    if (v12 == 0) {
                        v11 = *(uint64_u *)v8 == a2->f0x0_64;
                    } else if (v10 != v12 || *(uint64_u *)(v8 + 16) != a2->f0x10_64) {
                        v11 = 0;
                    } else {
                        v11 = 1;
                    }
                }
            } else {
                v11 = *(uint64_u *)v8 == a2->f0x0_64;
            }
        } else if (v9 != 11) {
            v11 = *(uint64_u *)v8 == a2->f0x0_64;
        } else {
            v11 = (uint32_t)sub_1402d4070(v8 + 48, (void *)a2 + 48);
        }
        if (v11 == 0) goto continue_b19;
        if (v6 == -1) break;
        v2 = v7 + a1->f0x0_64;
        return (void *)(v2 == 0 ? 0 : v2 + 72);
    continue_b19:
        v13 = *(uint32_u *)(v7 + a1->f0x0_64 + 88);
        v6 = v13;
    } while (v6 != -1);
    v2 = 0;
    return (void *)(v2 == 0 ? 0 : v2 + 72);
}
