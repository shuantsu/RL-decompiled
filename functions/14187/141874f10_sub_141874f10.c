/* sub_141874f10 @ 0x141874f10
 * 130 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141874f21 sub_141877030
 *   0x141874f59 sub_141884e00
 *   0x141874f7b sub_141884e00
 * tail calls:
 *   sub_141808390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141874f10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141874f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874f10_0) == 145, "");

// 0x141874f10 sub_141874f10 (130 bytes)
// likely: that there is no result (heuristic)
void sub_141874f10(struct s_141874f10_0 *a1)
{
    void *v1, *v2, *v3, *v4;

    sub_141877030((void *)a1 - 16);
    a1->f0x80_64 = a1->f0x78_64;
    if ((a1->f0x90_8 & 2) == 0) {
        sub_141808390(a1); return;
    }
    v1 = (void *)a1->f0x28_64;
    v2 = (void *)(v1 == NULL ? 0 : (uint64_t)v1 - 8);
    if (*(uint32_u *)(v2 + 408) == 4) {
        sub_141884e00(v2);
    }
    v3 = (void *)a1->f0x30_64;
    v4 = (void *)(v3 == NULL ? 0 : (uint64_t)v3 - 8);
    if (*(uint32_u *)(v4 + 408) == 4) {
        sub_141884e00(v4);
    }
    sub_141808390(a1); return;
}
