/* class_141b8bd78::vf4 @ 0x14045c100
 * name: class_141b8bd78::vf4 (vtable); C name class_141b8bd78__vf4
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8bd78 (slot 4, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 4 of 0x141b8bd78 vtable_141b8bd78 [code]
 *   slot 4 of 0x141d5d838 vtable_141d5d838 [code]
 *   slot 4 of 0x141d5d890 vtable_141d5d890 [code]
 *   slot 4 of 0x141d5da40 vtable_141d5da40 [code]
 *   slot 4 of 0x141d5dbf0 vtable_141d5dbf0 [code]
 *   slot 4 of 0x141d5f440 vtable_141d5f440 [code]
 * interface:
 *   signature: f64@xmm0 class_141b8bd78__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8bd78; /* likely: a class, its layout is in types.h; fields used here: f0x5c_64 */

// 0x14045c100 class_141b8bd78__vf4 (10 bytes)
// likely: the result (heuristic)
double class_141b8bd78__vf4(struct class_141b8bd78 *this, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    this->f0x5c_64 = v1;
    return as_f64(v1);
}
