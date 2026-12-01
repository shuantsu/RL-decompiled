/* class_141c89c80::vf84 @ 0x1407232c0
 * name: class_141c89c80::vf84 (vtable); C name class_141c89c80__vf84
 * 76 bytes, 5 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14036db10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c89c80 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141c89c80 vtable_141c89c80 [code]
 * interface:
 *   signature: void class_141c89c80__vf84(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407232c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1407232c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407232c0_2) == 120, "");

struct class_141c89c80; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_32 */

struct s_1407232c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407232c0_32) == 12, "");

// 0x1407232c0 class_141c89c80__vf84 (76 bytes)
void class_141c89c80__vf84(struct class_141c89c80 *this, int32_t a2, struct s_1407232c0_2 *a3)
{
    struct s_1407232c0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1407232c0_32 *)a3->f0x70_64;
    if (v1 != NULL) {
        if (a2 >= 0 && a2 < (int32_t)this->f0xd0_32) {
            v2 = v1->f0x8_32;
            v3 = (int64_t)a2 * 68 + this->f0xc8_64;
            *(uint64_u *)(v3 + 4) = v1->f0x0_64;
            *(uint32_u *)(v3 + 12) = v2;
            sub_14036db10((void *)this + 200, this->f0xe0_32); return;
        }
    }
    return;
}
