/* class_141bc2a78::vf83 @ 0x1404da6c0
 * name: class_141bc2a78::vf83 (vtable); C name class_141bc2a78__vf83
 * 149 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141bc2a78 (slot 83, overrides class_141bb8ae0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141bc2a78 vtable_141bc2a78 [code]
 * interface:
 *   signature: i64@rax class_141bc2a78__vf83(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc2a78; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32 */

// 0x1404da6c0 class_141bc2a78__vf83 (149 bytes)
// likely: the result (heuristic)
uint64_t class_141bc2a78__vf83(struct class_141bc2a78 *this, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    int32_t v3, v6;
    void *v5;

    if ((int32_t)this->f0xc8_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = v1 + 1;
        if (a2 == v1) break;
        v5 = (void *)this->f0xc0_64;
        if (*(uint8_t *)(v5 + v2 + 8) != 1) {
            v1 = v4;
            goto continue_b5;
        }
        if (a2 == v4) {
            return (int64_t)v3 * 144 + 72 + (uint64_t)v5;
        }
        v1 = v1 + 2;
    continue_b5:
        v6 = v3 + 1;
        if (v6 >= (int32_t)this->f0xc8_32) {
            return 0;
        }
        v2 = v2 + 144;
        v3 = v6;
    }
    return this->f0xc0_64 + 16 + (int64_t)v3 * 144;
}
