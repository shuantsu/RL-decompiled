/* sub_14160e180 @ 0x14160e180
 * 120 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160e19a (indirect)
 *   0x14160e1ab (indirect)
 *   0x14160e1bc (indirect)
 *   0x14160e1cd (indirect)
 *   0x14160e1de (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14160e180(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14160e180_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14160e180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160e180_0) == 144, "");

// 0x14160e180 sub_14160e180 (120 bytes)
// likely: that there is no result (heuristic)
void sub_14160e180(struct s_14160e180_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x88_64) /* likely */;
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, a1->f0x70_64) /* likely */;
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, a1->f0x58_64) /* likely */;
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, a1->f0x40_64) /* likely */;
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5, a1->f0x28_64) /* likely */;
    v6 = *(ptr_u *)&g_14251f348;
    VCALL(v6, 12)(v6, a1->f0x10_64) /* likely */; return;
}
