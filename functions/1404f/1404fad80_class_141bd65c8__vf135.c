/* class_141bd65c8::vf135 @ 0x1404fad80
 * name: class_141bd65c8::vf135 (vtable); C name class_141bd65c8__vf135
 * 187 bytes, 19 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * class: class_141bd65c8 (slot 135, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 135 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 135 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf135(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fad80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fad80_1) == 60, "");

struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x280_64, f0x340_64, f0x348_32 */

struct s_1404fad80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fad80_32) == 225, "");

// 0x1404fad80 class_141bd65c8__vf135 (187 bytes)
// likely: that there is no result (heuristic)
void class_141bd65c8__vf135(struct class_141bd65c8 *this, struct s_1404fad80_1 *a2)
{
    struct class_141bd65c8 *v1;
    uint64_t v2, v4, v5;
    int32_t v3, v7, v11, v12;
    void *v6, *v10;
    struct s_1404fad80_32 *v8;
    uint8_t v9;

    v1 = this;
    while (v1 != NULL) {
        if ((v1->f0x10_32 >> 9) & 1) {
            return;
        }
        v1 = (struct class_141bd65c8 *)v1->f0x40_64;
    }
    if (this->f0x280_64 == 0) {
        return;
    }
    if ((int32_t)a2->f0x38_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = a2->f0x30_64 + v2;
        if (*(uint32_u *)(v4 + 12) != 1) goto continue_b15;
        if ((int32_t)this->f0x348_32 < 1) goto continue_b15;
        v5 = *(uint64_u *)v4;
        v6 = (void *)this->f0x340_64;
        v7 = 0;
        do {
            if (*(uint64_u *)v6 != v5) goto continue_1404fae0f;
            v8 = *(ptr_u *)(v6 + 8);
            if (v8 == NULL) goto continue_1404fae0f;
            v9 = v8->f0xe0_8;
            v10 = (void *)(v4 + 8);
            if (v9 != *(uint8_t *)v10) {
                *(uint8_t *)v10 = v9;
                goto continue_b15;
            }
        continue_1404fae0f:
            v11 = v7 + 1;
            v6 = v6 + 32;
            v7 = v11;
        } while (v7 < (int32_t)this->f0x348_32);
    continue_b15:
        v12 = v3 + 1;
        v2 = v2 + 32;
        v3 = v12;
    } while (v3 < (int32_t)a2->f0x38_32);
    return;
}
