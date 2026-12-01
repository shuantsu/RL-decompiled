/* class_14207d4d0::vf145 @ 0x1417df600
 * name: class_14207d4d0::vf145 (vtable); C name class_14207d4d0__vf145
 * 35 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 145, introduced)
 * vtable slots:
 *   slot 145 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf145(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x498_64, f0x4a0_64 */

// 0x1417df600 class_14207d4d0__vf145 (35 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf145(struct class_14207d4d0 *this, void *a2)
{
    uint32_t v1;

    v1 = (uint32_t)((this->f0x4a0_64 - this->f0x498_64) >> 6);
    *(uint32_u *)a2 = v1;
    if (v1 != 0) {
        return this->f0x498_64;
    }
    return 0;
}
