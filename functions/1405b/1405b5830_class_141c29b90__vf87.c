/* class_141c29b90::vf87 @ 0x1405b5830
 * name: class_141c29b90::vf87 (vtable); C name class_141c29b90__vf87
 * 890 bytes, 60 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ca1f0, unwind sub_1419ca210, unwind sub_1419ca230, unwind sub_1419ca250, unwind sub_1419ca270
 * calls:
 *   0x1405b5868 sub_1405b0840
 *   0x1405b5894 sub_1405ccd40
 *   0x1405b589c sub_1405ccd40
 *   0x1405b58ae sub_1405b9170
 *   0x1405b58f9 (indirect)
 *   0x1405b594a sub_1405ccd40
 *   0x1405b5952 sub_1405ccd40
 *   0x1405b5964 sub_1405b9170
 *   0x1405b59c1 sub_1405ccd40
 *   0x1405b59c9 sub_1405ccd40
 *   0x1405b59db sub_1405b9170
 *   0x1405b5a38 sub_1405ccd40
 *   0x1405b5a40 sub_1405ccd40
 *   0x1405b5a52 sub_1405b9170
 *   0x1405b5ab8 (indirect)
 *   0x1405b5ae5 sub_1405ccd40
 *   0x1405b5aed sub_1405ccd40
 *   0x1405b5aff sub_1405b9170
 *   0x1405b5b69 _wcsicmp (import)
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c0d860 u"Pauser"
 *   0x141c0d870 u"TimeDilation"
 *   0x141c0d890 u"WorldGravityZ"
 *   0x141c0d8b0 u"bHighPriorityLoading"
 *   0x141c0d8e0 u"ReplicatedMusicTrack"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f8278 g_1424f8278 read|write 8
 *   0x1424f8280 g_1424f8280 read|write 4
 *   0x1424f8288 g_1424f8288 read|write 8
 *   0x1424f8290 g_1424f8290 read|write 8
 *   0x1424f8298 g_1424f8298 read|write 8
 *   0x1424f82a0 g_1424f82a0 read|write 8
 * class: class_141c29b90 (slot 87, overrides sub_1405b0840) [likely]
 * vtable slots:
 *   slot 87 of 0x141c29b90 vtable_141c29b90 [code]
 * interface:
 *   signature: i64@rax class_141c29b90__vf87(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b5830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[348];
    uint32_t f0x548_32;
    uint8_t _pad_0x54c[36];
    uint64_t f0x570_64;
    uint8_t _pad_0x578[164];
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[264];
    uint64_t f0x728_64;
    uint8_t _pad_0x730[24];
    uint64_t f0x748_64;
    uint32_t f0x750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5830_1) == 1876, "");

struct class_141c29b90; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0x3e8_32, f0x548_32, f0x570_64, f0x61c_32, f0x728_64, f0x748_64, f0x750_32 */

struct s_1405b9170_1; /* likely: accessed elsewhere (types.h) */

struct s_1405b9170_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b5830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5830_32) == 132, "");

struct s_1405b5830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5830_33) == 132, "");

struct s_1405b5830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5830_34) == 132, "");

struct s_1405b5830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5830_35) == 132, "");

struct s_1405b5830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5830_36) == 132, "");

struct s_1405b5830_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5830_37) == 204, "");

