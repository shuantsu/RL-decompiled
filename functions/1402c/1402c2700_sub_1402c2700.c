/* sub_1402c2700 @ 0x1402c2700
 * 519 bytes, 39 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c2788 fmodf (import)
 *   0x1402c27bc fmodf (import)
 *   0x1402c27fb fmodf (import)
 *   0x1402c282f fmodf (import)
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * class: class_141a62520 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1402c2700(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h */

// 0x1402c2700 sub_1402c2700 (519 bytes)
// likely: the result (heuristic)
int8_t sub_1402c2700(struct class_141a62520 *this, int32_t a2)
{
    uint64_t v1, v3, v4;
    float v2, v5, v6, v7, v9, v11, v13;
    uint128_t v8, v10;
    void *v12;

    v1 = a2;
    v2 = *(float_u *)((void *)this + (v1 << 2) + 1328);
    v3 = v1 << 6;
    v4 = v3 + (uint64_t)this;
    v5 = *(float_u *)(v4 + 996);
    v6 = *(float_u *)(v4 + 992);
    if (!(v6 >= v5)) {
        if (!(v6 > v2)) {
            if (v2 > v5) {
                v7 = as_f32((uint32_t)fmodf(v2 - v5, 6.2831855f) /* likely */);
                if (!(-3.1415927f > v7)) {
                    if (v7 > 3.1415927f) {
                        v7 = v7 - 6.2831855f;
                    }
                } else {
                    v7 = v7 + 6.2831855f;
                }
                v8 = fmodf(v2 - v6, 6.2831855f, /*out rax*/ &v3) /* likely */;
                if (!(-3.1415927f > as_f32((uint32_t)v8))) {
                    if (as_f32((uint32_t)v8) > 3.1415927f) {
                        v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - 6.2831855f), 0, 32);
                    }
                } else {
                    v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32);
                }
                if (as_f32(as_u32(v7) & 0x7fffffff) > as_f32((uint32_t)(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v2 = v2 - 6.2831855f;
                }
            }
        } else {
            v9 = as_f32((uint32_t)fmodf(v6 - v2, 6.2831855f) /* likely */);
            if (!(-3.1415927f > v9)) {
                if (v9 > 3.1415927f) {
                    v9 = v9 - 6.2831855f;
                }
            } else {
                v9 = v9 + 6.2831855f;
            }
            v10 = fmodf(v5 - v2, 6.2831855f, /*out rax*/ &v3) /* likely */;
            if (!(-3.1415927f > as_f32((uint32_t)v10))) {
                if (as_f32((uint32_t)v10) > 3.1415927f) {
                    v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) - 6.2831855f), 0, 32);
                }
            } else {
                v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32);
            }
            if (!(as_f32((uint32_t)(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32(as_u32(v9) & 0x7fffffff))) {
                v2 = v2 + 6.2831855f;
            }
        }
    }
    *(float_u *)(v4 + 1044) = v2;
    if (!(v6 > v5)) {
        if (!(v6 > v2)) {
            if (!(v2 > v5)) goto L_1402c28f5;
            *(uint32_u *)(v4 + 1048) = 2;
            v11 = v2 - v5;
        } else {
            *(uint32_u *)(v4 + 1048) = 1;
            v11 = v2 - v6;
        }
        v12 = (void *)(v4 + 1040);
        *(float_u *)v12 = v11;
        if (!(v11 > 3.1415927f)) {
            if (!(-3.1415927f > v11)) {
                return 1;
            }
            v13 = v11 + 6.2831855f;
        } else {
            v13 = v11 - 6.2831855f;
        }
        *(float_u *)v12 = v13;
        return 1;
    }
L_1402c28f5:
    *(uint32_u *)(v4 + 1048) = 0;
    if (*(uint8_t *)(v4 + 1036) != 0) {
        v3 = 0;
        return 1;
    }
    return 0;
}
