/* class_141e4b820::vf19 @ 0x14031ef60
 * name: class_141e4b820::vf19 (vtable); C name class_141e4b820__vf19
 * 71 bytes, 5 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141e4b820 (slot 19, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 19 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 19 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 19 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: i32@rax class_141e4b820__vf19(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e4b8f0::vf21 at 0x140333928, through class_141e4b8f0::vf19
 */
struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

// 0x14031ef60 class_141e4b820__vf19 (71 bytes)
// likely: the result (heuristic)
int32_t class_141e4b820__vf19(struct class_141e4b820 *this)
{
    int32_t v1, v3, v4, v6, v9;
    void *v2;
    uint32_t v5, v8;
    bool v7;

    v1 = this->f0x80_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)(this->f0x78_64 + 80);
    v3 = 0;
    v4 = 0;
    v5 = 0xffffffff;
    do {
        v6 = *(uint32_u *)v2;
        v7 = v6 <= v3;
        v8 = v7 ? v5 : (uint32_t)v4;
        v9 = v4 + 1;
        v2 = v2 + 112;
        v3 = v7 ? v3 : v6;
        v4 = v9;
        v5 = v8;
    } while (v4 < v1);
    return v8;
}
