/* sub_1419ffb70 @ 0x1419ffb70
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_142090f28::class_142090f28; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_1420088c8::class_1420088c8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419ffb70(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ffb70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct class_3697 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ffb70_1) == 72, "");

struct class_1420088c8; /* likely: a class, its layout is in types.h */

// 0x1419ffb70 sub_1419ffb70 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419ffb70(uint64_t a1, struct s_1419ffb70_1 *a2)
{
    class_1420088c8__ctor_3((struct class_1420088c8 *)a2->f0x40_64); return;
}
