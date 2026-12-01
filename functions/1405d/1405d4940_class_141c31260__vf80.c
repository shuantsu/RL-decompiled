/* class_141c31260::vf80 @ 0x1405d4940
 * name: class_141c31260::vf80 (vtable); C name class_141c31260__vf80
 * 195 bytes, 16 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d499b sub_1405b61e0
 *   0x1405d49a7 sub_1405ba710
 * structure: 8 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141c31260 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141c31260 vtable_141c31260 [code]
 * interface:
 *   signature: void class_141c31260__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2fab0::vf81 at 0x1405d81ac, through class_141c2fab0::vf80 (vf80_DumpTempAllocsToFile)
 */
struct class_141c31260; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405d4940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4940_1) == 108, "");

struct s_1405d4940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64; /* struct s_1405d4940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4940_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405d4940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405d4940_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d4940_33) == 136, "");

// 0x1405d4940 class_141c31260__vf80 (195 bytes)
// likely: that there is no result (heuristic)
void class_141c31260__vf80(struct class_141c31260 *this, struct s_1405d4940_1 *a2)
{
    int32_t v1;
    struct s_1405d4940_32 *v2;
    void *v3;
    struct s_1405d4940_33 *v4;

    this->f0xa0_64 = 0;
    v1 = 0;
    for (;;) {
    continue_b1:
        if (v1 < 0 || v1 >= (int32_t)a2->f0x68_32 || this->f0xa0_64 != 0) break;
        v2 = *(ptr_u *)(a2->f0x60_64 + ((int64_t)v1 << 3));
        if (v2 != NULL) {
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            v3 = *(ptr_u *)&g_1424f7ea8;
            if (v3 != NULL) {
                v4 = (struct s_1405d4940_33 *)v2->f0x50_64;
                if (v4 == NULL) goto L_b14;
                while (v4 != v3) {
                    v4 = (struct s_1405d4940_33 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v1 = v1 + 1;
                        goto continue_b1;
                    }
                }
            }
            if ((v2->f0x10_32 >> 10) & 1) {
                this->f0xa0_64 = (uint64_t)v2;
            }
        }
    L_b14:
        v1 = v1 + 1;
    }
    return;
}
