/* sub_140e40b20 @ 0x140e40b20
 * 82 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e40b36 sub_140e57070
 *   0x140e40b44 sub_140e555a0
 *   0x140e40b4e sub_1403e2db0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e65390 slot 81, class_141e65668 slot 81
 * vtable slots:
 *   slot 81 of 0x141e65390 vtable_141e65390 [code]
 *   slot 81 of 0x141e65668 vtable_141e65668 [code]
 * interface:
 *   signature: void sub_140e40b20(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e40b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e40b20_0) == 204, "");

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e40b20 sub_140e40b20 (82 bytes)
// likely: that there is no result (heuristic)
void sub_140e40b20(struct s_140e40b20_0 *a1)
{
    uint128_t v1;
    uint8_t local_18[16];

    if (a1->f0x98_32 != 0) {
        sub_140e57070(a1);
        sub_140e555a0((void *)a1 + 144, 0);
    }
    v1 = *(uint128_u *)sub_1403e2db0(local_18);
    a1->f0xc8_32 = 0;
    *(uint128_u *)((void *)a1 + 176) = v1;
    return;
}