// 0x1405b5830 class_141c29b90__vf87 (890 bytes)
// likely: the result (heuristic)
uint64_t class_141c29b90__vf87(struct class_141c29b90 *this, struct s_1405b5830_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3;
    struct s_1405b5830_37 *v2;
    uint32_t v4, v6;
    struct s_1405b5830_32 *v5, *v12;
    struct s_1405b9170_1 *v7;
    bool v8, v11;
    uint64_t v9, v10, v19, v22, v23;
    struct s_1405b5830_33 *v13;
    struct s_1405b9170_1 *v14;
    struct s_1405b5830_34 *v15;
    struct s_1405b9170_1 *v16;
    struct s_1405b5830_35 *v17;
    struct s_1405b9170_1 *v18;
    struct s_1405b5830_36 *v20;
    struct s_1405b9170_1 *v21;

    v1 = (void *)a5;
    v2 = (struct s_1405b5830_37 *)a6;
    v3 = (void *)sub_1405b0840((struct class_141b7eaa0 *)this, a2, a3, a4, v1, v2);
    if ((this->f0xf8_32 & 0x200000) == 0) {
        return (uint64_t)v3;
    }
    v4 = *(uint32_u *)&g_1424f8280;
    if (((uint8_t)v4 & 1) != 0) {
        v5 = *(ptr_u *)&g_1424f8278;
        v6 = v4;
    } else {
        *(uint32_u *)&g_1424f8280 = v4 | 1;
        v7 = (struct s_1405b9170_1 *)sub_1405ccd40();
        v5 = (struct s_1405b5830_32 *)sub_1405b9170(sub_1405ccd40(), v7, u"Pauser");
        *(ptr_u *)&g_1424f8278 = v5;
        v6 = *(uint32_u *)&g_1424f8280;
    }
    v8 = v2 == NULL;
    if (v8 || v2->f0x74_32 != -1 || !((v5->f0x78_32 >> 14) & 1)) {
        v9 = a2->f0x570_64;
        v10 = this->f0x570_64;
        if ((uint32_t)VCALL(v1, 78)(v1, v10) /* likely */ == 0) {
            if (!v8) {
                v2->f0xc8_32 = v2->f0xc8_32 | 4;
            }
            v11 = v9 == 0;
        } else {
            v11 = v10 == v9;
        }
        v6 = *(uint32_u *)&g_1424f8280;
        if (!v11) {
            v12 = *(ptr_u *)&g_1424f8278;
            *(uint32_u *)v3 = v12->f0x82_16;
            v3 = v3 + 4;
        }
    } else {
        *(uint32_u *)v3 = v5->f0x82_16;
        v3 = v3 + 4;
    }
    if (((uint8_t)v6 & 2) != 0) {
        v13 = *(ptr_u *)&g_1424f8288;
    } else {
        *(uint32_u *)&g_1424f8280 = v6 | 2;
        v14 = (struct s_1405b9170_1 *)sub_1405ccd40();
        v13 = (struct s_1405b5830_33 *)sub_1405b9170(sub_1405ccd40(), v14, u"TimeDilation");
        *(ptr_u *)&g_1424f8288 = v13;
        v6 = *(uint32_u *)&g_1424f8280;
    }
    if ((!v8 && v2->f0x74_32 == -1 && (v13->f0x78_32 >> 14) & 1) || this->f0x548_32 != a2->f0x548_32) {
        *(uint32_u *)v3 = v13->f0x82_16;
        v3 = v3 + 4;
    }
    if (((uint8_t)v6 & 4) != 0) {
        v15 = *(ptr_u *)&g_1424f8290;
    } else {
        *(uint32_u *)&g_1424f8280 = v6 | 4;
        v16 = (struct s_1405b9170_1 *)sub_1405ccd40();
        v15 = (struct s_1405b5830_34 *)sub_1405b9170(sub_1405ccd40(), v16, u"WorldGravityZ");
        *(ptr_u *)&g_1424f8290 = v15;
        v6 = *(uint32_u *)&g_1424f8280;
    }
    if ((!v8 && v2->f0x74_32 == -1 && (v15->f0x78_32 >> 14) & 1) || this->f0x61c_32 != a2->f0x61c_32) {
        *(uint32_u *)v3 = v15->f0x82_16;
        v3 = v3 + 4;
    }
    if (((uint8_t)v6 & 8) != 0) {
        v17 = *(ptr_u *)&g_1424f8298;
    } else {
        *(uint32_u *)&g_1424f8280 = v6 | 8;
        v18 = (struct s_1405b9170_1 *)sub_1405ccd40();
        v17 = (struct s_1405b5830_35 *)sub_1405b9170(sub_1405ccd40(), v18, u"bHighPriorityLoading");
        *(ptr_u *)&g_1424f8298 = v17;
        v6 = *(uint32_u *)&g_1424f8280;
    }
    if ((!v8 && v2->f0x74_32 == -1 && (v17->f0x78_32 >> 14) & 1) || ((a2->f0x3e8_32 ^ this->f0x3e8_32) >> 26) & 1) {
        *(uint32_u *)v3 = v17->f0x82_16;
        v3 = v3 + 4;
    }
    v19 = this->f0x728_64;
    if (v19 != 0) {
        if ((uint32_t)VCALL(v1, 80)(v1, v19) /* likely */ == 0) {
            v2->f0xc8_32 = v2->f0xc8_32 | 4;
            return (uint64_t)v3;
        }
        v6 = *(uint32_u *)&g_1424f8280;
    }
    if (((uint8_t)v6 & 0x10) != 0) {
        v20 = *(ptr_u *)&g_1424f82a0;
    } else {
        *(uint32_u *)&g_1424f8280 = v6 | 0x10;
        v21 = (struct s_1405b9170_1 *)sub_1405ccd40();
        v20 = (struct s_1405b5830_36 *)sub_1405b9170(sub_1405ccd40(), v21, u"ReplicatedMusicTrack");
        *(ptr_u *)&g_1424f82a0 = v20;
    }
    if ((!v8 && v2->f0x74_32 == -1 && (v20->f0x78_32 >> 14) & 1) || this->f0x728_64 != a2->f0x728_64) {
        *(uint32_u *)v3 = v20->f0x82_16;
        return (uint64_t)v3 + 4;
    }
    if (a2->f0x750_32 == 0) {
        v22 = (uint64_t)&g_141a682c0;
    } else {
        v22 = a2->f0x748_64;
    }
    if (this->f0x750_32 == 0) {
        v23 = (uint64_t)&g_141a682c0;
    } else {
        v23 = this->f0x748_64;
    }
    if ((uint32_t)_wcsicmp(v23, v22) /* likely */ == 0) {
        return (uint64_t)v3;
    }
    v20 = *(ptr_u *)&g_1424f82a0;
    *(uint32_u *)v3 = v20->f0x82_16;
    return (uint64_t)v3 + 4;
}
