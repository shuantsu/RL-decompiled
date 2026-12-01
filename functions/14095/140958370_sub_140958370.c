/* sub_140958370 @ 0x140958370
 * 127 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140958388 sub_140957420
 *   0x1409583dc (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140958370(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140957420_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140958370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958370_1) == 48, "");

struct s_140958370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[320];
    uint32_t f0x26c_32;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958370_0) == 632, "");

// 0x140958370 sub_140958370 (127 bytes)
// likely: that there is no result (heuristic)
void sub_140958370(struct s_140958370_0 *a1, struct s_140958370_1 *a2, uint32_t a3)
{
    void *v1;

    sub_140957420(a1);
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 90)(v1, a1->f0x128_32, a2->f0x28_64, *(uint8_t *)((void *)a1 + -(int32_t)(a3 != 0) + 618), 0, a1->f0x26c_32, a1->f0x270_32, a1->f0x274_32) /* likely */;
    return;
}
