/* class_141a62750::vf5 @ 0x1402b7360
 * name: class_141a62750::vf5 (vtable); C name class_141a62750__vf5
 * 275 bytes, 14 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b736d class_141a60d80::vf5
 *   0x1402b7378 (indirect)
 *   0x1402b7386 (indirect)
 *   0x1402b7393 (indirect)
 *   0x1402b73a2 (indirect)
 *   0x1402b73bf (indirect)
 *   0x1402b73c8 sub_1402b5160
 *   0x1402b73d8 (indirect)
 *   0x1402b73ea (indirect)
 *   0x1402b73f7 (indirect)
 *   0x1402b7406 (indirect)
 *   0x1402b7414 (indirect)
 *   0x1402b7421 (indirect)
 *   0x1402b7452 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 5, overrides class_141a60d80::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x184_32, f0x190_64 */

struct s_1402b5160_1; /* likely: accessed elsewhere (types.h) */

// 0x1402b7360 class_141a62750__vf5 (275 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf5(struct class_141a62750 *this)
{
    void *v1, *v5, *v6, *v9;
    int32_t v2, v4, v8, v10;
    uint32_t v3;
    uint64_t v7;

    class_141a60d80__vf5((struct class_141a60d80 *)this);
    if (this->vt->vf4(this) /* likely */ != 0) {
        v1 = (void *)this->vt->vf4(this) /* likely */;
        if (((uint32_t)VCALL(v1, 11)(v1) /* likely */ & 0x1800) != 0) {
            v2 = (uint32_t)this->vt->vf25(this) /* likely */ - 1;
            if (v2 >= 0) {
                v3 = v2;
                do {
                    sub_1402b5160(this, this->vt->vf27(this, v3) /* likely */);
                    v4 = v3 - 1;
                    v3 = v4;
                } while ((int32_t)v3 > -1);
            }
        }
    }
    if (this->vt->vf4(this) /* likely */ == 0) {
        return;
    }
    v5 = (void *)this->vt->vf4(this) /* likely */;
    if (((uint32_t)VCALL(v5, 11)(v5) /* likely */ & 0x4003) == 0) {
        return;
    }
    if (this->vt->vf4(this) /* likely */ == 0) {
        return;
    }
    v6 = (void *)this->vt->vf4(this) /* likely */;
    if ((uint32_t)VCALL(v6, 11)(v6) /* likely */ == 0) {
        return;
    }
    if ((int32_t)this->f0x184_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + this->f0x190_64);
            VCALL(v9, 2)(v9, this->f0x60_64) /* likely */;
            v10 = v8 + 1;
            v7 = v7 + 8;
            v8 = v10;
        } while (v8 < (int32_t)this->f0x184_32);
    }
    return;
}
