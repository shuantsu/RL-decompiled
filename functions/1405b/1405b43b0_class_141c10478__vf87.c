/* class_141c10478::vf87 @ 0x1405b43b0
 * name: class_141c10478::vf87 (vtable); C name class_141c10478__vf87
 * 1147 bytes, 72 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c9e50, unwind sub_1419c9e70, unwind sub_1419c9e90, unwind sub_1419c9eb0, unwind sub_1419c9ed0, unwind sub_1419c9ef0
 * calls:
 *   0x1405b43ec sub_1405b0840
 *   0x1405b4423 sub_140426720
 *   0x1405b442b sub_1404be450
 *   0x1405b443d sub_1405b9170
 *   0x1405b44cb sub_140426720
 *   0x1405b44d3 sub_1405cc2f0
 *   0x1405b44e5 sub_1405b9170
 *   0x1405b4560 sub_140426720
 *   0x1405b4568 sub_1405cc2f0
 *   0x1405b457a sub_1405b9170
 *   0x1405b4604 sub_140426720
 *   0x1405b460c sub_1405cc2f0
 *   0x1405b461e sub_1405b9170
 *   0x1405b4675 (indirect)
 *   0x1405b46e2 sub_140426720
 *   0x1405b46ea sub_1405cc2f0
 *   0x1405b46fc sub_1405b9170
 *   0x1405b4777 sub_140426720
 *   0x1405b477f sub_1405cc2f0
 *   0x1405b4791 sub_1405b9170
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c0d780 u"Location"
 *   0x141c0d798 u"Rotation"
 *   0x141c0d7b0 u"Base"
 *   0x141c0d7c0 u"RelativeLocation"
 *   0x141c0d7e8 u"RelativeRotation"
 *   0x141c0e150 u"bCollideActors"
 * globals:
 *   0x1424f8248 g_1424f8248 read|write 8
 *   0x1424f8250 g_1424f8250 read|write 4
 *   0x1424f8258 g_1424f8258 read|write 8
 *   0x1424f8260 g_1424f8260 read|write 8
 *   0x1424f8268 g_1424f8268 read|write 8
 *   0x1424f8270 g_1424f8270 read|write 8
 *   0x1424f8440 g_1424f8440 read|write 8
 *   0x1424f8448 g_1424f8448 read|write 4
 * class: class_141c10478 (slot 87, overrides class_141bab880::vf87; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141c10478 vtable_141c10478 [code]
 *   slot 87 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 87 of 0x141c111f8 vtable_141c111f8 [code]
 * interface:
 *   signature: i64@rax class_141c10478__vf87(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b43b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[56];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[240];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint32_t f0x200_32;
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b43b0_1) == 520, "");

struct class_141c10478; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xcb_8, f0xe0_64, f0xf8_32, f0xfc_32, f0x100_32, f0x1f0_32, f0x1f4_32, f0x1f8_32, f0x1fc_32, f0x200_32, … (17 in all) */

struct s_1405b9170_1; /* likely: accessed elsewhere (types.h) */

struct s_1405b9170_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b43b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b43b0_32) == 132, "");

struct s_1405b43b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b43b0_33) == 132, "");

struct s_1405b43b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b43b0_34) == 132, "");

struct s_1405b43b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b43b0_35) == 132, "");

struct s_1405b43b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b43b0_36) == 252, "");

struct s_1405b43b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b43b0_37) == 132, "");

struct s_1405b43b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b43b0_38) == 132, "");

struct s_1405b43b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b43b0_39) == 204, "");

