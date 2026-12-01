/* sub_14074c540 @ 0x14074c540
 * 37 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074c555 sub_140747ca0
 *   0x14074c55f longjmp (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_14074c540(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074c540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[13696];
    uint32_t f0x3580_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c540_0) == 13700, "");

// 0x14074c540 sub_14074c540 (37 bytes)
void sub_14074c540(struct s_14074c540_0 *a1, uint32_t a2)
{
    a1->f0x3580_32 = a2;
    sub_140747ca0(a1);
    longjmp(a1, a2) /* likely */;
    __trap("bp");
}
