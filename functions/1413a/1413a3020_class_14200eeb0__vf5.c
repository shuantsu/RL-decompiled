/* class_14200eeb0::vf5 @ 0x1413a3020
 * name: class_14200eeb0::vf5 (vtable); C name class_14200eeb0__vf5
 * 19 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200eeb0 (slot 5, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 5 of 0x14200eeb0 vtable_14200eeb0 [code]
 * interface:
 *   signature: i64@rax class_14200eeb0__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200eeb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1413a3020 class_14200eeb0__vf5 (19 bytes)
// likely: the result (heuristic)
uint64_t class_14200eeb0__vf5(struct class_14200eeb0 *this, void *a2)
{
    uint64_t v1;

    v1 = this->f0x10_64;
    if (v1 == 0) {
        return v1;
    }
    *(uint64_u *)a2 = v1;
    return 1;
}
