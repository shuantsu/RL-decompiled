/* class_141c135f8::vf215 @ 0x140816d40
 * name: class_141c135f8::vf215 (vtable); C name class_141c135f8__vf215
 * 31 bytes, 4 blocks, 8 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c135f8 (slot 215, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 215 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 215 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 215 of 0x141c17450 vtable_141c17450 [code]
 *   slot 215 of 0x141c18250 vtable_141c18250 [code]
 *   slot 215 of 0x141c18950 vtable_141c18950 [code]
 *   slot 215 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 215 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 215 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: i32@rax class_141c135f8__vf215(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c135f8::vf216 at 0x14081968b, through class_141c135f8::vf215
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x340_64 */

// 0x140816d40 class_141c135f8__vf215 (31 bytes)
// likely: the result (heuristic)
int32_t class_141c135f8__vf215(struct class_141c135f8 *this)
{
    if ((this->f0x268_32 & 0x1000) != 0 || this->f0x340_64 == 0) {
        return 0;
    }
    return 1;
}
