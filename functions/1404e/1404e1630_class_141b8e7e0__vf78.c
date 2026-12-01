/* class_141b8e7e0::vf78 @ 0x1404e1630
 * name: class_141b8e7e0::vf78 (vtable); C name class_141b8e7e0__vf78
 * 211 bytes, 10 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e1670 (indirect)
 *   0x1404e1693 (indirect)
 *   0x1404e16c5 class_141a60b88::vf3
 *   0x1404e16e0 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141b8e7e0 (slot 78, overrides class_141b8cfe8::vf78; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 78 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf78(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8deb0::vf80 at 0x14044f583, through class_141b8deb0::vf78
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h */

// 0x1404e1630 class_141b8e7e0__vf78 (211 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf78(struct class_141b8e7e0 *this)
{
    int32_t v1, v5, v7;
    uint128_t v2;
    uint64_t v3, v4, v8;
    void *v6;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    this->vt->vf99(this, &local_28, 2, 0, 0) /* likely */;
    v1 = *(uint32_u *)local_20;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = (uint32_t)v1;
        v2 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + local_28);
            if (v6 != NULL) {
                v2 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)VCALL(v6, 78)(v6, v4) /* likely */))), 0, 32);
                v4 = *(uint32_u *)local_20;
            }
            v7 = v5 + 1;
            v3 = v3 + 8;
            v5 = v7;
        } while (v5 < (int32_t)v4);
    }
    if (1e-5f > as_f32((uint32_t)(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        class_141a60b88__vf3();
    }
    *(uint64_u *)local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
