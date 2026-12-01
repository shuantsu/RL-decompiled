/* sub_140faeb90 @ 0x140faeb90
 * 187 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faebde sub_140faf730
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140faeb90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140faeb90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140faeb90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faeb90_0) == 18, "");

struct class_141f1c040; /* likely: a class, its layout is in types.h */

// 0x140faeb90 sub_140faeb90 (187 bytes)
// likely: the result (heuristic)
int32_t sub_140faeb90(struct s_140faeb90_0 *a1, struct class_141f1c040 *a2)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint128_t v6;
    uint8_t v7;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    *(ptr_u *)local_18 = a2;
    v3 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    *(uint8_t *)&local_18[8] = 0;
    while ((uint64_t)v1 != v3) {
        if (*(uint64_u *)v1 == (uint64_t)a2) {
            return 1;
        }
        v1 = v1 + 16;
    }
    *(uint8_t *)&local_18[8] = a1->f0x11_8;
    if (v2 >= a1->f0xc_32) {
        if ((uint8_t)sub_140faf730(a1) == 0) {
            return 52;
        }
    }
    if (v2 >= a1->f0xc_32) {
        return 52;
    }
    v4 = a1->f0x8_32;
    a1->f0x8_32 = v4 + 1;
    v5 = ((uint64_t)v4 << 4) + a1->f0x0_64;
    if (v5 == 0) {
        return 52;
    }
    v6 = *(uint128_u *)local_18;
    *(uint64_u *)v5 = 0;
    *(uint8_t *)(v5 + 8) = 0;
    *(uint128_u *)v5 = v6;
    v7 = a1->f0x10_8;
    a1->f0x10_8 = ((v7 & 0xfc) != 0) | (v7 & 0xfe);
    return 1;
}
