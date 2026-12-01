/* sub_1416413a0 @ 0x1416413a0
 * 228 bytes, 17 blocks, 53 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416413a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416413a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1416413a0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416413a0_1) == 24, "");

struct s_1416413a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct class_4131 * */
    uint64_t f0x1e8_64; /* struct class_4154 * */
    uint64_t f0x1f0_64; /* struct class_4149 * */
    uint64_t f0x1f8_64; /* struct class_4174 * */
    uint64_t f0x200_64; /* struct class_4168 * */
    uint64_t f0x208_64; /* struct class_4170 * */
    uint64_t f0x210_64; /* struct class_4172 * */
    uint64_t f0x218_64; /* struct class_4176 * */
    uint8_t _pad_0x220[88];
    uint64_t f0x278_64; /* struct class_4147 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416413a0_0) == 640, "");

struct class_1420288a8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h */

struct class_142028648; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142028778; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142028518; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_1420289d8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142027e90; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1416413a0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416413a0_16) == 48, "");

struct class_142027c40; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xe8_64 */

struct class_142027b40; /* likely: a class, its layout is in types.h */

// 0x1416413a0 sub_1416413a0 (228 bytes)
// likely: the result (heuristic)
void *sub_1416413a0(struct s_1416413a0_0 *a1, struct s_1416413a0_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x0_32 & 0x1f;
    v2 = v1 - 1;
    if (v2 > 16) {
        return (void *)a1->f0x278_64;
    }
    switch ((int64_t)(int32_t)v2) {
    case 0:
        return *(ptr_u *)(a1->f0x1f8_64 + 200);
    case 1:
        return *(ptr_u *)(a1->f0x208_64 + 200);
    case 2:
        return *(ptr_u *)(a1->f0x210_64 + 200);
    case 3:
        return *(ptr_u *)(a1->f0x200_64 + 200);
    case 4: case 15:
        return *(ptr_u *)(a1->f0x1f0_64 + 208);
    case 5:
        return (void *)a1->f0x278_64;
    case 6: case 16:
        return *(ptr_u *)(a1->f0x1f0_64 + 232);
    case 7: case 8:
        return (void *)a2->f0x10_64;
    case 9:
        if (a2->f0x10_64 != 0) {
            return *(ptr_u *)(a1->f0x218_64 + 200);
        }
        break;
    case 10:
        return *(ptr_u *)(a1->f0x1e8_64 + 200);
    case 11: case 12: case 13: case 14:
        if (v1 - 12 > 3 || a2->f0x10_64 != 0) {
            return *(ptr_u *)(a2->f0x10_64 + 40);
        }
        break;
    default:
        __unreachable();
    }
    return *(ptr_u *)(a1->f0x1e0_64 + 200);
}
