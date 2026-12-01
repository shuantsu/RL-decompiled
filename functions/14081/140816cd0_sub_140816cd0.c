/* sub_140816cd0 @ 0x140816cd0
 * 56 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140816ce7 sub_140730ec0
 * tail calls:
 *   sub_14073c870
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c135f8 slot 116, class_141c13d48 slot 116, class_141c16648 slot 116, class_141c16d48 slot 116, class_141c17450 slot 116, class_141c17b50 slot 116, class_141c18250 slot 116, class_141c18950 slot 116, … (14 in all)
 * vtable slots:
 *   slot 116 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 116 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 116 of 0x141c16648 vtable_141c16648 [code]
 *   slot 116 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 116 of 0x141c17450 vtable_141c17450 [code]
 *   slot 116 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 116 of 0x141c18250 vtable_141c18250 [code]
 *   slot 116 of 0x141c18950 vtable_141c18950 [code]
 *   slot 116 of 0x141c19050 vtable_141c19050 [code]
 *   slot 116 of 0x141c19850 vtable_141c19850 [code]
 *   slot 116 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 116 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 116 of 0x141caa450 vtable_141caa450 [code]
 *   slot 116 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void sub_140816cd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140816cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140730ec0_0 * */
    uint8_t _pad_0x138[104];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816cd0_0) == 424, "");

struct s_14073c870_1; /* likely: accessed elsewhere (types.h) */

struct s_140730ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140816cd0 sub_140816cd0 (56 bytes)
// likely: that there is no result (heuristic)
void sub_140816cd0(struct s_140816cd0_0 *a1, struct s_14073c870_1 *a2)
{
    a1->f0x1a0_64 = sub_140730ec0(a1->f0x130_64);
    sub_14073c870((struct class_141b7eaa0 *)a1, a2); return;
}
