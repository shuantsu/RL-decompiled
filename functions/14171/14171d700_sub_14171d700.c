/* sub_14171d700 @ 0x14171d700
 * 1098 bytes, 62 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171d7ee sub_1417117f0
 *   0x14171d82f sub_1417117f0
 *   0x14171d84c sub_1417117f0
 *   0x14171d944 sub_14171e140
 *   0x14171d957 sub_141716ad0
 *   0x14171d96a sub_14170d780
 *   0x14171d9ac sub_141716ad0
 *   0x14171dad9 __security_check_cookie
 *   0x14171daf4 sub_141711240
 *   0x14171db04 sub_141711240
 *   0x14171db14 sub_141711240
 *   0x14171db24 sub_141711240
 *   0x14171db34 sub_141711240
 *   0x14171db44 sub_141711240
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206da38 "Invalid bit depth for grayscale image"
 *   0x14206da60 "Invalid bit depth for RGB image"
 *   0x14206da80 "Invalid bit depth for paletted image"
 *   0x14206daa8 "Invalid bit depth for grayscale+alpha image"
 *   0x14206dad8 "Invalid bit depth for RGBA image"
 *   0x14206db00 "Invalid image color type specified"
 *   0x14206db28 "Invalid compression type specified"
 *   0x14206db50 "Invalid filter type specified"
 *   0x14206db70 "Invalid interlace type specified"
 * interface:
 *   signature: void sub_14171d700(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171d700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[52];
    uint64_t f0x190_64; /* pointer */
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64; /* struct s_14171d700_0 * */
    uint8_t _pad_0x1a8[28];
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[4];
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
    uint8_t _pad_0x208[76];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[20];
    uint8_t f0x26c_8;
    uint8_t _pad_0x26d[1];
    uint8_t f0x26e_8;
    uint8_t f0x26f_8;
    uint8_t f0x270_8;
    uint8_t f0x271_8;
    uint8_t f0x272_8;
    uint8_t f0x273_8;
    uint8_t f0x274_8;
    uint8_t _pad_0x275[435];
    uint8_t f0x428_8;
    uint8_t _pad_0x429[3];
    uint8_t f0x42c_8;
    uint8_t _pad_0x42d[59];
    uint8_t f0x468_8;
    uint8_t _pad_0x469[71];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171d700_0) == 1204, "");

