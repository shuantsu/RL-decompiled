/* class_141d35e90::vf79 @ 0x140ad2120
 * name: class_141d35e90::vf79 (vtable); C name class_141d35e90__vf79
 * 310 bytes, 17 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad21da (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d35e90 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d35e90 vtable_141d35e90 [code]
 * interface:
 *   signature: void class_141d35e90__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d35e90; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140ad2120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ad2120_32 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2120_1) == 296, "");

struct s_140ad2120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2120_32) == 652, "");

struct s_140ad2120_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140ad2120_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2120_33) == 16, "");

struct s_140ad2120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2120_34) == 104, "");

struct s_140ad2120_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad2120_35) == 60, "");

// 0x140ad2120 class_141d35e90__vf79 (310 bytes)
// likely: that there is no result (heuristic)
void class_141d35e90__vf79(struct class_141d35e90 *this, struct s_140ad2120_1 *a2)
{
    uint64_t v1, v12;
    struct s_140ad2120_32 *v2;
    void *v3, *v6, *v8, *v10;
    int32_t v4, v7, v14, v15;
    struct s_140ad2120_33 *v5;
    uint32_t v9, v11;
    struct s_140ad2120_35 *v13;

    v1 = this->f0x70_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140ad2120_32 *)a2->f0x10_64;
    if ((int32_t)v2->f0x288_32 < 1) {
        return;
    }
    v3 = (void *)v2->f0x280_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) goto continue_b5;
        if (*(uint64_u *)(v5->f0x8_64 + 96) != v1) goto continue_b5;
        v6 = (void *)a2->f0x60_64;
        v7 = a2->f0x124_32 - 1;
        v8 = (void *)a2->f0x58_64;
        v9 = a2->f0x120_32;
        if (v7 < 0) {
            return;
        }
        v10 = v6 + ((int64_t)v7 << 1);
        v11 = v7;
        do {
            v12 = *(uint16_u *)v10 * v9 + (uint64_t)v8;
            if ((*(uint8_t *)(v12 + 92) & 1) != 0) goto continue_b12;
            v13 = (struct s_140ad2120_35 *)VCALL(v5, 39)(v5, v11) /* likely */;
            if (v13 != NULL) {
                *(uint64_u *)(v12 + 16) = v13->f0x10_64;
                *(uint32_u *)(v12 + 24) = v13->f0x18_32;
                *(uint64_u *)v12 = v13->f0x0_64;
                *(uint32_u *)(v12 + 8) = v13->f0x8_32;
                *(uint64_u *)(v12 + 48) = v13->f0x30_64;
                *(uint32_u *)(v12 + 56) = v13->f0x38_32;
                *(uint32_u *)(v12 + 12) = v13->f0xc_32;
            }
        continue_b12:
            v14 = v11 - 1;
            v10 = v10 - 2;
            v11 = v14;
        } while ((int32_t)v11 > -1);
        return;
    continue_b5:
        v15 = v4 + 1;
        v3 = v3 + 8;
        v4 = v15;
    } while (v4 < (int32_t)v2->f0x288_32);
    return;
}
