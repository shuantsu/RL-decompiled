/* class_1420104f0::vf4 @ 0x1413c3c60
 * name: class_1420104f0::vf4 (vtable); C name class_1420104f0__vf4
 * 17 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420104f0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x1420104f0 vtable_1420104f0 [code]
 * interface:
 *   signature: i32@rax class_1420104f0__vf4(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420104f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1413c3c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3c60_32) == 116, "");

// 0x1413c3c60 class_1420104f0__vf4 (17 bytes)
// likely: the result (heuristic)
int32_t class_1420104f0__vf4(struct class_1420104f0 *this)
{
    struct s_1413c3c60_32 *v1;

    v1 = (struct s_1413c3c60_32 *)this->f0x10_64;
    if (v1 != NULL) {
        return v1->f0x70_32;
    }
    return 0xffffffff;
}
