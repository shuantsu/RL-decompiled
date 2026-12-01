/* sub_14120a670 @ 0x14120a670
 * source (likely, from 8 reporter calls): crypto\evp\signature.c:32-292
 * contains code of (likely; no name: none is this function's alone): evp_signature_new (crypto\evp\signature.c:32), evp_signature_from_algorithm (crypto\evp\signature.c:54-270)
 * 2526 bytes, 96 blocks, 530 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120a685 __chkstk
 *   0x14120a6dc sub_1411e1a00
 *   0x14120a6e9 sub_1411f1920
 *   0x14120a6ff sub_1411f1a40
 *   0x14120a70f sub_1411f1b40
 *   0x14120a716 sub_1411ecba0
 *   0x14120a724 sub_1411f1920
 *   0x14120a73c sub_1411f1a40
 *   0x14120a74d sub_1411f1b40
 *   0x14120a762 sub_1411e1720
 *   0x14120a767 sub_1411f1920
 *   0x14120a77f sub_1411f1a40
 *   0x14120a790 sub_1411f1b40
 *   0x14120a7a1 sub_14124a500
 *   0x14120a7b3 sub_14124c820
 *   0x14120afba sub_1411f1920
 *   0x14120afd2 sub_1411f1a40
 *   0x14120afe3 sub_1411f1b40
 *   0x14120b008 sub_1411e1720
 *   0x14120b011 sub_141249be0
 *   0x14120b01a sub_1411ecb70
 *   0x14120b02f sub_1411e1720
 * structure: 53 ifs, 1 switches, 1 loops, 13 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82fa0 "crypto\\evp\\signature.c"
 *   0x141f82fb8 "evp_signature_new"
 *   0x141f82fd0 "evp_signature_from_algorithm"
 * interface:
 *   signature: i64@rax sub_14120a670(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120a670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a670_1) == 32, "");

struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14120a670_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141249be0_0 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a670_32) == 248, "");

struct s_14120a670_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120a670_33) == 12, "");

// 0x14120a670 sub_14120a670 (2526 bytes)
// likely: the result (heuristic)
uint64_t sub_14120a670(uint32_t a1, struct s_14120a670_1 *a2, struct s_141249be0_0 *a3)
{
    void *v1;
    struct s_14120a670_32 *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    struct s_14120a670_33 *v7;
    bool v27;
    int32_t v28;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;

    __chkstk();
    v1 = (void *)a2->f0x10_64;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    v2 = (struct s_14120a670_32 *)sub_1411e1a00(248);
    if (v2 != NULL) {
        v3 = sub_1411ecba0();
        v2->f0x28_64 = v3;
        if (v3 != 0) {
            v2->f0x18_64 = (uint64_t)a3;
            sub_14124a500(a3);
            v2->f0x20_32 = 1;
            v2->f0x0_32 = a1;
            v4 = sub_14124c820(a2);
            v2->f0x8_64 = v4;
            if (v4 != 0) {
                v2->f0x10_64 = a2->f0x18_64;
                v5 = *(uint32_u *)v1;
                if (v5 != 0) {
                    v6 = v5;
                    v7 = v1 + 8;
                    v8 = 0;
                    v9 = 0;
                    v10 = 0;
                    v11 = 0;
                    v12 = 0;
                    v13 = 0;
                    v14 = 0;
                    v15 = 0;
                    v16 = 0;
                    v17 = 0;
                    do {
                        v18 = v6 - 1;
                        if (v18 > 24) {
                            v19 = v11;
                            v20 = v16;
                            v21 = v17;
                            v22 = v12;
                            v23 = v13;
                            v24 = v14;
                            v25 = v15;
                        } else {
                            switch ((int64_t)(int32_t)v18) {
                            case 0:
                                if (v2->f0x30_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v2->f0x30_64 = v7->f0x0_64;
                                    v8 = v8 + 1;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 1:
                                if (v2->f0x38_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v11 = v11 + 1;
                                    v2->f0x38_64 = v7->f0x0_64;
                                    local_58 = v11;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 2:
                                if (v2->f0x40_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v11 = v11 + 1;
                                    v2->f0x40_64 = v7->f0x0_64;
                                    local_58 = v11;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 3:
                                if (v2->f0x48_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v2->f0x48_64 = v7->f0x0_64;
                                    v10 = v10 + 1;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 4:
                                if (v2->f0x50_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v2->f0x50_64 = v7->f0x0_64;
                                    v10 = v10 + 1;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 5:
                                if (v2->f0x58_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v2->f0x58_64 = v7->f0x0_64;
                                    v9 = v9 + 1;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 6:
                                if (v2->f0x60_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v2->f0x60_64 = v7->f0x0_64;
                                    v9 = v9 + 1;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 7:
                                if (v2->f0x68_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v2->f0x68_64 = v7->f0x0_64;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 8:
                                if (v2->f0x70_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v16 = v16 + 1;
                                    v2->f0x70_64 = v7->f0x0_64;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 9:
                                if (v2->f0x78_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v16 = v16 + 1;
                                    v2->f0x78_64 = v7->f0x0_64;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 10:
                                if (v2->f0x80_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v2->f0x80_64 = v7->f0x0_64;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 11:
                                if (v2->f0x88_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v2->f0x88_64 = v7->f0x0_64;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 12:
                                if (v2->f0x90_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v17 = v17 + 1;
                                    v2->f0x90_64 = v7->f0x0_64;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 13:
                                if (v2->f0x98_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v17 = v17 + 1;
                                    v2->f0x98_64 = v7->f0x0_64;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 14:
                                if (v2->f0xa0_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v2->f0xa0_64 = v7->f0x0_64;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 15:
                                if (v2->f0xa8_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v2->f0xa8_64 = v7->f0x0_64;
                                    v8 = v8 + 1;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 16:
                                if (v2->f0xb0_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v2->f0xb0_64 = v7->f0x0_64;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 17:
                                if (v2->f0xb8_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v12 = v12 + 1;
                                    v2->f0xb8_64 = v7->f0x0_64;
                                    local_54 = v12;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 18:
                                if (v2->f0xc0_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v12 = v12 + 1;
                                    v2->f0xc0_64 = v7->f0x0_64;
                                    local_54 = v12;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 19:
                                if (v2->f0xc8_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v13 = v13 + 1;
                                    v2->f0xc8_64 = v7->f0x0_64;
                                    local_50 = v13;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 20:
                                if (v2->f0xd0_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v13 = v13 + 1;
                                    v2->f0xd0_64 = v7->f0x0_64;
                                    local_50 = v13;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 21:
                                if (v2->f0xd8_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v14 = v14 + 1;
                                    v2->f0xd8_64 = v7->f0x0_64;
                                    local_4c = v14;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 22:
                                if (v2->f0xe0_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v14 = v14 + 1;
                                    v2->f0xe0_64 = v7->f0x0_64;
                                    local_4c = v14;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 23:
                                if (v2->f0xe8_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v15 = v15 + 1;
                                    v2->f0xe8_64 = v7->f0x0_64;
                                    local_48 = v15;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            case 24:
                                if (v2->f0xf0_64 != 0) {
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                } else {
                                    v15 = v15 + 1;
                                    v2->f0xf0_64 = v7->f0x0_64;
                                    local_48 = v15;
                                    v19 = v11;
                                    v20 = v16;
                                    v21 = v17;
                                    v22 = v12;
                                    v23 = v13;
                                    v24 = v14;
                                    v25 = v15;
                                }
                                break;
                            default:
                                __unreachable();
                            }
                        }
                        v26 = v7->f0x8_32;
                        v6 = v26;
                        v7 = (void *)v7 + 16;
                    } while (v6 != 0);
                    if (v8 == 2) {
                        if (v19 != 0) {
                            if (v19 != 2) goto L_b91;
                            if (v10 == 0) goto L_14120af3e;
                        } else if (v10 == 0) {
                            if (v9 != 0) goto L_14120af43;
                            if (v20 != 0) goto L_14120af4d;
                            if (v21 != 0) goto L_14120af5e;
                            if (v2->f0x80_64 != 0) goto L_14120af78;
                            v27 = v2->f0xa0_64 == 0;
                            goto L_b81;
                        }
                        if (v10 != 2) goto L_b91;
                    L_14120af3e:
                        if (v9 != 0) {
                        L_14120af43:
                            if (v9 != 2) goto L_b91;
                        }
                        if (v20 != 0) {
                        L_14120af4d:
                            if (v20 != 2 || v2->f0x68_64 == 0) goto L_b91;
                        }
                        if (v21 != 0) {
                        L_14120af5e:
                            if (v21 != 2) goto L_b91;
                            v27 = v2->f0x88_64 == 0;
                        L_b81:
                            if (v27) goto L_b91;
                        }
                        if (v2->f0x80_64 != 0) {
                        L_14120af78:
                            if (v2->f0x68_64 == 0) goto L_b91;
                        }
                        if (v2->f0xa0_64 == 0 || v2->f0x88_64 != 0) {
                            if ((v22 & 0xfffffffd) == 0 && (v23 & 0xfffffffd) == 0 && (v24 & 0xfffffffd) == 0 && (v25 & 0xfffffffd) == 0) {
                                return (uint64_t)v2;
                            }
                        }
                    }
                }
            L_b91:
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\signature.c", 270, "evp_signature_from_algorithm");
                sub_1411f1b40(6, 193, 0) /* likely */;
            }
            v28 = v2->f0x20_32;
            v2->f0x20_32 = v28 - 1;
            if (v28 > 1) {
                return 0;
            }
            sub_1411e1720();
            sub_141249be0(v2->f0x18_64);
            sub_1411ecb70(v2->f0x28_64);
            sub_1411e1720();
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\signature.c", 32, "evp_signature_new");
        sub_1411f1b40(6, 0xc0100, 0) /* likely */;
        sub_1411e1720();
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\signature.c", (uint32_t)((uint64_t)v2 + 26), "evp_signature_new");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 6), 0xc0100, 0) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\signature.c", 54, "evp_signature_from_algorithm");
    sub_1411f1b40(6, 0xc0100, 0) /* likely */;
    return 0;
}
