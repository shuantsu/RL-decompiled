/* class_14207d4d0::vf123 @ 0x1417df280
 * name: class_14207d4d0::vf123 (vtable); C name class_14207d4d0__vf123
 * 18 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 123, introduced)
 * vtable slots:
 *   slot 123 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf123(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x240_64 */

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1417df280 class_14207d4d0__vf123 (18 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf123(struct class_14207d4d0 *this)
{
    struct class_14209a340 *v1;

    v1 = (struct class_14209a340 *)this->f0x240_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x28_64;
}
