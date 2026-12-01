/* class_141b77788::vf102 @ 0x1403d52c0
 * name: class_141b77788::vf102 (vtable); C name class_141b77788__vf102
 * 362 bytes, 30 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d5346 sub_1403118d0
 *   0x1403d5398 sub_1403118d0
 *   0x1403d53a5 sub_1403118d0
 *   0x1403d53e3 sub_140337dd0
 * structure: 20 ifs, 0 switches, 3 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b77788 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 102 of 0x141b77788 vtable_141b77788 [code]
 * interface:
 *   signature: void class_141b77788__vf102(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b77788; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32 */

struct s_1403d52c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1403d52c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d52c0_3) == 96, "");

struct s_1403d52c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* struct s_1403d52c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d52c0_32) == 96, "");

struct s_1403d52c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d52c0_33) == 20, "");

struct s_1403d52c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403d52c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d52c0_34) == 72, "");

struct s_1403d52c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1403d52c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d52c0_35) == 96, "");

struct s_1403d52c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d52c0_36) == 28, "");

// 0x1403d52c0 class_141b77788__vf102 (362 bytes)
// likely: that there is no result (heuristic)
void class_141b77788__vf102(struct class_141b77788 *this, void *a2, void *a3, struct s_1403d52c0_3 *a4, uint64_t a5)
{
    struct s_1403d52c0_36 *v1;
    int32_t v2, v11;
    uint64_t v3, v10;
    struct s_1403d52c0_32 *v4, *v5;
    struct s_1403d52c0_33 *v6;
    struct s_1403d52c0_34 *v7;
    void *v8;
    struct s_1403d52c0_35 *v9;

    v1 = (struct s_1403d52c0_36 *)a5;
    if ((this->f0x78_32 >> 12) & 1) {
        return;
    }
    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (int32_t)(v2 * this->f0x74_32);
        v4 = *(ptr_u *)(a2 + v3);
        if (v4 == NULL) goto continue_b25;
        if (a3 != NULL) {
            v5 = *(ptr_u *)(a3 + v3);
            if (v5 != NULL) {
                if (v1->f0x18_32 == 0) goto L_b23;
                v6 = (struct s_1403d52c0_33 *)sub_1403118d0(v4);
                if ((v6->f0x10_32 >> 9) & 1) goto L_b23;
                if ((this->f0x78_32 >> 13) & 1) {
                    v7 = (struct s_1403d52c0_34 *)v5->f0x58_64;
                    if ((void *)v6 != v7) {
                        if (!((v7->f0x10_32 >> 25) & 1)) {
                            if (v7 == NULL) goto L_1403d5398;
                            while (((uint64_t)v7->f0x10_32 & 0x600) == 0) {
                                v7 = (struct s_1403d52c0_34 *)v7->f0x40_64;
                                if (v7 == NULL) goto L_1403d5398;
                            }
                        }
                        v4 = (struct s_1403d52c0_32 *)sub_1403118d0(v5);
                        goto L_b23;
                    }
                }
            L_1403d5398:
                v4 = (struct s_1403d52c0_32 *)sub_1403118d0(v4);
                goto L_b23;
            }
        }
        if (a4 != NULL) {
            v8 = (void *)v4->f0x40_64;
            if (v8 != a4) {
                v9 = (struct s_1403d52c0_35 *)a4->f0x58_64;
                while (v9 != NULL) {
                    if (v8 == v9) {
                        v10 = 0;
                        goto L_b24;
                    }
                    v9 = (struct s_1403d52c0_35 *)v9->f0x58_64;
                }
            }
        }
        v5 = v4;
    L_b23:
        v10 = sub_140337dd0(v1, v5, v4, a4);
        if (v10 == -1) goto continue_b25;
    L_b24:
        *(uint64_u *)(a2 + (int32_t)(v2 * this->f0x74_32)) = v10;
    continue_b25:
        v11 = v2 + 1;
        v2 = v11;
    } while (v2 < (int32_t)this->f0x70_32);
    return;
}
