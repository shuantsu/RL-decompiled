/* class_142008130::vf9 @ 0x14135b150
 * name: class_142008130::vf9 (vtable); C name class_142008130__vf9
 * 156 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135b180 EnterCriticalSection (import)
 *   0x14135b19d sub_141395950
 *   0x14135b1a8 LeaveCriticalSection (import)
 *   0x14135b1d7 sub_141395950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008130 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x142008130 vtable_142008130 [code]
 * interface:
 *   signature: i64@rax class_142008130__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8, f0xc8_64 */

struct s_141395fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14135b150 class_142008130__vf9 (156 bytes)
// likely: the result (heuristic)
uint64_t class_142008130__vf9(struct class_142008130 *this, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_28[32];

    if (this->f0xc0_8 == 0) {
        return sub_141395950(this->f0xc8_64, a2, a3, local_28, 0);
    }
    v1 = (void *)this + 152;
    EnterCriticalSection(v1) /* likely */;
    v2 = sub_141395950(this->f0xc8_64, a2, a3, local_28, 0);
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
