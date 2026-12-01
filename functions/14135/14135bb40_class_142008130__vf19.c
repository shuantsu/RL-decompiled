/* class_142008130::vf19 @ 0x14135bb40
 * name: class_142008130::vf19 (vtable); C name class_142008130__vf19
 * 123 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135bb5c EnterCriticalSection (import)
 *   0x14135bb94 (indirect)
 *   0x14135bba3 LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008130 (slot 19, overrides _purecall) [likely]
 * vtable slots:
 *   slot 19 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: i8@rax class_142008130__vf19(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_14135bb40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14135bb40_32 * */
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135bb40_32) == 60, "");

// 0x14135bb40 class_142008130__vf19 (123 bytes)
// likely: the result (heuristic)
int8_t class_142008130__vf19(struct class_142008130 *this)
{
    void *v1;
    struct s_14135bb40_32 *v2;

    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_14135bb40_32 *)this->f0x90_64;
    for (; (uint64_t)v2 != ((uint64_t)this == 0xffffffffffffff78 ? 0 : (uint64_t)this + 128); v2 = v2->f0x10_64) {
        if ((v2->f0x38_32 & 0x1000) == 0) {
            VCALL(v2, 21)(v2) /* likely */;
        }
    }
    LeaveCriticalSection(v1) /* likely */;
    return 1;
}
