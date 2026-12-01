/* sub_140500020 @ 0x140500020
 * 114 bytes, 13 blocks, 29 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8deb0 slot 105, class_141b8e7e0 slot 105, class_141b90638 slot 105
 * vtable slots:
 *   slot 105 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 105 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 105 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i64@rax sub_140500020(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8deb0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xd0_64, f0xf8_64, f0x110_64, f0x158_64, f0x168_64, f0x170_64, f0x178_64 */

struct s_140500020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500020_32) == 496, "");

// 0x140500020 sub_140500020 (114 bytes)
// likely: the result (heuristic)
uint64_t sub_140500020(struct class_141b8deb0 *this, uint32_t a2)
{
    uint64_t v1;

    if (a2 > 9) {
        return 0;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        v1 = this->f0xb0_64;
        if (v1 != 0) {
            return v1;
        }
        return *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 488);
    case 1:
        return this->f0x168_64;
    case 2: case 7:
        break;
    case 3:
        return this->f0xd0_64;
    case 4:
        return this->f0x110_64;
    case 5:
        return this->f0x158_64;
    case 6:
        return this->f0xf8_64;
    case 8:
        return this->f0x170_64;
    case 9:
        return this->f0x178_64;
    default:
        __unreachable();
    }
    return 0;
}
