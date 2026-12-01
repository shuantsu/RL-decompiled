/* class_141bd6178::vf79 @ 0x140502d70
 * name: class_141bd6178::vf79 (vtable); C name class_141bd6178__vf79
 * 234 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140502db4 (indirect)
 *   0x140502de1 (indirect)
 *   0x140502e1f (indirect)
 *   0x140502e37 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141bd6178 (slot 79, overrides class_141b8cfe8::vf79; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 79 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 79 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 79 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 79 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd6178__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

// 0x140502d70 class_141bd6178__vf79 (234 bytes)
// likely: that there is no result (heuristic)
void class_141bd6178__vf79(struct class_141bd6178 *this)
{
    int32_t v1, v5, v7;
    uint128_t v2;
    uint64_t v3, v4, v9;
    void *v6, *v8;
    uint64_t local_28;
    uint8_t local_20[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    this->vt->vf99(this, &local_28, 2, 0, 1) /* likely */;
    v1 = *(uint32_u *)local_20;
    if (v1 < 1) {
        v2 = 0;
        v3 = (uint32_t)v1;
    } else {
        v4 = 0;
        v3 = (uint32_t)v1;
        v2 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + local_28);
            if (v6 != NULL) {
                v2 = insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), as_f32((uint32_t)VCALL(v6, 79)(v6, v3) /* likely */))), 0, 32);
                v3 = *(uint32_u *)local_20;
            }
            v7 = v5 + 1;
            v4 = v4 + 8;
            v5 = v7;
        } while (v5 < (int32_t)v3);
    }
    if (1e-5f > as_f32((uint32_t)(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v8 = (void *)this->f0x280_64;
        if (v8 != NULL) {
            VCALL(v8, 79)(v8, v3) /* likely */;
        }
    }
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