// 0x1405b43b0 class_141c10478__vf87 (1147 bytes)
// likely: the result (heuristic)
uint64_t class_141c10478__vf87(struct class_141c10478 *this, struct s_1405b43b0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v19;
    struct s_1405b43b0_39 *v2;
    uint32_t v4, v7, v9;
    struct s_1405b43b0_32 *v5;
    struct s_1405b9170_1 *v6;
    struct s_1405b43b0_33 *v8;
    struct s_1405b9170_1 *v10;
    bool v11, v18;
    struct s_1405b43b0_34 *v12;
    struct s_1405b9170_1 *v13;
    struct s_1405b43b0_35 *v14, *v20;
    struct s_1405b9170_1 *v15;
    uint64_t v16, v17;
    struct s_1405b43b0_36 *v21;
    struct s_1405b43b0_37 *v22;
    struct s_1405b9170_1 *v23;
    struct s_1405b43b0_38 *v24;
    struct s_1405b9170_1 *v25;

    v1 = (void *)a5;
    v2 = (struct s_1405b43b0_39 *)a6;
    v3 = (void *)sub_1405b0840((struct class_141b7eaa0 *)this, a2, a3, a4, v1, v2);
    if ((this->f0xf8_32 & 0x2000000) != 0 && (this->f0x100_32 & 0x1000) == 0) {
        v4 = *(uint32_u *)&g_1424f8448;
        if (((uint8_t)v4 & 1) != 0) {
            v5 = *(ptr_u *)&g_1424f8440;
        } else {
            *(uint32_u *)&g_1424f8448 = v4 | 1;
            v6 = (struct s_1405b9170_1 *)sub_140426720();
            v5 = (struct s_1405b43b0_32 *)sub_1405b9170(sub_1404be450(), v6, u"bCollideActors");
            *(ptr_u *)&g_1424f8440 = v5;
        }
        if ((v2 != NULL && v2->f0x74_32 == -1 && (v5->f0x78_32 >> 14) & 1) || ((a2->f0xfc_32 ^ this->f0xfc_32) >> 26) & 1) {
            *(uint32_u *)v3 = v5->f0x82_16;
            v3 = v3 + 4;
        }
    }
    if (this->f0xcb_8 != 3 || (this->f0xf8_32 & 0x2000000) == 0 || (this->f0x100_32 & 0x1000) != 0) {
        return (uint64_t)v3;
    }
    v7 = *(uint32_u *)&g_1424f8250;
    if (((uint8_t)v7 & 1) != 0) {
        v8 = *(ptr_u *)&g_1424f8248;
        v9 = v7;
    } else {
        *(uint32_u *)&g_1424f8250 = v7 | 1;
        v10 = (struct s_1405b9170_1 *)sub_140426720();
        v8 = (struct s_1405b43b0_33 *)sub_1405b9170(sub_1405cc2f0(), v10, u"Location");
        *(ptr_u *)&g_1424f8248 = v8;
        v9 = *(uint32_u *)&g_1424f8250;
    }
    v11 = v2 == NULL;
    if ((!v11 && v2->f0x74_32 == -1 && (v8->f0x78_32 >> 14) & 1) || this->f0x90_32 != a2->f0x90_32 || this->f0x94_32 != a2->f0x94_32 || this->f0x98_32 != a2->f0x98_32) {
        *(uint32_u *)v3 = v8->f0x82_16;
        v3 = v3 + 4;
    }
    if (((uint8_t)v9 & 2) != 0) {
        v12 = *(ptr_u *)&g_1424f8258;
    } else {
        *(uint32_u *)&g_1424f8250 = v9 | 2;
        v13 = (struct s_1405b9170_1 *)sub_140426720();
        v12 = (struct s_1405b43b0_34 *)sub_1405b9170(sub_1405cc2f0(), v13, u"Rotation");
        *(ptr_u *)&g_1424f8258 = v12;
        v9 = *(uint32_u *)&g_1424f8250;
    }
    if (v11 || v2->f0x74_32 != -1 || !((v12->f0x78_32 >> 14) & 1)) {
        if (((a2->f0x9c_32 ^ this->f0x9c_32) & 0xffffff00) != 0) {
            *(uint32_u *)v3 = v12->f0x82_16;
            v3 = v3 + 4;
        } else if (((a2->f0xa0_32 ^ this->f0xa0_32) & 0xffffff00) != 0) {
            *(uint32_u *)v3 = v12->f0x82_16;
            v3 = v3 + 4;
        } else if (((a2->f0xa4_32 ^ this->f0xa4_32) & 0xffffff00) != 0) {
            *(uint32_u *)v3 = v12->f0x82_16;
            v3 = v3 + 4;
        }
    } else {
        *(uint32_u *)v3 = v12->f0x82_16;
        v3 = v3 + 4;
    }
    if (((uint8_t)v9 & 4) != 0) {
        v14 = *(ptr_u *)&g_1424f8260;
    } else {
        *(uint32_u *)&g_1424f8250 = v9 | 4;
        v15 = (struct s_1405b9170_1 *)sub_140426720();
        v14 = (struct s_1405b43b0_35 *)sub_1405b9170(sub_1405cc2f0(), v15, u"Base");
        *(ptr_u *)&g_1424f8260 = v14;
        v9 = *(uint32_u *)&g_1424f8250;
    }
    if (v11 || v2->f0x74_32 != -1 || !((v14->f0x78_32 >> 14) & 1)) {
        v16 = a2->f0xe0_64;
        v17 = this->f0xe0_64;
        if ((uint32_t)VCALL(v1, 78)(v1, v17) /* likely */ == 0) {
            if (!v11) {
                v2->f0xc8_32 = v2->f0xc8_32 | 4;
            }
            v18 = v16 == 0;
        } else {
            v18 = v17 == v16;
        }
        v9 = *(uint32_u *)&g_1424f8250;
        if (v18) {
            v19 = (void *)this + 224;
        } else {
            v20 = *(ptr_u *)&g_1424f8260;
            v19 = (void *)this + 224;
            *(uint32_u *)v3 = v20->f0x82_16;
            v3 = v3 + 4;
        }
    } else {
        v19 = (void *)this + 224;
        *(uint32_u *)v3 = v14->f0x82_16;
        v3 = v3 + 4;
    }
    v21 = *(ptr_u *)v19;
    if (v21 == NULL || (v21->f0xf8_32 & 0x100) != 0) {
        return (uint64_t)v3;
    }
    if (((uint8_t)v9 & 8) != 0) {
        v22 = *(ptr_u *)&g_1424f8268;
    } else {
        *(uint32_u *)&g_1424f8250 = v9 | 8;
        v23 = (struct s_1405b9170_1 *)sub_140426720();
        v22 = (struct s_1405b43b0_37 *)sub_1405b9170(sub_1405cc2f0(), v23, u"RelativeLocation");
        *(ptr_u *)&g_1424f8268 = v22;
        v9 = *(uint32_u *)&g_1424f8250;
    }
    if ((!v11 && v2->f0x74_32 == -1 && (v22->f0x78_32 >> 14) & 1) || this->f0x1f0_32 != a2->f0x1f0_32 || this->f0x1f4_32 != a2->f0x1f4_32 || this->f0x1f8_32 != a2->f0x1f8_32) {
        *(uint32_u *)v3 = v22->f0x82_16;
        v3 = v3 + 4;
    }
    if (((uint8_t)v9 & 0x10) != 0) {
        v24 = *(ptr_u *)&g_1424f8270;
    } else {
        *(uint32_u *)&g_1424f8250 = v9 | 0x10;
        v25 = (struct s_1405b9170_1 *)sub_140426720();
        v24 = (struct s_1405b43b0_38 *)sub_1405b9170(sub_1405cc2f0(), v25, u"RelativeRotation");
        *(ptr_u *)&g_1424f8270 = v24;
    }
    if (v11 || v2->f0x74_32 != -1 || !((v24->f0x78_32 >> 14) & 1)) {
        if (((a2->f0x1fc_32 ^ this->f0x1fc_32) & 0xffffff00) == 0 && ((a2->f0x200_32 ^ this->f0x200_32) & 0xffffff00) == 0 && ((a2->f0x204_32 ^ this->f0x204_32) & 0xffffff00) == 0) {
            return (uint64_t)v3;
        }
    }
    *(uint32_u *)v3 = v24->f0x82_16;
    return (uint64_t)v3 + 4;
}
