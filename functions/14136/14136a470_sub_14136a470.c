/* sub_14136a470 @ 0x14136a470
 * 25 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14136a470(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136a470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[23];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a470_0) == 88, "");

// 0x14136a470 sub_14136a470 (25 bytes)
void sub_14136a470(struct s_14136a470_0 *a1)
{
    void *v1;

    if ((a1->f0x38_8 & 1) == 0) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 13)(v1, a1->f0x50_64) /* likely */; return;
}
