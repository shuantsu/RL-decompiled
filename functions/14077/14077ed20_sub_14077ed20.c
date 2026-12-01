/* sub_14077ed20 @ 0x14077ed20
 * 90 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077ed49 sub_1417096b8
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14077ed20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14077ed20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14077ed20_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ed20_0) == 24, "");

struct s_14077ed20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14077ed20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077ed20_32) == 16, "");

// 0x14077ed20 sub_14077ed20 (90 bytes)
// likely: that there is no result (heuristic)
void sub_14077ed20(struct s_14077ed20_0 *a1)
{
    struct s_14077ed20_32 *v1;

    v1 = (struct s_14077ed20_32 *)a1->f0x8_64;
    while (v1 != NULL) {
        v1 = (struct s_14077ed20_32 *)v1->f0x8_64;
        sub_14038f780();
        a1->f0x8_64 = (uint64_t)v1;
    }
    a1->f0x10_64 = 0;
    a1->f0x8_64 = 0;
    VCALL(a1, 1)(a1, 0) /* likely */; return;
}
