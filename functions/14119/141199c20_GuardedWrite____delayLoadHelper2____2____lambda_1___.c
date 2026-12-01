/* GuardedWrite<`__delayLoadHelper2'::`2'::<lambda_1> > @ 0x141199c20
 * name: GuardedWrite<`__delayLoadHelper2'::`2'::<lambda_1> > (library signature, likely: MSVC 14.44 delayimp); C name GuardedWrite____delayLoadHelper2____2____lambda_1___
 * library signature: code and calls, round 6
 * 235 bytes, 14 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141199c57 unsigned char DloadGetSRWLockFunctionPointers(void)
 *   0x141199c6e sub_1419b6040
 *   0x141199ca0 void DloadProtectSection(void*, uint64_t, unsigned long, unsigned long*)
 *   0x141199cc7 void DloadProtectSection(void*, uint64_t, unsigned long, unsigned long*)
 *   0x141199ccc unsigned char DloadGetSRWLockFunctionPointers(void)
 *   0x141199ce3 sub_1419b6040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void GuardedWrite____delayLoadHelper2____2____lambda_1___(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141199c20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141199c20_2) == 16, "");

// 0x141199c20 GuardedWrite____delayLoadHelper2____2____lambda_1___ (235 bytes)
// likely: that there is no result (heuristic)
void GuardedWrite____delayLoadHelper2____2____lambda_1___(uint64_t a1, uint64_t a2, struct s_141199c20_2 *a3)
{
    *(uint64_u *)a3->f0x0_64 = a3->f0x8_64;
    return;
}
