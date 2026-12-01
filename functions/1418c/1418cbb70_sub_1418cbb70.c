/* sub_1418cbb70 @ 0x1418cbb70
 * 882 bytes, 43 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a004dd
 * calls:
 *   0x1418cbbbb TlsGetValue (import)
 *   0x1418cbbc9 sub_14180d7e0
 *   0x1418cbbd6 sub_1417dbf90
 *   0x1418cbbed sub_1417c06e0
 *   0x1418cbbfe sub_1418226a0
 *   0x1418cbc0e sub_1418226f0
 *   0x1418cbc29 (indirect)
 *   0x1418cbc64 (indirect)
 *   0x1418cbca2 (indirect)
 *   0x1418cbcb5 (indirect)
 *   0x1418cbd2c (indirect)
 *   0x1418cbd5b (indirect)
 *   0x1418cbd74 (indirect)
 *   0x1418cbe4f sub_1418cec30
 *   0x1418cbe8c TlsGetValue (import)
 *   0x1418cbe9a sub_14180d7e0
 *   0x1418cbea7 sub_1417d9950
 *   0x1418cbebe sub_1417c07d0
 * structure: 29 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1418cbb70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cbb70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cbb70_1) == 16, "");

struct s_1418cbb70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
    uint8_t _pad_0x80[80];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64; /* struct s_1418cbb70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cbb70_0) == 240, "");

struct s_1418cbb70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418cbb70_33 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cbb70_32) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418cbb70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cbb70_33) == 20, "");

struct s_1418cbb70_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_1418cbb70_35 * */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1418cbb70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cbb70_34) == 88, "");

