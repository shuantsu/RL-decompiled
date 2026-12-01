/* sub_140138ac0 @ 0x140138ac0
 * 168 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140138b70
 * calls:
 *   0x140138afa sub_1400c49b0
 *   0x140138b0f sub_140092130
 *   0x140138b35 memset (import)
 *   0x140138b54 sub_140138760
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140138ac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138760_0 (likely: the first parameter of 4 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140138ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140138ac0_0) == 32, "");

// 0x140138ac0 sub_140138ac0 (168 bytes)
// likely: the result (heuristic)
struct s_140138ac0_0 *sub_140138ac0(struct s_140138ac0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    v1 = (a2 + 64) >> 6;
    a1->f0x8_64 = 0x1fffffffffffffff;
    a1->f0x10_64 = v1;
    sub_1400c49b0(v1);
    if (v1 == 0) {
        a1->f0x18_64 = 0;
    } else {
        v2 = v1 << 3;
        v3 = sub_140092130(v2) /* likely */;
        a1->f0x18_64 = v3;
        *(uint64_u *)v3 = 0;
        if (v1 != 1) {
            memset(v3 + 8, 0, v2 - 8) /* likely */;
        }
    }
    sub_140138760(a1, a2, 1);
    return a1;
}
