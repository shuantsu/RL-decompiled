/* class_141d432f0::vf79 @ 0x140b0a490
 * name: class_141d432f0::vf79 (vtable); C name class_141d432f0__vf79
 * 605 bytes, 33 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0a4ab (indirect)
 *   0x140b0a540 (indirect)
 *   0x140b0a5db sub_1402f0880
 *   0x140b0a63a sub_1402f0880
 *   0x140b0a694 sub_1402f0540
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fb2a8 g_1422fb2a8 addr
 * class: class_141d432f0 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d432f0 vtable_141d432f0 [code]
 * interface:
 *   signature: void class_141d432f0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b0a490_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[152];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a490_1) == 492, "");

struct class_141d432f0; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_32, f0xa0_32, f0xd4_32 */

struct s_140b0a490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b0a490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a490_32) == 16, "");

struct s_140b0a490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b0a490_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a490_33) == 16, "");

struct s_140b0a490_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a490_34) == 32, "");

struct s_140b0a490_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a490_35) == 12, "");

struct s_140b0a490_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0a490_36) == 12, "");

// 0x140b0a490 class_141d432f0__vf79 (605 bytes)
// likely: that there is no result (heuristic)
void class_141d432f0__vf79(struct class_141d432f0 *this, struct s_140b0a490_1 *a2)
{
    struct s_140b0a490_32 *v1;
    int32_t v2;
    uint32_t v3, v12, v13, v15, v16, v17, v18, v20;
    void *v4, *v5;
    int64_t v6;
    uint64_t v7;
    struct s_140b0a490_33 *v8;
    struct s_140b0a490_34 *v9, *v10, *v11;
    struct s_140b0a490_35 *v14;
    struct s_140b0a490_36 *v19;
    uint8_t local_48[12];
    uint8_t local_3c[20];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b0a490_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fb2a8) {
        v1 = (struct s_140b0a490_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = a2->f0x124_32 - 1;
    v3 = a2->f0x120_32;
    v4 = (void *)a2->f0x60_64;
    v5 = (void *)a2->f0x58_64;
    if (v2 < 0) {
        return;
    }
    v6 = v2;
    do {
        v7 = *(uint16_u *)(v4 + (v6 << 1)) * v3 + (uint64_t)v5;
        if ((*(uint8_t *)(v7 + 92) & 1) != 0) goto continue_b28;
        v8 = (struct s_140b0a490_33 *)VCALL(a2, 1)(a2) /* likely */;
        if (v8 == NULL) goto continue_b28;
        while ((void *)v8 != &g_1422fb2a8) {
            v8 = (struct s_140b0a490_33 *)v8->f0x8_64;
            if (v8 == NULL) goto continue_b28;
        }
        if (a2->f0x1d0_64 == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_140b0a490_34 *)((int32_t)a2->f0x1d8_32 + v7);
        }
        if (a2->f0x1e0_64 == 0) {
            v10 = NULL;
        } else {
            v10 = (struct s_140b0a490_34 *)((int32_t)a2->f0x1e8_32 + v7);
        }
        v11 = this->f0x70_8 == 0 ? v9 : v10;
        if (v11 != NULL) {
            v12 = ((v11->f0x0_32 ^ this->f0x74_32) & 1) ^ v11->f0x0_32;
            v11->f0x0_32 = v12;
            if (((uint8_t)this->f0x74_32 & 5) != 1) {
                v13 = v12;
            } else {
                v14 = (struct s_140b0a490_35 *)sub_1402f0880((void *)this + 120, local_48, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
                v15 = v11->f0x0_32;
                v11->f0x4_64 = v14->f0x0_64;
                v11->f0xc_32 = v14->f0x8_32;
                v16 = ((v15 ^ this->f0x74_32) & 2) ^ v11->f0x0_32;
                v11->f0x0_32 = v16;
                v13 = v16;
            }
            v17 = (((this->f0xa0_32 << 2) ^ v13) & 4) ^ v13;
            v11->f0x0_32 = v17;
            if (((uint8_t)this->f0xa0_32 & 5) != 1) {
                v18 = v17;
            } else {
                v19 = (struct s_140b0a490_36 *)sub_1402f0880((void *)this + 168, local_3c, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
                v11->f0x10_64 = v19->f0x0_64;
                v11->f0x18_32 = v19->f0x8_32;
                v20 = (((this->f0xa0_32 << 2) ^ v11->f0x0_32) & 8) ^ v11->f0x0_32;
                v11->f0x0_32 = v20;
                v18 = v20;
            }
            v11->f0x0_32 = (((this->f0xd4_32 << 4) ^ v18) & 0x10) ^ v18;
            if (((uint8_t)this->f0xd4_32 & 5) == 1) {
                v11->f0x1c_32 = (uint32_t)sub_1402f0540((void *)this + 216, a2->f0x134_32, a2->f0x10_64, 0);
                v11->f0x0_32 = v11->f0x0_32 ^ (((this->f0xd4_32 << 4) ^ v11->f0x0_32) & 0x20);
            }
        }
    continue_b28:
        v6 = v6 - 1;
    } while (v6 > -1);
    return;
}
