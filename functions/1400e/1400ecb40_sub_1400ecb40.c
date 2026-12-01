/* sub_1400ecb40 @ 0x1400ecb40
 * 113 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ecbc0
 * calls:
 *   0x1400ecb6b class_141fff7e0::class_141fff7e0 (2)
 *   0x1400ecb7c class_141fff7e0::class_141fff7e0 (2)
 * tail calls:
 *   sub_1400efaa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400ecb40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400ecb40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400ecb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3644 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ecb40_0) == 24, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1400ecb40 sub_1400ecb40 (113 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400ecb40(struct s_1400ecb40_0 *a1, struct s_14009f190_1 *a2)
{
    struct class_141fff7e0 *v1;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = (struct class_141fff7e0 *)a1->f0x8_64;
    if ((uint64_t)v1 == a1->f0x10_64) {
        return sub_1400efaa0(a1, v1, a2);
    }
    class_141fff7e0__ctor_2(v1, a2);
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)v1 + 48), (void *)a2 + 48);
    *(uint128_u *)((void *)v1 + 96) = *(uint128_u *)((void *)a2 + 96);
    a1->f0x8_64 = a1->f0x8_64 + 112;
    return v1;
}
