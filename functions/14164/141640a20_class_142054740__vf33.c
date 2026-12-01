/* class_142054740::vf33 @ 0x141640a20
 * name: class_142054740::vf33 (vtable); C name class_142054740__vf33
 * 452 bytes, 26 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141640a82 (indirect)
 *   0x141640ab3 (indirect)
 *   0x141640ada sub_14146a320
 *   0x141640af1 sub_14146ac40
 *   0x141640b18 sub_1413c5580
 *   0x141640b31 sub_1413c5580
 *   0x141640b84 sub_14161bd80
 *   0x141640bb2 (indirect)
 *   0x141640bbc sub_141650390
 *   0x141640bca sub_1413c5580
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a134 "text"
 *   0x14201a170 "htmlText"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 33, introduced)
 * vtable slots:
 *   slot 33 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i64@rax class_142054740__vf33(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141640a20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141640a20_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141640a20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640a20_1) == 104, "");

struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14161bd80_2; /* likely: accessed elsewhere (types.h) */

struct s_141640a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14161bd80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640a20_32) == 32, "");

struct s_141640a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640a20_33) == 124, "");

struct s_14161bd80_0; /* likely: accessed elsewhere (types.h) */

struct s_141640a20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640a20_34) == 8, "");

struct s_141640a20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640a20_35) == 28, "");

struct s_141640a20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640a20_36) == 28, "");

struct s_141640a20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640a20_37) == 28, "");

// 0x141640a20 class_142054740__vf33 (452 bytes)
// likely: the result (heuristic)
uint64_t class_142054740__vf33(struct class_142054740 *this, struct s_141640a20_1 *a2, struct s_14161bd80_2 *a3, uint8_t a4)
{
    struct s_141640a20_33 *v1;
    struct s_14161bd80_0 *v2;
    uint32_t v3, v7, v10, v12, v15, v16, v19, v21;
    uint8_t v4;
    struct s_141640a20_34 *v5;
    uint64_t v6, v13, v17, v22;
    struct s_141640a20_35 *v8;
    struct s_141640a20_36 *v9;
    struct s_141640a20_37 *v11;
    uint128_t v14;
    void *v18, *v20;
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_0 = 0;
    v1 = (struct s_141640a20_33 *)a2->f0x28_64;
    v2 = *(ptr_u *)(this->f0x8_64 + 24);
    v3 = v1->f0x78_32 - 17;
    if (v3 > 11) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 0;
    }
    v4 = ~(v1->f0x70_8 >> 5);
    if ((v4 & 1) == 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 0;
    }
    v5 = (struct s_141640a20_34 *)a2->f0x60_64;
    if ((uint32_t)VCALL(v5, 82)(v5, v1) /* likely */ == 4) {
        if (a4 == 0) {
            v6 = sub_14146ac40(v5, shadow_0, 0);
            v7 = 2;
        } else {
            v6 = sub_14146a320(v5, &shadow_1);
            v7 = 1;
        }
        v8 = *(ptr_u *)v6;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        if (((uint8_t)v7 & 2) != 0) {
            v9 = *(ptr_u *)shadow_0;
            v7 = v7 & 0xfffffffd;
            v10 = v9->f0x18_32;
            v9->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_1413c5580(v9);
            }
        }
        if (((uint8_t)v7 & 1) != 0) {
            v11 = (struct s_141640a20_37 *)shadow_1;
            v12 = v11->f0x18_32;
            v11->f0x18_32 = v12 - 1;
            if (v12 == 1) {
                sub_1413c5580(v11);
            }
        }
        v13 = v8->f0x8_64 + 104;
        local_48 = 10;
        local_40 = 0;
        *(ptr_u *)local_38 = v8;
        if ((uint64_t)v8 != v13) {
            v8->f0x18_32 = v8->f0x18_32 + 1;
        } else {
            *(uint64_u *)local_58 = 0;
            v14 = *(uint128_u *)local_58;
            local_48 = 12;
            *(uint128_u *)local_38 = v14;
        }
        sub_14161bd80(v2, &local_48, a3);
        v15 = local_48;
        v16 = v15 & 0x1f;
        if ((uint8_t)v16 < 10) {
            v17 = v16;
        } else if (((uint8_t)(v15 >> 9) & 1) == 0) {
            v17 = sub_141650390(&local_48);
        } else {
            v18 = (void *)local_40;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 - 1;
            if (v19 != 1) {
                v17 = v16;
            } else {
                v20 = *(ptr_u *)&g_14251f348;
                v17 = VCALL(v20, 12)(v20, v18) /* likely */;
            }
        }
        v21 = v8->f0x18_32;
        v8->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            v17 = sub_1413c5580(v8);
        }
        v22 = (v17 & 0xffffffffffffff00) | 1;
    } else {
        v22 = this->vt->vf4(this, a2, a4 != 0 ? (uint64_t)"htmlText" : (uint64_t)"text", a3, 1) /* likely */;
    }
    return v22;
}
