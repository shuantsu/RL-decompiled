/* class_141a62750::vf12 @ 0x1402c2420
 * name: class_141a62750::vf12 (vtable); C name class_141a62750__vf12
 * 356 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c24cc (indirect)
 *   0x1402c24da (indirect)
 *   0x1402c24e7 (indirect)
 *   0x1402c2515 (indirect)
 *   0x1402c2521 (indirect)
 *   0x1402c2539 (indirect)
 *   0x1402c2545 (indirect)
 *   0x1402c2553 (indirect)
 *   0x1402c2566 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0754 g_1423b0754 write 1
 * class: class_141a62750 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: i32@rax class_141a62750__vf12(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x170_32, f0x174_32, f0x1a4_8 */

// 0x1402c2420 class_141a62750__vf12 (356 bytes)
// likely: the result (heuristic)
int32_t class_141a62750__vf12(struct class_141a62750 *this, uint128_t a2, uint32_t a3, uint128_t a4)
{
    int32_t v1, v5, v8;
    uint32_t v2, v3;
    float v4;
    void *v6, *v7;
    uint128_t v9;
    uint64_t v10;

    v1 = a3;
    if (a3 == 0) {
        if (this->f0x1a4_8 == 0) {
            v2 = a2;
        } else {
            v2 = 0;
        }
        this->f0x170_32 = v2;
        this->f0x174_32 = 0;
        if (!(1.1920929e-7f > as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            v3 = 1;
            v1 = 1;
            a4 = a2;
        } else {
            v3 = 0;
            v1 = 0;
            a4 = a2;
        }
    } else {
        v4 = as_f32((uint32_t)a2) + this->f0x170_f32;
        this->f0x174_32 = a4;
        this->f0x170_f32 = v4;
        if (!(v4 >= as_f32((uint32_t)a4))) {
            v3 = 0;
        } else {
            v5 = f32_to_i32_trunc(v4 / as_f32((uint32_t)a4));
            this->f0x170_f32 = v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5)) * as_f32((uint32_t)a4);
            v3 = v5;
        }
    }
    if (this->vt->vf4(this) /* likely */ != 0) {
        v6 = (void *)this->vt->vf4(this) /* likely */;
        *(uint8_t *)&g_1423b0754 = (uint8_t)(VCALL(v6, 11)(v6) /* likely */ >> 4) & 1;
    }
    v7 = (void *)(uint64_t)this->vt;
    if (v3 == 0) {
        ((struct class_141a62750_vtbl *)v7)->vf19(this) /* likely */;
    } else {
        v8 = (int32_t)v3 > v1 ? (uint32_t)v1 : v3;
        v9 = v_sitof32x4((uint128_t)(uint32_t)v8);
        ((struct class_141a62750_vtbl *)v7)->vf40(this, insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)a4)), 0, 32)) /* likely */;
        this->vt->vf41(this) /* likely */;
        if (v8 >= 1) {
            v10 = (uint32_t)v8;
            do {
                this->vt->vf39(this, a4) /* likely */;
                this->vt->vf19(this) /* likely */;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
    }
    this->vt->vf29(this) /* likely */;
    return v3;
}
