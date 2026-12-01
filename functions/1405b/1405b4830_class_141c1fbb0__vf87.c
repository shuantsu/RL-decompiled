/* class_141c1fbb0::vf87 @ 0x1405b4830
 * name: class_141c1fbb0::vf87 (vtable); C name class_141c1fbb0__vf87
 * 451 bytes, 25 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c9f10, unwind sub_1419c9f30
 * calls:
 *   0x1405b4864 class_141c1f360::vf87
 *   0x1405b48a9 (indirect)
 *   0x1405b48cc sub_1405cc3f0
 *   0x1405b48d4 sub_1405cc3f0
 *   0x1405b48e6 sub_1405b9170
 *   0x1405b4970 sub_1405cc3f0
 *   0x1405b4978 sub_1405cc3f0
 *   0x1405b498a sub_1405b9170
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c0d690 u"TargetViewRotation"
 *   0x141c0d6b8 u"TargetEyeHeight"
 * globals:
 *   0x1424f8230 g_1424f8230 read|write 8
 *   0x1424f8238 g_1424f8238 read|write 4
 *   0x1424f8240 g_1424f8240 read|write 8
 * class: class_141c1fbb0 (slot 87, overrides class_141c1f360::vf87; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 87 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 87 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 87 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i64@rax class_141c1fbb0__vf87(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b4830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1240];
    uint32_t f0x4d8_32;
    uint32_t f0x4dc_32;
    uint32_t f0x4e0_32;
    uint32_t f0x4e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b4830_1) == 1256, "");

struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0x100_32, f0x280_64, f0x4b0_64, f0x4d8_32, f0x4dc_32, f0x4e0_32, f0x4e4_32 */

struct s_1405b9170_1; /* likely: accessed elsewhere (types.h) */

struct s_1405b9170_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b4830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b4830_32) == 132, "");

struct s_1405b4830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b4830_33) == 132, "");

struct s_1405b4830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b4830_34) == 120, "");

// 0x1405b4830 class_141c1fbb0__vf87 (451 bytes)
// likely: the result (heuristic)
uint64_t class_141c1fbb0__vf87(struct class_141c1fbb0 *this, struct s_1405b4830_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1405b4830_34 *v1;
    void *v2, *v3;
    uint32_t v4, v6;
    struct s_1405b4830_32 *v5;
    struct s_1405b9170_1 *v7;
    bool v8;
    struct s_1405b4830_33 *v9;
    struct s_1405b9170_1 *v10;

    v1 = (struct s_1405b4830_34 *)a6;
    v2 = (void *)class_141c1f360__vf87((struct class_141c1f360 *)this, a2, a3, a4, a5, v1);
    if ((this->f0x100_32 & 0x2000) == 0 || this->f0xcb_8 != 3) {
        return (uint64_t)v2;
    }
    v3 = (void *)this->f0x4b0_64;
    if ((uint64_t)v3 == this->f0x280_64) {
        return (uint64_t)v2;
    }
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    if (VCALL(v3, 182)(v3) /* likely */ == 0) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)&g_1424f8238;
    if (((uint8_t)v4 & 1) != 0) {
        v5 = *(ptr_u *)&g_1424f8230;
        v6 = v4;
    } else {
        *(uint32_u *)&g_1424f8238 = v4 | 1;
        v7 = (struct s_1405b9170_1 *)sub_1405cc3f0();
        v5 = (struct s_1405b4830_32 *)sub_1405b9170(sub_1405cc3f0(), v7, u"TargetViewRotation");
        *(ptr_u *)&g_1424f8230 = v5;
        v6 = *(uint32_u *)&g_1424f8238;
    }
    v8 = v1 == NULL;
    if (v8 || v1->f0x74_32 != -1 || !((v5->f0x78_32 >> 14) & 1)) {
        if (((a2->f0x4d8_32 ^ this->f0x4d8_32) & 0xffffff00) != 0) {
            *(uint32_u *)v2 = v5->f0x82_16;
            v2 = v2 + 4;
        } else if (((a2->f0x4dc_32 ^ this->f0x4dc_32) & 0xffffff00) != 0) {
            *(uint32_u *)v2 = v5->f0x82_16;
            v2 = v2 + 4;
        } else if (((a2->f0x4e0_32 ^ this->f0x4e0_32) & 0xffffff00) != 0) {
            *(uint32_u *)v2 = v5->f0x82_16;
            v2 = v2 + 4;
        }
    } else {
        *(uint32_u *)v2 = v5->f0x82_16;
        v2 = v2 + 4;
    }
    if (((uint8_t)v6 & 2) != 0) {
        v9 = *(ptr_u *)&g_1424f8240;
    } else {
        *(uint32_u *)&g_1424f8238 = v6 | 2;
        v10 = (struct s_1405b9170_1 *)sub_1405cc3f0();
        v9 = (struct s_1405b4830_33 *)sub_1405b9170(sub_1405cc3f0(), v10, u"TargetEyeHeight");
        *(ptr_u *)&g_1424f8240 = v9;
    }
    if ((!v8 && v1->f0x74_32 == -1 && (v9->f0x78_32 >> 14) & 1) || this->f0x4e4_32 != a2->f0x4e4_32) {
        *(uint32_u *)v2 = v9->f0x82_16;
        return (uint64_t)v2 + 4;
    }
    return (uint64_t)v2;
}
