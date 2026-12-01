/* class_141b77418::vf106 @ 0x1403d5600
 * name: class_141b77418::vf106 (vtable); C name class_141b77418__vf106
 * 597 bytes, 42 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d5762 sub_1403a6150
 *   0x1403d578f sub_1403bda10
 *   0x1403d57ab sub_1403b1610
 *   0x1403d5802 sub_1403b9410
 * structure: 22 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141b77418 (slot 106, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 106 of 0x141b77418 vtable_141b77418 [code]
 *   slot 106 of 0x141b77788 vtable_141b77788 [code]
 *   slot 106 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: void class_141b77418__vf106(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d5600_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_1403d5600_3 * */
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64; /* struct s_1403d5600_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5600_3) == 96, "");

struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x78_32 */

struct s_1403d5600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1403d5600_3 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5600_32) == 28, "");

struct s_1403d5600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[28];
    uint64_t f0x58_64; /* struct s_1403d5600_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5600_33) == 96, "");

struct s_1403d5600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1403d5600_34 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b1610_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5600_34) == 88, "");

struct s_1403d5600_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5600_35) == 20, "");

struct s_1403d5600_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1403d5600_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5600_36) == 96, "");

struct s_1403d5600_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d5600_37) == 8, "");

struct s_1403b1610_2; /* likely: accessed elsewhere (types.h) */

// 0x1403d5600 class_141b77418__vf106 (597 bytes)
// likely: that there is no result (heuristic)
void class_141b77418__vf106(struct class_141b77418 *this, void *a2, uint64_t a3, struct s_1403d5600_3 *a4, uint64_t a5)
{
    struct s_1403d5600_32 *v1;
    uint64_t v2, v11, v15;
    void *v3;
    int32_t v4, v16;
    struct s_1403d5600_33 *v5;
    struct s_1403d5600_34 *v6, *v7, *v13;
    struct s_1403d5600_36 *v8;
    uint32_t v9;
    struct s_1403d5600_3 *v10, *v14;
    struct s_1403d5600_37 *v12;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a4 == NULL) {
        return;
    }
    shadow_2 = a3;
    if (!((this->f0x78_32 >> 22) & 1)) {
        return;
    }
    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    v1 = (struct s_1403d5600_32 *)a5;
    v2 = a3;
    v3 = a2;
    v4 = 0;
    do {
        if (v2 == 0) goto continue_b36;
        v5 = *(ptr_u *)(v3 + (a3 - (uint64_t)a2));
        if (v5 == NULL) goto continue_b36;
        v6 = *(ptr_u *)v3;
        if (v6 == NULL) goto continue_b36;
        if (!((v6->f0x10_32 >> 25) & 1)) {
            v7 = v6;
            for (;;) {
                if (((uint64_t)v7->f0x10_32 & 0x600) != 0) break;
                v7 = (struct s_1403d5600_34 *)v7->f0x40_64;
                if (v7 == NULL) goto continue_b36;
            }
        }
        if ((void *)v6 != v5) {
            if (!((*(uint32_u *)(a4->f0x58_64 + 16) >> 10) & 1)) goto continue_b36;
            v8 = (struct s_1403d5600_36 *)v5->f0x58_64;
            if (v8 == NULL) goto continue_b36;
            while ((void *)v6 != v8) {
                v8 = (struct s_1403d5600_36 *)v8->f0x58_64;
                if (v8 == NULL) goto continue_b36;
            }
            if (v1 != NULL && v1->f0x18_32 != 0) goto continue_b36;
        }
        v9 = a4->f0x10_32;
        shadow_3 = 0;
        if (!((v9 >> 25) & 1)) {
            v10 = a4;
            while (((uint64_t)v10->f0x10_32 & 0x600) == 0) {
                v10 = (struct s_1403d5600_3 *)v10->f0x40_64;
                if (v10 == NULL) {
                    v11 = shadow_3;
                    goto L_b32;
                }
            }
        }
        if (v5->f0x38_32 == -1) {
            v12 = (struct s_1403d5600_37 *)sub_1403a6150(local_48, u"<uninitialized>", 1);
        } else {
            v12 = (void *)v5 + 72;
        }
        v11 = v12->f0x0_64;
        v13 = *(ptr_u *)v3;
        shadow_3 = v11;
        if (sub_1403bda10(v13->f0x50_64, a4, v11, 0, 0, 0) != 0) {
            v11 = *(uint64_u *)sub_1403b1610(local_40, a4, *(uint64_u *)(*(uint64_u *)v3 + 80), v11);
            shadow_3 = v11;
        }
    L_b32:
        if (v1 == NULL) {
            v14 = a4;
        } else {
            v14 = (struct s_1403d5600_3 *)v1->f0x8_64;
        }
        v15 = sub_1403b9410(*(uint64_u *)(*(uint64_u *)v3 + 80), a4, v11, a4->f0x10_64 & 0x502000400, v5, *(uint64_u *)&g_1423b8e68, v14, v1);
        v2 = shadow_2;
        *(uint64_u *)v3 = v15;
    continue_b36:
        v16 = v4 + 1;
        v3 = v3 + 8;
        v4 = v16;
    } while (v4 < (int32_t)this->f0x70_32);
    return;
}
