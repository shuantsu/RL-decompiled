/* class_141d308c0::vf45 @ 0x140abd3b0
 * name: class_141d308c0::vf45 (vtable); C name class_141d308c0__vf45
 * 95 bytes, 7 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d308c0 (slot 45, overrides sub_1402edbb0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 45 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 45 of 0x141d39258 vtable_141d39258 [code]
 * interface:
 *   signature: i32@rax class_141d308c0__vf45(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d308c0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x128_32 */

// 0x140abd3b0 class_141d308c0__vf45 (95 bytes)
// likely: the result (heuristic)
int32_t class_141d308c0__vf45(struct class_141d308c0 *this, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5;

    if (this->f0x58_64 == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = this->f0x120_32;
        v1 = v3 * this->f0x124_32;
        v2 = v3 * this->f0x128_32;
    }
    if (this->f0x60_64 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = this->f0x124_32 << 1;
        v5 = this->f0x128_32 << 1;
    }
    *(uint32_u *)a2 = v4 + 480 + v1;
    v6 = (uint32_t)(v5 + 480) + v2;
    *(uint32_u *)a3 = v6;
    return v6;
}
