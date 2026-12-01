/* sub_1419034c0 @ 0x1419034c0
 * 1224 bytes, 33 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0112c
 * calls:
 *   0x141903558 TlsGetValue (import)
 *   0x141903566 sub_14180d7e0
 *   0x141903573 sub_1417dbf90
 *   0x141903589 sub_1417c06e0
 *   0x14190368b sub_1419039c0
 *   0x141903698 sub_141903a70
 *   0x1419036d0 sub_141903b20
 *   0x14190370d sub_141902490
 *   0x141903726 rand (import)
 *   0x141903754 rand (import)
 *   0x141903782 rand (import)
 *   0x141903883 sub_141901b30
 *   0x141903895 sub_141901ea0
 *   0x141903900 TlsGetValue (import)
 *   0x14190390e sub_14180d7e0
 *   0x14190391b sub_1417d9950
 *   0x141903931 sub_1417c07d0
 * structure: 17 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1419034c0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419034c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1419034c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419034c0_32 * */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[76];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[184];
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419034c0_0) == 392, "");

struct s_1419034c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1419034c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419034c0_32) == 128, "");

struct s_1419034c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64; /* struct s_1419034c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419034c0_33) == 1312, "");

struct s_1419034c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1419034c0_35 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419034c0_34) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1419034c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[78];
    uint16_t f0x4e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419034c0_35) == 80, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1419034c0 sub_1419034c0 (1224 bytes)
// likely: that there is no result (heuristic)
void sub_1419034c0(struct s_1419034c0_0 *a1, float a2)
{
    struct s_1419034c0_33 *v1;
    struct s_1419034c0_34 *v2;
    struct s_1417dbf90_0 *v3;
    float v4, v8, v15, v16, v26, v28, v29, v30, v32, v33, v34, v36, v37, v38, v39, v40, v41;
    uint16_t v5;
    bool v6, v11;
    uint64_t v7, v12, v17, v19, v25, v27, v31, v35;
    uint32_t v9, v10, v13, v14, v20, v21, v22, v42;
    struct s_1419034c0_0 *v18;
    uint128_t v23;
    int64_t v24;
    struct s_1417d9950_0 *v43;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint8_t local_118[16];
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_130 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)(a1->f0x8_64 + 120);
    v2 = (struct s_1419034c0_34 *)v1->f0x518_64;
    local_138 = (uint64_t)v2;
    local_108 = 39;
    local_100 = (uint64_t)v2;
    local_f8 = 0;
    v3 = (struct s_1417dbf90_0 *)TlsGetValue(v2->f0x80_32, v1) /* likely */;
    if (v3 == NULL) {
        v3 = (struct s_1417dbf90_0 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v3, 39);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 78), 0);
    v4 = a2 * a1->f0x10_f32 + a1->f0x178_f32;
    a1->f0x178_f32 = v4;
    v5 = f32_to_i64_trunc(v4);
    v6 = v5 == 0;
    if (!v6) {
        v7 = v5;
        v8 = a2 * a1->f0x3c_f32 / (float)(int64_t)(uint64_t)((uint32_t)(v7 / (a1->f0x28_32 * a1->f0x2c_32)) + 1);
        shadow_2 = as_u32(v8);
        v9 = v7 << 2;
        v10 = a1->f0x24_32;
        v11 = v9 <= v10;
        if (!v11) {
            if (v10 == 0) {
                v9 = 0;
            } else {
                v12 = 0;
                do {
                    *(uint32_u *)(a1->f0x180_64 + (v12 << 2)) = v12;
                    v13 = (uint32_t)v12 + 1;
                    v12 = v13;
                } while (v13 < a1->f0x24_32);
                v9 = 0;
            }
        }
        if (!v6) {
            v14 = 0;
            do {
                v15 = (float)(int64_t)(uint64_t)v14 * v8;
                shadow_1 = as_u32(v15 * a1->f0x60_f32);
                shadow_0 = as_u32(v15 * a1->f0x5c_f32);
                v16 = v15 * a1->f0x58_f32;
                shadow_3 = v14 + 1;
                if (v11) {
                    sub_141903a70(a1, __noarg, v9);
                } else {
                    sub_1419039c0(a1);
                }
                if (a1->f0x24_32 == 0) goto continue_b28;
                v17 = 0;
                v18 = (struct s_1419034c0_0 *)__clobbered_rcx;
                do {
                    if (v5 == 0) {
                        v2 = (struct s_1419034c0_34 *)local_138;
                        goto L_b30;
                    }
                    if (v11) {
                        v19 = sub_141903b20(a1, v9);
                        v18 = (struct s_1419034c0_0 *)__clobbered_rcx;
                    } else {
                        v19 = *(uint32_u *)(a1->f0x180_64 + (v17 << 2));
                    }
                    v20 = a1->f0x2c_32;
                    v21 = (uint32_t)v19 / v20;
                    v22 = (uint32_t)v19 % v20;
                    if (((uint8_t)v22 & 1) == 0) {
                        v23 = 0;
                    } else {
                        v23 = (uint128_t)as_u32(a1->f0x30_f32 * 0.5f);
                    }
                    if (a1->f0xbc_32 != 2) {
                        v24 = v22;
                    } else {
                        sub_141902490(a1, v21, v22, v23, /*out rax*/ &v25);
                        if ((uint8_t)v25 != 0) {
                            v18 = a1;
                            goto continue_b26;
                        }
                        v18 = a1;
                        v24 = v21;
                    }
                    v26 = a1->f0x14_f32;
                    v27 = rand(v18, v24) /* likely */;
                    v28 = as_f32(as_u32(v26) ^ 0x80000000);
                    v29 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v27)) * (v26 - v28) * 3.0517578e-5f + v28;
                    v30 = a1->f0x18_f32;
                    v31 = rand() /* likely */;
                    v32 = as_f32(as_u32(v30) ^ 0x80000000);
                    v33 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v31)) * (v30 - v32) * 3.0517578e-5f + v32;
                    v34 = a1->f0x1c_f32;
                    v35 = rand() /* likely */;
                    v36 = as_f32(as_u32(v34) ^ 0x80000000);
                    v37 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v35)) * (v34 - v36) * 3.0517578e-5f + v36;
                    v38 = (float)(int64_t)(uint64_t)v22 * a1->f0x34_f32 + v33;
                    v39 = (float)(int64_t)(uint64_t)v21 * a1->f0x30_f32 + (v29 + as_f32((uint32_t)v23));
                    v40 = as_f32(shadow_1) + a1->f0x6c_f32 + v39 * a1->f0x48_f32 + v38 * a1->f0x54_f32 + v37 * a1->f0x60_f32;
                    v41 = as_f32(shadow_0) + a1->f0x68_f32 + v39 * a1->f0x44_f32 + v38 * a1->f0x50_f32 + v37 * a1->f0x5c_f32;
                    local_128 = as_u32(v37 * a1->f0x58_f32 + (v16 + a1->f0x64_f32 + v39 * a1->f0x40_f32 + v38 * a1->f0x4c_f32));
                    local_124 = as_u32(v41);
                    local_120 = as_u32(v40);
                    sub_141901b30(a1, local_118, &local_128);
                    if ((uint8_t)sub_141901ea0(a1, &local_128, local_118) == 0) {
                        v2 = (struct s_1419034c0_34 *)local_138;
                        goto L_b30;
                    }
                    a1->f0x178_f32 = a1->f0x178_f32 - 1.0f;
                    v5 = v5 - 1;
                    v18 = (struct s_1419034c0_0 *)__clobbered_rcx;
                continue_b26:
                    v42 = (uint32_t)v17 + 1;
                    v17 = v42;
                } while (v42 < a1->f0x24_32);
                v8 = as_f32(shadow_2);
            continue_b28:
                v14 = shadow_3;
            } while (v5 != 0);
            v2 = (struct s_1419034c0_34 *)local_138;
        }
    }
L_b30:
    v43 = (struct s_1417d9950_0 *)TlsGetValue(v2->f0x80_32) /* likely */;
    if (v43 == NULL) {
        v43 = (struct s_1417d9950_0 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v43, 39);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 78), 0);
    return;
}
