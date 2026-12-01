/* sub_14168a600 @ 0x14168a600
 * 163 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168a615 (indirect)
 * tail calls:
 *   sub_14168ad00
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168a600(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168a600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[560];
    uint64_t f0x240_64; /* struct s_14168a600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a600_0) == 584, "");

struct s_14168a600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[104];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a600_32) == 180, "");

// 0x14168a600 sub_14168a600 (163 bytes)
// likely: that there is no result (heuristic)
void sub_14168a600(struct s_14168a600_0 *a1)
{
    struct s_14168a600_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = (struct s_14168a600_32 *)VCALL(&a1->f0x8_64, 0)(a1, 0, 264) /* likely */;
    a1->f0x240_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_14168ad00;
    v1->f0x28_64 = (uint64_t)sub_14168ad30;
    v1->f0x8_64 = (uint64_t)sub_14168a920;
    v1->f0x10_64 = (uint64_t)sub_14168ac60;
    v1->f0xb0_32 = 0;
    v2 = (void *)v1 + 48;
    v3 = (void *)v1 + 180;
    v4 = 16;
    do {
        *(ptr_u *)v2 = (void *)sub_14168ad30;
        *(uint32_u *)v3 = 0;
        v2 = v2 + 8;
        v3 = v3 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    v1->f0x30_64 = (uint64_t)sub_141689d50;
    v1->f0xa0_64 = (uint64_t)sub_141689d50;
    sub_14168ad00(a1); return;
}
