/* sub_141695b90 @ 0x141695b90
 * 42 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141695bab sub_141696520
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141695b90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141695b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[464];
    uint64_t f0x268_64; /* struct s_141695b90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695b90_0) == 624, "");

struct s_141695b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141695b90_32) == 57, "");

// 0x141695b90 sub_141695b90 (42 bytes)
// likely: that there is no result (heuristic)
void sub_141695b90(struct s_141695b90_0 *a1)
{
    struct s_141695b90_32 *v1;

    v1 = (struct s_141695b90_32 *)a1->f0x268_64;
    a1->f0x90_64 = v1->f0x20_64;
    sub_141696520(a1, v1->f0x28_32);
    v1->f0x38_8 = 1;
    return;
}
