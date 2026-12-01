/* sub_140580e70 @ 0x140580e70
 * 467 bytes, 8 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140580fc1 sub_140581920
 *   0x140580fd6 (indirect)
 *   0x14058101c (indirect)
 *   0x140581029 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140580e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140580e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580e70_0) == 104, "");

struct s_140580e70_2 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580e70_2) == 6, "");

struct s_140580e70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580e70_1) == 132, "");

// 0x140580e70 sub_140580e70 (467 bytes)
// likely: the result (heuristic)
uint64_t sub_140580e70(struct s_140580e70_0 *a1, struct s_140580e70_1 *a2, struct s_140580e70_2 *a3)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v28;
    uint16_t v27;
    uint64_t v29;
    void *v30;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x20_8 & 1;
    v2 = a2->f0x30_32;
    local_88 = a2->f0x0_32;
    local_80 = a2->f0x60_32;
    v3 = a2->f0x34_32;
    local_84 = v2;
    v4 = a2->f0x4_32;
    local_58 = v3;
    v5 = a2->f0x8_32;
    local_78 = v4;
    v6 = a2->f0x64_32;
    local_74 = v5;
    v7 = a2->f0x68_32;
    local_38 = v6;
    v8 = a2->f0x38_32;
    local_34 = v7;
    v9 = a2->f0x3c_32;
    local_54 = v8;
    v10 = a2->f0xc_32;
    local_50 = v9;
    v11 = a2->f0x10_32;
    local_70 = v10;
    v12 = a2->f0x6c_32;
    local_6c = v11;
    v13 = a2->f0x70_32;
    local_30 = v12;
    v14 = a2->f0x40_32;
    local_2c = v13;
    v15 = a2->f0x44_32;
    local_4c = v14;
    v16 = a2->f0x14_32;
    local_48 = v15;
    v17 = a2->f0x18_32;
    local_68 = v16;
    v18 = a2->f0x74_32;
    local_64 = v17;
    v19 = a2->f0x78_32;
    local_28 = v18;
    v20 = a2->f0x48_32;
    local_24 = v19;
    v21 = a2->f0x4c_32;
    local_44 = v20;
    v22 = a2->f0x1c_32;
    local_40 = v21;
    v23 = a2->f0x20_32;
    local_60 = v22;
    v24 = a2->f0x7c_32;
    local_5c = v23;
    v25 = a2->f0x80_32;
    local_20 = v24;
    v26 = a2->f0x50_32;
    local_1c = v25;
    local_3c = v26;
    local_7c = 0;
    if (v1 == 0) {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if ((uint32_t)sub_140581920() == 0) goto L_b5;
        }
        if ((a1->f0x20_8 & 1) == 0) {
            VCALL(a1, 6)(a1) /* likely */;
        }
    }
L_b5:
    v27 = a3->f0x4_16;
    v28 = v27 > 447 ? 448 : (uint32_t)v27;
    if (v28 == 0) {
        v29 = 448;
    } else {
        v30 = *(ptr_u *)&g_1424f43b0;
        v29 = VCALL(v30, 134)(v30, a1->f0x60_64, a3->f0x0_16, a3->f0x2_16, v28, &local_88, 0xffffffff) /* likely */;
    }
    return v29;
}
