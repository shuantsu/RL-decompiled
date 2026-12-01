/* sub_141037040 @ 0x141037040
 * 95 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141037082 sub_14100bb30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141037040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fcff30_0 (likely: the first parameter of 15 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141037040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141037040_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037040_0) == 24, "");

struct s_141037040_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141037040_2) == 101, "");

// 0x141037040 sub_141037040 (95 bytes)
// likely: the result (heuristic)
struct s_141037040_0 *sub_141037040(struct s_141037040_0 *a1, uint64_t a2, struct s_141037040_2 *a3)
{
    uint32_t v1, v2;

    a1->f0x0_64 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = (uint64_t)a3;
    if (a3 == NULL) {
        return a1;
    }
    v1 = a3->f0x60_32;
    if (v1 > 1) {
        a3->f0x60_32 = v1 + 1;
        return a1;
    }
    if (a3->f0x64_8 != 0) {
        v2 = v1 + 1;
        a3->f0x60_32 = v2;
        if (v2 > 1 || a3->f0x64_8 == 0) {
            sub_14100bb30(a3);
            return a1;
        }
        return a1;
    }
    a3->f0x60_32 = v1 + 1;
    return a1;
}
