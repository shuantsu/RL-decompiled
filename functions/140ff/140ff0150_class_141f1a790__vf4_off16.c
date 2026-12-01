/* class_141f1a790::vf4_off16 @ 0x140ff0150
 * name: class_141f1a790::vf4_off16 (vtable); C name class_141f1a790__vf4_off16
 * 115 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff0175 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * tail calls:
 *   class_141f1f458::class_141f1f458
 *   class_141f1a638::vf4
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a790 (slot 4 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1aa20 vtable_141f1aa20 [code]
 * interface:
 *   signature: void class_141f1a790__vf4_off16(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff0150_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0150_3) == 4, "");

struct s_14100cc20_2; /* likely: accessed elsewhere (types.h) */

struct class_141f1f458; /* likely: a class, its layout is in types.h */

// 0x140ff0150 class_141f1a790__vf4_off16 (115 bytes)
// likely: that there is no result (heuristic)
void class_141f1a790__vf4_off16(uint64_t a1, struct s_14100cc20_2 *a2, uint64_t a3, struct s_140ff0150_3 *a4, uint64_t a5)
{
    struct class_141f1f458 *v1;

    if (a4->f0x0_32 != 1) {
        class_141f1a638__vf4((struct class_141f1cea8 *)__noarg, a2, a3, a4, a5); return;
    }
    v1 = (struct class_141f1f458 *)AK__MemoryMgr__Malloc(0, 992) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141f1f458__ctor(v1, a4, a2, a3, a5); return;
}
