/* class_141f41560::vf2 @ 0x141109f70
 * name: class_141f41560::vf2 (vtable); C name class_141f41560__vf2
 * 134 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141109f88 sub_14110aac0
 *   0x141109f9c memset (import)
 *   0x141109fcc sub_1410dba80
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41560 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f41560 vtable_141f41560 [code]
 * interface:
 *   signature: i32@rax class_141f41560__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41560; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x58_64, f0xb8_8, f0xbc_32 */

// 0x141109f70 class_141f41560__vf2 (134 bytes)
// likely: the result (heuristic)
int32_t class_141f41560__vf2(struct class_141f41560 *this)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (this->f0xb8_8 != 0) {
        sub_14110aac0((void *)this + 24);
        v1 = this->f0x38_64;
        if (v1 != 0) {
            memset(v1, 0, this->f0x40_32) /* likely */;
        }
    }
    if (this->f0x58_64 == 0) {
        return 1;
    }
    if (this->f0xbc_32 != 0) {
        v2 = 0;
        do {
            sub_1410dba80(this->f0x58_64 + v2 * 24);
            v3 = (uint32_t)v2 + 1;
            v2 = v3;
        } while (v3 < this->f0xbc_32);
    }
    return 1;
}
