/* class_141cd8188::vf81 @ 0x1408cc8a0
 * name: class_141cd8188::vf81 (vtable); C name class_141cd8188__vf81
 * 74 bytes, 8 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141cd8188 (slot 81, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 81 of 0x141cd8188 vtable_141cd8188 [code]
 *   slot 81 of 0x141cd8420 vtable_141cd8420 [code]
 * interface:
 *   signature: i32@rax class_141cd8188__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cd8188::vf80 at 0x1408cd5c7, through class_141cd8188::vf81
 */
struct class_141cd8188; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x70_8 */

struct s_1408cc8a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc8a0_1) == 169, "");

// 0x1408cc8a0 class_141cd8188__vf81 (74 bytes)
// likely: the result (heuristic)
int32_t class_141cd8188__vf81(struct class_141cd8188 *this, struct s_1408cc8a0_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    int64_t v4;

    if ((this->f0x70_8 & 1) != 0 && (a2->f0xa8_8 & 8) == 0) {
        return 0;
    }
    v1 = this->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = a2->f0x90_64;
    v3 = (void *)this->f0x60_64;
    v4 = 0;
    while (*(uint64_u *)v3 != v2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return 0;
        }
        v3 = v3 + 8;
    }
    return 1;
}
