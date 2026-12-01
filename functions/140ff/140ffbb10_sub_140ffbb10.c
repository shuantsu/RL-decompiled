/* sub_140ffbb10 @ 0x140ffbb10
 * 65 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffbb35 (indirect)
 *   0x140ffbb41 sub_140ffbc80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: void sub_140ffbb10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffb7d0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ffbb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbb10_0) == 224, "");

struct s_140ffbb10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[30];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbb10_1) == 52, "");

// 0x140ffbb10 sub_140ffbb10 (65 bytes)
// likely: that there is no result (heuristic)
void sub_140ffbb10(struct s_140ffbb10_0 *a1, struct s_140ffbb10_1 *a2)
{
    void *v1;

    a2->f0x10_16 = *(uint16_u *)&g_14238fe7c;
    v1 = (void *)a1->f0xd8_64;
    VCALL(v1, 15)(v1) /* likely */;
    if (a2->f0x30_32 == 46) {
        sub_140ffbc80(a1);
    }
    return;
}
