/* sub_1413c3aa0 @ 0x1413c3aa0
 * 118 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3abf sub_140004380
 *   0x1413c3af9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c3aa0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c37d0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413c3aa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3aa0_0) == 124, "");

// 0x1413c3aa0 sub_1413c3aa0 (118 bytes)
// likely: that there is no result (heuristic)
void sub_1413c3aa0(struct s_1413c3aa0_0 *a1)
{
    void *v1;
    uint64_t v2;

    a1->f0x6c_32 = 0;
    a1->f0x68_8 = 0;
    if ((uint32_t)sub_140004380((void *)a1 + 8) == 0) {
        v1 = (void *)a1->f0x0_64;
        v2 = a1->f0x60_32;
        a1->f0x8_64 = 0;
        a1->f0x10_32 = 0;
        a1->f0x18_64 = 0;
        a1->f0x20_32 = 0;
        VCALL(v1, 14)(v1, v2, 0) /* likely */;
        a1->f0x64_32 = 0;
        a1->f0x74_64 = 0;
        a1->f0x70_32 = 0;
        return;
    }
    a1->f0x6c_32 = 1;
    return;
}
