/* sub_14154f650 @ 0x14154f650
 * 217 bytes, 21 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154f676 sub_141577d60
 *   0x14154f6ff sub_141543270
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14154f650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14154f650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f650_1) == 16, "");

struct s_14154f650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f650_0) == 16, "");

struct s_14154f650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f650_32) == 36, "");

struct s_14154f650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f650_33) == 36, "");

// 0x14154f650 sub_14154f650 (217 bytes)
// likely: the result (heuristic)
struct s_14154f650_0 *sub_14154f650(struct s_14154f650_0 *a1, struct s_14154f650_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    void *v3;
    struct s_14154f650_32 *v9;
    struct s_14154f650_33 *v10;
    uint32_t v11;

    v1 = a2->f0x8_64;
    v2 = a1->f0x8_64;
    sub_141577d60(a1, a1, v1);
    if (v1 > v2) {
        v3 = (void *)(a1->f0x0_64 + (v2 << 3));
        if (v1 != v2) {
            v4 = v1 - v2;
            do {
                if (v3 != NULL) {
                    *(uint64_u *)v3 = 0;
                }
                v3 = v3 + 8;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    if (a1->f0x8_64 == 0) {
        return a1;
    }
    v5 = 0;
    do {
        v6 = v5 << 3;
        v7 = a2->f0x0_64 + v6;
        v8 = a1->f0x0_64 + v6;
        if (v7 == v8) goto continue_b17;
        v9 = *(ptr_u *)v7;
        if (v9 != NULL) {
            v9->f0x20_32 = (v9->f0x20_32 + 1) & 0x8fbfffff;
        }
        v10 = *(ptr_u *)v8;
        if (v10 != NULL) {
            if (((uint8_t)(uint64_t)v10 & 1) == 0) {
                v11 = v10->f0x20_32;
                if ((v11 & 0x3fffff) != 0) {
                    v10->f0x20_32 = v11 - 1;
                    sub_141543270(v10);
                }
            } else {
                *(ptr_u *)v8 = (void *)v10 - 1;
            }
        }
        *(uint64_u *)v8 = *(uint64_u *)v7;
    continue_b17:
        v5 = v5 + 1;
    } while (v5 < a1->f0x8_64);
    return a1;
}
