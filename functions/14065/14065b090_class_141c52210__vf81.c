/* class_141c52210::vf81 @ 0x14065b090
 * name: class_141c52210::vf81 (vtable); C name class_141c52210__vf81
 * 61 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065b0a7 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c52210 (slot 81, overrides class_141a8a9a8::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141c52210 vtable_141c52210 [code]
 * interface:
 *   signature: i32@rax class_141c52210__vf81(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c52210; /* likely: a class, its layout is in types.h */

struct s_14065b090_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b090_2) == 8, "");

// 0x14065b090 class_141c52210__vf81 (61 bytes)
// likely: the result (heuristic)
int32_t class_141c52210__vf81(struct class_141c52210 *this, uint128_t a2, struct s_14065b090_2 *a3)
{
    uint32_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    this->vt->vf84(this, &shadow_0, a2, 0) /* likely */;
    v1 = shadow_0_4;
    a3->f0x0_32 = shadow_0;
    a3->f0x4_32 = v1;
    return 2;
}