// 0x14171d700 sub_14171d700 (1098 bytes)
// likely: that there is no result (heuristic)
void sub_14171d700(struct s_14171d700_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v3, v5, v7, v12, v14;
    uint64_t v2, v11;
    uint8_t v4, v6, v8, v9, v10, v13;
    uint8_t local_48;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;
    uint8_t local_40;
    uint8_t local_3f;
    uint8_t local_3e;
    uint8_t local_3d;
    uint8_t local_3c;
    uint8_t local_3b;
    uint8_t local_3a;
    uint8_t local_39;
    uint8_t local_38;
    uint8_t local_37;
    uint8_t local_36;
    uint8_t local_35;
    uint8_t local_34;

    v1 = a5;
    v2 = a2;
    if (v1 == 0) {
        if ((uint32_t)a4 > 16 || !(((uint32_t)0x10116 >> ((uint32_t)a4 & 0x1f)) & 1)) {
            sub_141711240(a1, "Invalid bit depth for grayscale image") /* likely */;
            __trap("bp");
        }
        a1->f0x273_8 = 1;
    } else if (v1 == 2) {
        if (((uint32_t)(a4 - 8) & 0xfffffff7) != 0) {
            sub_141711240(a1, "Invalid bit depth for RGB image") /* likely */;
            __trap("bp");
        }
        a1->f0x273_8 = 3;
    } else if (v1 == 3) {
        if ((uint32_t)a4 > 8 || !(((uint32_t)278 >> ((uint32_t)a4 & 0x1f)) & 1)) {
            sub_141711240(a1, "Invalid bit depth for paletted image") /* likely */;
            __trap("bp");
        }
        a1->f0x273_8 = 1;
    } else if (v1 == 4) {
        if (((uint32_t)(a4 - 8) & 0xfffffff7) != 0) {
            sub_141711240(a1, "Invalid bit depth for grayscale+alpha image") /* likely */;
            __trap("bp");
        }
        a1->f0x273_8 = 2;
    } else {
        if (v1 != 6) {
            sub_141711240(a1, "Invalid image color type specified") /* likely */;
            __trap("bp");
        }
        if (((uint32_t)(a4 - 8) & 0xfffffff7) != 0) {
            sub_141711240(a1, "Invalid bit depth for RGBA image") /* likely */;
            __trap("bp");
        }
        a1->f0x273_8 = 4;
    }
    v3 = a6;
    if (v3 == 0) {
        v4 = v3;
    } else {
        sub_1417117f0(a1, "Invalid compression type specified");
        v4 = 0;
    }
    v5 = a7;
    if (((a1->f0x428_8 & 4) == 0 || (a1->f0x154_32 & 0x1000) != 0 || ((v1 - 2) & 0xfffffffb) != 0 || v5 != 64) && v5 != 0) {
        sub_1417117f0(a1, "Invalid filter type specified");
        v6 = 0;
    } else {
        v6 = v5;
    }
    v7 = a8;
    if (v7 < 2) {
        v8 = v7;
    } else {
        sub_1417117f0(a1, "Invalid interlace type specified");
        v8 = 1;
    }
    v9 = a1->f0x273_8;
    a1->f0x270_8 = a4;
    a1->f0x26f_8 = v1;
    a1->f0x26c_8 = v8;
    a1->f0x42c_8 = v6;
    v10 = v9 * (uint8_t)a4;
    a1->f0x272_8 = v10;
    a1->f0x468_8 = v4;
    a1->f0x1f0_32 = a2;
    a1->f0x1f4_32 = a3;
    if (v10 < 8) {
        v11 = (v10 * v2 + 7) >> 3;
    } else {
        v11 = ((uint64_t)v10 >> 3) * v2;
    }
    a1->f0x200_64 = v11;
    local_40 = (uint8_t)(a2 >> 24);
    local_3f = (uint8_t)(a2 >> 16);
    local_3e = (uint8_t)(a2 >> 8);
    local_3c = (uint8_t)(a3 >> 24);
    local_3b = (uint8_t)(a3 >> 16);
    a1->f0x274_8 = v9;
    local_34 = v8;
    local_3a = (uint8_t)(a3 >> 8);
    a1->f0x1fc_32 = a2;
    a1->f0x271_8 = a4;
    local_3d = a2;
    local_39 = a3;
    local_38 = a4;
    local_37 = v1;
    local_36 = v4;
    local_35 = v6;
    sub_14171e140(a1, 0x49484452, 13);
    sub_141716ad0(a1);
    sub_14170d780(a1, &local_40, 13);
    v12 = a1->f0x254_32;
    local_45 = v12;
    local_48 = (uint8_t)(v12 >> 24);
    local_47 = (uint8_t)(v12 >> 16);
    local_46 = (uint8_t)(v12 >> 8);
    a1->f0x4b0_32 = 130;
    sub_141716ad0(a1);
    v13 = a1->f0x26e_8;
    a1->f0x190_64 = (uint64_t)sub_14170eb10;
    a1->f0x198_64 = (uint64_t)sub_14170eb80;
    a1->f0x1a0_64 = (uint64_t)a1;
    if (v13 == 0) {
        if (a1->f0x26f_8 == 3 || a1->f0x270_8 < 8) {
            a1->f0x26e_8 = 8;
        } else {
            a1->f0x26e_8 = 248;
        }
    }
    v14 = a1->f0x158_32;
    if (((uint8_t)v14 & 1) == 0) {
        a1->f0x1d8_32 = a1->f0x26e_8 != 8;
    }
    if (((uint8_t)v14 & 2) == 0) {
        a1->f0x1c8_32 = 0xffffffff;
    }
    if (((uint8_t)v14 & 4) == 0) {
        a1->f0x1d4_32 = 8;
    }
    if (((uint8_t)v14 & 8) == 0) {
        a1->f0x1d0_32 = 15;
    }
    if (((uint8_t)v14 & 0x10) == 0) {
        a1->f0x1cc_32 = 8;
    }
    if (!((v14 >> 24) & 1)) {
        a1->f0x1ec_32 = 0;
    }
    if (!((v14 >> 25) & 1)) {
        a1->f0x1dc_32 = a1->f0x1c8_32;
    }
    if (!((v14 >> 26) & 1)) {
        a1->f0x1e8_32 = a1->f0x1d4_32;
    }
    if (!((v14 >> 27) & 1)) {
        a1->f0x1e4_32 = a1->f0x1d0_32;
    }
    if (!((v14 >> 28) & 1)) {
        a1->f0x1e0_32 = a1->f0x1cc_32;
    }
    a1->f0x1c4_32 = 0;
    a1->f0x154_32 = 1;
    return;
}
