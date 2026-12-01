/* class_141d33948::vf83 @ 0x140ac65c0
 * name: class_141d33948::vf83 (vtable); C name class_141d33948__vf83
 * 98 bytes, 14 blocks, 32 instructions; found by Pointer (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141d33948 (slot 83, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 83 of 0x141d33948 vtable_141d33948 [code]
 * interface:
 *   signature: i32@rax class_141d33948__vf83(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac65c0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac65c0_2) == 28, "");

struct class_141d33948; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

// 0x140ac65c0 class_141d33948__vf83 (98 bytes)
// likely: the result (heuristic)
int32_t class_141d33948__vf83(struct class_141d33948 *this, uint64_t a2, struct s_140ac65c0_2 *a3)
{
    uint64_t v1;
    int32_t v2, v4;
    uint8_t v3;

    if (a3 == NULL) {
        return 0xffffffff;
    }
    if ((int32_t)this->f0x78_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint8_t *)(this->f0x70_64 + v1);
        if (v3 == 1) {
            a3->f0x0_32 = 1;
        } else if (v3 == 2) {
            a3->f0x8_32 = 1;
        } else if (v3 == 3) {
            a3->f0x10_32 = 1;
        } else if (v3 == 4) {
            a3->f0x18_32 = (uint32_t)v3 - 3;
        }
        v4 = v2 + 1;
        v1 = v1 + 48;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x78_32);
    return 0;
}