struct s_1418cbb70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cbb70_35) == 12, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418cbb70 sub_1418cbb70 (882 bytes)
// likely: that there is no result (heuristic)
void sub_1418cbb70(struct s_1418cbb70_0 *a1, struct s_1418cbb70_1 *a2)
{
    struct s_1418cbb70_32 *v1;
    struct s_1417dbf90_0 *v2;
    uint32_t v3, v5, v8, v15, v19, v23, v24, v28, v29;
    void *v4, *v6, *v7, *v11, *v12, *v13, *v16, *v18, *v21, *v22, *v26, *v27;
    struct s_1418cbb70_34 *v9;
    uint64_t v10, v17, v20, v25;
    struct s_1418cbb70_35 *v14;
    struct s_1417d9950_0 *v30;
    uint64_t local_68;
    uint8_t local_60[16];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;

    local_68 = 0xfffffffffffffffe;
    v1 = (struct s_1418cbb70_32 *)a1->f0xe8_64;
    local_48 = 9;
    local_40 = (uint64_t)v1;
    local_38 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 9);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 18), 0);
    a1->f0x40_32 = a1->f0x40_32 + 1;
    v3 = (uint32_t)sub_1418226a0(a2->f0x8_64 + 40);
    v4 = (void *)sub_1418226f0(a2->f0x8_64 + 40);
    v5 = v3;
    while (v5 != 0) {
        v6 = *(ptr_u *)v4;
        if ((uint32_t)VCALL(v6, 1)(v6) /* likely */ - 5 > 2) goto continue_b39;
        *(uint64_u *)local_60 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_60[8] = 0xff7fffff7f7fffff;
        local_50 = 0xff7fffff;
        local_4c = 0xff7fffff;
        v7 = *(ptr_u *)v4;
        VCALL(v7, 36)(v7, local_60) /* likely */;
        if ((uint32_t)((a1->f0x78_64 - a1->f0x70_64) >> 3) == 0) goto continue_b39;
        v8 = 0;
        do {
            v9 = (struct s_1418cbb70_34 *)a1->f0x70_64;
            v10 = (uint64_t)v8 << 3;
            for (;;) {
                v9 = *(ptr_u *)((void *)v9 + v10);
                if (v9 == NULL) break;
                if (a1->f0x48_64 != 0) {
                    v11 = (void *)v9->f0x18_64;
                    if ((uint32_t)VCALL(v11, 5)(v11) /* likely */ == 4) goto continue_b37;
                    v12 = (void *)v9->f0x18_64;
                    if ((uint32_t)VCALL(v12, 5)(v12) /* likely */ == 5) goto continue_b37;
                }
                if (!(*(float_u *)&local_60[12] >= v9->f0x0_f32)) goto continue_b37;
                if (*(float_u *)local_60 > v9->f0xc_f32) goto continue_b37;
                if (!(as_f32(local_50) >= v9->f0x4_f32)) goto continue_b37;
                if (*(float_u *)&local_60[4] > v9->f0x10_f32) goto continue_b37;
                if (!(as_f32(local_4c) >= v9->f0x8_f32)) goto continue_b37;
                if (*(float_u *)&local_60[8] > v9->f0x14_f32) goto continue_b37;
                v13 = (void *)v9->f0x40_64;
                if (v13 != NULL) {
                    VCALL(v13, 0)(v13) /* likely */;
                }
                v9->f0x40_64 = 0;
                v14 = (struct s_1418cbb70_35 *)v9->f0x38_64;
                if (v14 != NULL) {
                    v15 = v14->f0x8_32;
                    v14->f0x8_32 = v15 - 1;
                    if (v15 == 1) {
                        v16 = (void *)v9->f0x18_64;
                        VCALL(v16, 137)(v16, v14->f0x0_64) /* likely */;
                        v17 = v9->f0x38_64;
                        if (v17 != 0) {
                            v18 = *(ptr_u *)&g_1425578d0;
                            VCALL(v18, 5)(v18, v17) /* likely */;
                            v9->f0x38_64 = 0;
                        }
                        if ((uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3) != 0) {
                            v19 = 0;
                            do {
                                v20 = a1->f0x58_64;
                                v21 = (void *)(v20 + ((uint64_t)v19 << 3));
                                if (*(uint64_u *)v21 != (uint64_t)v14) goto continue_b28;
                                v22 = (void *)a1->f0x60_64;
                                if (v19 != (uint32_t)(((uint64_t)v22 - v20) >> 3) - 1) {
                                    *(uint64_u *)v21 = *(uint64_u *)(v22 - 8);
                                }
                                a1->f0x60_64 = a1->f0x60_64 - 8;
                            continue_b28:
                                v23 = v19 + 1;
                                v19 = v23;
                            } while (v19 < (uint32_t)((a1->f0x60_64 - a1->f0x58_64) >> 3));
                        }
                        if ((uint32_t)((a1->f0xd8_64 - a1->f0xd0_64) >> 3) != 0) {
                            v24 = 0;
                            do {
                                v25 = a1->f0xd0_64;
                                v26 = (void *)(v25 + ((uint64_t)v24 << 3));
                                if (*(uint64_u *)v26 != (uint64_t)v14) goto continue_b35;
                                v27 = (void *)a1->f0xd8_64;
                                if (v24 != (uint32_t)(((uint64_t)v27 - v25) >> 3) - 1) {
                                    *(uint64_u *)v26 = *(uint64_u *)(v27 - 8);
                                }
                                a1->f0xd8_64 = a1->f0xd8_64 - 8;
                            continue_b35:
                                v28 = v24 + 1;
                                v24 = v28;
                            } while (v24 < (uint32_t)((a1->f0xd8_64 - a1->f0xd0_64) >> 3));
                        }
                    }
                }
                v9->f0x38_64 = 0;
                sub_1418cec30(a1, v9, a1->f0x40_32);
            continue_b37:
                v10 = 80;
            }
            v29 = v8 + 1;
            v8 = v29;
        } while (v8 < (uint32_t)((a1->f0x78_64 - a1->f0x70_64) >> 3));
    continue_b39:
        v5 = v5 - 1;
        v4 = v4 + 8;
    }
    v30 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v30 == NULL) {
        v30 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v30, 9);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 18), 0);
    return;
}
