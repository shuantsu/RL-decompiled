/* class_142008130::vf23 @ 0x14135bc60
 * name: class_142008130::vf23 (vtable); C name class_142008130__vf23
 * 155 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135bc81 EnterCriticalSection (import)
 *   0x14135bccb (indirect)
 *   0x14135bcdd LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008130 (slot 23, overrides _purecall) [likely]
 * vtable slots:
 *   slot 23 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: i64@rax class_142008130__vf23(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008130::vf24 at 0x14135bb00, through class_142008130::vf23 (vf23__purecall)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x90_64, f0xc8_64 */

struct s_14135bc60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135bc60_32) == 576, "");

struct s_14135bc60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14135bc60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135bc60_33) == 24, "");

// 0x14135bc60 class_142008130__vf23 (155 bytes)
// likely: the result (heuristic)
uint64_t class_142008130__vf23(struct class_142008130 *this)
{
    void *v1;
    uint64_t v2;
    struct s_14135bc60_33 *v3;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    if ((this->f0x38_32 & 0x1000) != 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(this->f0xc8_64 + 568);
    }
    v3 = (struct s_14135bc60_33 *)this->f0x90_64;
    for (; (uint64_t)v3 != ((uint64_t)this == 0xffffffffffffff78 ? 0 : (uint64_t)this + 128); v2 = v2 + VCALL(v3, 23)(v3) /* likely */, v3 = v3->f0x10_64) {
    }
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
