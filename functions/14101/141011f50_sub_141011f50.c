/* sub_141011f50 @ 0x141011f50
 * 194 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141011fa0 sub_140faf730
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141011f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140faeb90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141011f50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141011f50_0) == 18, "");

struct s_141011f50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141011f50_1) == 9, "");

// 0x141011f50 sub_141011f50 (194 bytes)
// likely: the result (heuristic)
int32_t sub_141011f50(struct s_141011f50_0 *a1, struct s_141011f50_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v6;
    uint32_t v4, v5;
    uint8_t v7;

    v1 = (void *)a1->f0x0_64;
    v2 = ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1;
    v3 = a2->f0x0_64;
    while ((uint64_t)v1 != v2) {
        if (*(uint64_u *)v1 == v3) {
            return 1;
        }
        v1 = v1 + 16;
    }
    a2->f0x8_8 = a1->f0x11_8;
    v4 = a1->f0x8_32;
    if (v4 >= a1->f0xc_32) {
        if ((uint8_t)sub_140faf730(a1) == 0 || v4 >= a1->f0xc_32) {
            return 52;
        }
    }
    v5 = a1->f0x8_32;
    a1->f0x8_32 = v5 + 1;
    v6 = ((uint64_t)v5 << 4) + a1->f0x0_64;
    if (v6 == 0) {
        return 52;
    }
    *(uint64_u *)v6 = 0;
    *(uint8_t *)(v6 + 8) = 0;
    *(uint128_u *)v6 = *(uint128_u *)a2;
    v7 = a1->f0x10_8;
    a1->f0x10_8 = ((v7 & 0xfc) != 0) | (v7 & 0xfe);
    return 1;
}
