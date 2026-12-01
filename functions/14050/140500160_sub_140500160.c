/* sub_140500160 @ 0x140500160
 * 236 bytes, 20 blocks, 59 instructions; found by Pointer (Medium confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8deb0 slot 93, class_141b8e7e0 slot 93, class_141b90638 slot 93, class_141bd6178 slot 93, class_141bd6a58 slot 93
 * vtable slots:
 *   slot 93 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 93 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 93 of 0x141b90638 vtable_141b90638 [code]
 *   slot 93 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 93 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: i32@rax sub_140500160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8deb0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xd0_64, f0xf8_64, f0x110_64, f0x158_64, f0x168_64, f0x170_64, f0x178_64 */

struct s_140500160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500160_32) == 496, "");

// 0x140500160 sub_140500160 (236 bytes)
// likely: the result (heuristic)
int32_t sub_140500160(struct class_141b8deb0 *this, uint64_t a2, void *a3)
{
    struct s_140500160_32 *v1;

    if (a2 == 1230) {
        v1 = (struct s_140500160_32 *)this->f0xb0_64;
        if (v1 == NULL) {
            v1 = *(ptr_u *)&g_1424fb810;
            if (v1 != NULL) {
                *(uint64_u *)a3 = v1->f0x1e8_64;
                return 1;
            }
        }
        *(ptr_u *)a3 = v1;
        return 1;
    }
    if (a2 == 1231) {
        *(uint64_u *)a3 = this->f0xd0_64;
        return 1;
    }
    if (a2 == 1232) {
        *(uint64_u *)a3 = this->f0xf8_64;
        return 1;
    }
    if (a2 == 1237) {
        *(uint64_u *)a3 = this->f0x110_64;
        return 1;
    }
    if (a2 == 1233) {
        *(uint64_u *)a3 = this->f0x158_64;
        return 1;
    }
    if (a2 == 1234) {
        *(uint64_u *)a3 = this->f0x168_64;
        return 1;
    }
    if (a2 == 1235) {
        *(uint64_u *)a3 = this->f0x170_64;
        return 1;
    }
    if (a2 != 1236) {
        return 0;
    }
    *(uint64_u *)a3 = this->f0x178_64;
    return 1;
}
