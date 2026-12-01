/* class_14207d4d0::vf122 @ 0x1417df250
 * name: class_14207d4d0::vf122 (vtable); C name class_14207d4d0__vf122
 * 28 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 122, introduced)
 * vtable slots:
 *   slot 122 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf122(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x240_64 */

struct s_1417df250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df250_32) == 56, "");

// 0x1417df250 class_14207d4d0__vf122 (28 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf122(struct class_14207d4d0 *this)
{
    struct s_1417df250_32 *v1;

    v1 = (struct s_1417df250_32 *)this->f0x240_64;
    if (v1 == NULL) {
        return 0;
    }
    return (int64_t)(v1->f0x30_64 - v1->f0x28_64) >> 3;
}
