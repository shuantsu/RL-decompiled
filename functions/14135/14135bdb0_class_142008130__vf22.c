/* class_142008130::vf22 @ 0x14135bdb0
 * name: class_142008130::vf22 (vtable); C name class_142008130__vf22
 * 66 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135bdc7 EnterCriticalSection (import)
 *   0x14135bdde LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008130 (slot 22, overrides _purecall) [likely]
 * vtable slots:
 *   slot 22 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: i64@rax class_142008130__vf22(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_14135bdb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135bdb0_32) == 576, "");

// 0x14135bdb0 class_142008130__vf22 (66 bytes)
// likely: the result (heuristic)
uint64_t class_142008130__vf22(struct class_142008130 *this)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    v2 = *(uint64_u *)(this->f0xc8_64 + 568);
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
