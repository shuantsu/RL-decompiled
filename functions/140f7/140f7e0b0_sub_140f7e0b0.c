/* sub_140f7e0b0 @ 0x140f7e0b0
 * 235 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7e111 fmodf (import)
 *   0x140f7e142 fmodf (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141a62520 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f7e0b0(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r8, r9); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h */

// 0x140f7e0b0 sub_140f7e0b0 (235 bytes)
void sub_140f7e0b0(struct class_141a62520 *this, int32_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1, v5;
    void *v2;
    float v3;
    uint128_t v4;

    v1 = a2;
    if (a2 <= 2) {
        v2 = (void *)this + (v1 << 2);
        *(uint32_u *)(v2 + 784) = a3;
        *(uint32_u *)(v2 + 800) = a4;
        return;
    }
    v3 = as_f32((uint32_t)fmodf(a3, 6.2831855f) /* likely */);
    if (!(-3.1415927f > v3)) {
        if (v3 > 3.1415927f) {
            v3 = v3 - 6.2831855f;
        }
    } else {
        v3 = v3 + 6.2831855f;
    }
    v4 = fmodf(a4, 6.2831855f) /* likely */;
    if (!(-3.1415927f > as_f32((uint32_t)v4))) {
        if (as_f32((uint32_t)v4) > 3.1415927f) {
            v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) - 6.2831855f), 0, 32);
        }
    } else {
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32);
    }
    v5 = ((v1 - 3) << 6) + (uint64_t)this;
    *(float_u *)(v5 + 992) = v3;
    *(uint32_u *)(v5 + 996) = v4;
    return;
}
