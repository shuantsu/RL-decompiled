/* sub_1406433e0 @ 0x1406433e0
 * 102 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140643406 sub_14058a180
 *   0x140643416 sub_14058a180
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406433e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406433e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1406433e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406433e0_1) == 556, "");

struct s_1406433e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406433e0_0) == 16, "");

// 0x1406433e0 sub_1406433e0 (102 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1406433e0(struct s_1406433e0_0 *a1, struct s_1406433e0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    v1 = sub_14058a180(a2, a2->f0x228_32);
    v2 = sub_14058a180(a2, a2->f0x224_32);
    if (a3 == 0) {
        a1->f0xc_32 = a1->f0xc_32 - (uint32_t)v1;
    }
    if ((int32_t)v2 < (int32_t)v1) {
        a1->f0x8_32 = a1->f0x8_32 + ((uint32_t)v2 - (uint32_t)v1);
    }
    return;
}
