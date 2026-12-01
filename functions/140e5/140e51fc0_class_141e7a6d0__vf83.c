/* class_141e7a6d0::vf83 @ 0x140e51fc0
 * name: class_141e7a6d0::vf83 (vtable); C name class_141e7a6d0__vf83
 * 169 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e51fd9 sub_14039d920
 *   0x140e5203b sub_140c33aa0
 *   0x140e52044 sub_14039d920
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e7be38 g_141e7be38 stored
 *   0x141e7be68 g_141e7be68 stored
 * class: class_141e7a6d0 (slot 83, overrides class_141e7a3a0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a6d0__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf80 at 0x140e68bb7, through class_141e7a3a0::vf83
 * virtual caller (likely): class_141e7a3a0::vf81 at 0x140e68c1c, through class_141e7a3a0::vf83
 */
struct class_141e7a6d0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_8, f0x84_32 */

// 0x140e51fc0 class_141e7a6d0__vf83 (169 bytes)
// likely: that there is no result (heuristic)
void class_141e7a6d0__vf83(struct class_141e7a6d0 *this)
{
    void *v1;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_10;

    if (this->f0x80_8 == 2) {
        this->f0x84_f32 = (float)as_f64((uint64_t)sub_14039d920());
    }
    v1 = (void *)this->f0x78_64;
    local_88 = (uint64_t)&g_141e7be68;
    local_80 = (uint64_t)this;
    local_50 = (uint64_t)&local_88;
    local_40 = (uint64_t)this;
    local_48 = (uint64_t)&g_141e7be38;
    local_10 = (uint64_t)&local_48;
    if ((uint8_t)sub_140c33aa0(v1, (void *)this + 136, &local_48, &local_88) != 0) {
        this->f0x84_f32 = (float)as_f64((uint64_t)sub_14039d920());
    }
    return;
}
