/* class_141c1f360::vf87 @ 0x1405b1c90
 * name: class_141c1f360::vf87 (vtable); C name class_141c1f360__vf87
 * 488 bytes, 32 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c98b0, unwind sub_1419c98d0
 * calls:
 *   0x1405b1ccc sub_1405b0840
 *   0x1405b1d07 sub_1405cbbe0
 *   0x1405b1d0f sub_1405cbbe0
 *   0x1405b1d21 sub_1405b9170
 *   0x1405b1d6e (indirect)
 *   0x1405b1dbd sub_1405cbbe0
 *   0x1405b1dc5 sub_1405cbbe0
 *   0x1405b1dd7 sub_1405b9170
 *   0x1405b1e1c (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c0d650 u"PlayerReplicationInfo"
 *   0x141c0d680 u"Pawn"
 * globals:
 *   0x1424f8218 g_1424f8218 read|write 8
 *   0x1424f8220 g_1424f8220 read|write 4
 *   0x1424f8228 g_1424f8228 read|write 8
 * class: class_141c1f360 (slot 87, overrides sub_1405b0840; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 87 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 87 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 87 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: i64@rax class_141c1f360__vf87(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b1c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1c90_1) == 656, "");

struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0xf8_32, f0x280_64, f0x288_64 */

struct s_1405b9170_1; /* likely: accessed elsewhere (types.h) */

struct s_1405b9170_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b1c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1c90_32) == 132, "");

struct s_1405b1c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1c90_33) == 132, "");

struct s_1405b1c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b1c90_34) == 204, "");

// 0x1405b1c90 class_141c1f360__vf87 (488 bytes)
// likely: the result (heuristic)
void *class_141c1f360__vf87(struct class_141c1f360 *this, struct s_1405b1c90_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3;
    struct s_1405b1c90_34 *v2;
    uint32_t v4, v6;
    struct s_1405b1c90_32 *v5, *v12;
    struct s_1405b9170_1 *v7;
    bool v8, v11, v17;
    uint64_t v9, v10, v15, v16;
    struct s_1405b1c90_33 *v13;
    struct s_1405b9170_1 *v14;

    v1 = (void *)a5;
    v2 = (struct s_1405b1c90_34 *)a6;
    v3 = (void *)sub_1405b0840((struct class_141b7eaa0 *)this, a2, a3, a4, v1, v2);
    if ((this->f0xf8_32 & 0x200000) == 0 || this->f0xcb_8 != 3) {
        return v3;
    }
    v4 = *(uint32_u *)&g_1424f8220;
    if (((uint8_t)v4 & 1) != 0) {
        v5 = *(ptr_u *)&g_1424f8218;
        v6 = v4;
    } else {
        *(uint32_u *)&g_1424f8220 = v4 | 1;
        v7 = (struct s_1405b9170_1 *)sub_1405cbbe0();
        v5 = (struct s_1405b1c90_32 *)sub_1405b9170(sub_1405cbbe0(), v7, u"PlayerReplicationInfo");
        *(ptr_u *)&g_1424f8218 = v5;
        v6 = *(uint32_u *)&g_1424f8220;
    }
    v8 = v2 == NULL;
    if (v8 || v2->f0x74_32 != -1 || !((v5->f0x78_32 >> 14) & 1)) {
        v9 = a2->f0x288_64;
        v10 = this->f0x288_64;
        if ((uint32_t)VCALL(v1, 78)(v1, v10) /* likely */ == 0) {
            if (!v8) {
                v2->f0xc8_32 = v2->f0xc8_32 | 4;
            }
            v11 = v9 == 0;
        } else {
            v11 = v10 == v9;
        }
        v6 = *(uint32_u *)&g_1424f8220;
        if (!v11) {
            v12 = *(ptr_u *)&g_1424f8218;
            *(uint32_u *)v3 = v12->f0x82_16;
            v3 = v3 + 4;
        }
    } else {
        *(uint32_u *)v3 = v5->f0x82_16;
        v3 = v3 + 4;
    }
    if (((uint8_t)v6 & 2) != 0) {
        v13 = *(ptr_u *)&g_1424f8228;
    } else {
        *(uint32_u *)&g_1424f8220 = v6 | 2;
        v14 = (struct s_1405b9170_1 *)sub_1405cbbe0();
        v13 = (struct s_1405b1c90_33 *)sub_1405b9170(sub_1405cbbe0(), v14, u"Pawn");
        *(ptr_u *)&g_1424f8228 = v13;
    }
    if (!v8 && v2->f0x74_32 == -1 && (v13->f0x78_32 >> 14) & 1) {
        *(uint32_u *)v3 = v13->f0x82_16;
        return v3 + 4;
    }
    v15 = a2->f0x280_64;
    v16 = this->f0x280_64;
    if ((uint32_t)VCALL(v1, 78)(v1, v16) /* likely */ == 0) {
        if (!v8) {
            v2->f0xc8_32 = v2->f0xc8_32 | 4;
        }
        v17 = v15 == 0;
    } else {
        v17 = v16 == v15;
    }
    if (v17) {
        return v3;
    }
    v13 = *(ptr_u *)&g_1424f8228;
    *(uint32_u *)v3 = v13->f0x82_16;
    return v3 + 4;
}
