/* sub_141902970 @ 0x141902970
 * 1286 bytes, 29 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0110c
 * calls:
 *   0x141902a02 TlsGetValue (import)
 *   0x141902a10 sub_14180d7e0
 *   0x141902a1d sub_1417dbf90
 *   0x141902a33 sub_1417c06e0
 *   0x141902a97 sub_141902490
 *   0x141902abd rand (import)
 *   0x141902aeb rand (import)
 *   0x141902b1f rand (import)
 *   0x141902b58 rand (import)
 *   0x141902cb1 sub_141901b30
 *   0x141902cc6 sub_1419031d0
 *   0x141902cd7 sub_141901ea0
 *   0x141902d44 sub_141902ec0
 *   0x141902d6e TlsGetValue (import)
 *   0x141902d7f sub_14180d7e0
 *   0x141902dca QueryPerformanceCounter (import)
 *   0x141902e1b sub_1417c07d0
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_141902970(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419019c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141902970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141902970_32 * */
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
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
    uint64_t f0x178_64; /* pointer */
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902970_0) == 388, "");

struct s_141902970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141902970_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902970_32) == 128, "");

struct s_141902970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64; /* struct s_141902970_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902970_33) == 1312, "");

struct s_141902970_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141902970_35 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902970_34) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_141902970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902970_35) == 78, "");

struct s_141902970_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_141902970_37 * */
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902970_36) == 116, "");

struct s_141902970_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2128];
    uint64_t f0x850_64;
    uint8_t _pad_0x858[4];
    uint32_t f0x85c_32;
    uint64_t f0x860_64;
    uint8_t _pad_0x868[16];
    uint64_t f0x878_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902970_37) == 2176, "");

// 0x141902970 sub_141902970 (1286 bytes)
// likely: that there is no result (heuristic)
void sub_141902970(struct s_141902970_0 *a1, uint128_t a2)
{
    struct s_141902970_33 *v1;
    struct s_141902970_34 *v2;
    struct s_1417dbf90_0 *v3;
    uint32_t v4, v5, v7, v36, v37, v39;
    uint128_t v6;
    uint64_t v8, v11, v15, v20, v26, v41;
    void *v9, *v18, *v22;
    float v10, v12, v13, v14, v16, v17, v19, v21, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34,
        v35;
    struct s_141902970_36 *v38;
    struct s_141902970_37 *v40;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_108 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)(a1->f0x8_64 + 120);
    v2 = (struct s_141902970_34 *)v1->f0x518_64;
    local_d0 = 38;
    local_c8 = (uint64_t)v2;
    local_c0 = 0;
    v3 = (struct s_1417dbf90_0 *)TlsGetValue(v2->f0x80_32, v1) /* likely */;
    if (v3 == NULL) {
        v3 = (struct s_1417dbf90_0 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v3, 38);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 76), 0);
    v4 = 0;
    v5 = 0;
    while (v4 != a1->f0x2c_32) {
        if (((uint8_t)v4 & 1) == 0) {
            v6 = 0;
        } else {
            v6 = (uint128_t)as_u32(a1->f0x30_f32 * 0.5f);
        }
        if (a1->f0x28_32 == 0) goto continue_b22;
        v7 = 0;
        do {
            if (a1->f0xbc_32 == 2) {
                sub_141902490(a1, v7, v4, v6, /*out rax*/ &v8);
                if ((uint8_t)v8 != 0) goto continue_b21;
            }
            v9 = (void *)(((uint64_t)v5 << 5) + a1->f0x178_64);
            v10 = a1->f0x14_f32;
            v11 = rand() /* likely */;
            v12 = as_f32(as_u32(v10) ^ 0x80000000);
            v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v11)) * (v10 - v12) * 3.0517578e-5f + v12;
            v14 = a1->f0x18_f32;
            v15 = rand() /* likely */;
            v16 = as_f32(as_u32(v14) ^ 0x80000000);
            v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v15)) * (v14 - v16) * 3.0517578e-5f + v16;
            v18 = v9 + 24;
            if (*(uint8_t *)v18 != 0) {
                v19 = f32_min_x86(a1->f0x180_f32, a1->f0x1c_f32);
                v20 = rand() /* likely */;
                v21 = as_f32(as_u32(v19) ^ 0x80000000);
                v22 = v9 + 28;
                v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v20)) * (v19 - v21) * 3.0517578e-5f + v21 + *(float_u *)v22;
                *(float_u *)v22 = v23;
                v24 = a1->f0x1c_f32;
                if (!(v23 > v24)) {
                    v24 = f32_max_x86(v23, as_f32(as_u32(v24) ^ 0x80000000));
                }
                *(float_u *)v22 = v24;
            } else {
                v25 = a1->f0x1c_f32;
                v26 = rand() /* likely */;
                v27 = as_f32(as_u32(v25) ^ 0x80000000);
                *(float_u *)(v9 + 28) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v26)) * (v25 - v27) * 3.0517578e-5f + v27;
            }
            v28 = *(float_u *)(v9 + 28);
            v29 = (float)(int64_t)(uint64_t)v4 * a1->f0x34_f32;
            v30 = (float)(int64_t)(uint64_t)v7 * a1->f0x30_f32 + as_f32((uint32_t)v6);
            v31 = v30 * a1->f0x48_f32 + a1->f0x6c_f32 + v29 * a1->f0x54_f32 + v28 * a1->f0x60_f32;
            v32 = v30 * a1->f0x44_f32 + a1->f0x68_f32 + v29 * a1->f0x50_f32 + v28 * a1->f0x5c_f32;
            v33 = v30 * a1->f0x40_f32 + a1->f0x64_f32 + v29 * a1->f0x4c_f32 + v28 * a1->f0x58_f32;
            local_e0 = as_u32(v33);
            local_dc = as_u32(v32);
            local_d8 = as_u32(v31);
            v34 = v13 * a1->f0x48_f32 + v31 + v17 * a1->f0x54_f32;
            v35 = v13 * a1->f0x44_f32 + v32 + v17 * a1->f0x50_f32;
            local_100 = as_u32(v13 * a1->f0x40_f32 + v33 + v17 * a1->f0x4c_f32);
            local_fc = as_u32(v35);
            local_f8 = as_u32(v34);
            sub_141901b30(a1, &local_f0, &local_100);
            if (*(uint8_t *)v18 == 0) {
                if ((uint8_t)sub_141901ea0(a1, &local_100, &local_f0) == 0) {
                    *(uint8_t *)v18 = 0;
                } else {
                    *(uint8_t *)v18 = 1;
                    *(uint32_u *)v9 = local_100;
                    *(uint32_u *)(v9 + 4) = local_fc;
                    *(uint32_u *)(v9 + 8) = local_f8;
                    *(uint32_u *)(v9 + 12) = local_f0;
                    *(uint32_u *)(v9 + 16) = local_ec;
                    *(uint32_u *)(v9 + 20) = local_e8;
                }
            } else {
                sub_1419031d0(a1, v9, a2);
            }
            if ((uint8_t)sub_141902ec0(a1, __noarg, v9, &local_e0, &local_f0) == 0) goto break_b23;
            v5 = v5 + 1;
        continue_b21:
            v36 = v7 + 1;
            v7 = v36;
        } while (v7 != a1->f0x28_32);
    continue_b22:
        v37 = v4 + 1;
        v4 = v37;
    }
break_b23:
    v38 = (struct s_141902970_36 *)TlsGetValue(v2->f0x80_32) /* likely */;
    if (v38 == NULL) {
        v38 = (struct s_141902970_36 *)sub_14180d7e0(v2, __noarg, __noarg, __noarg) /* likely */;
    }
    v39 = (uint32_t)((int64_t)(v38->f0x10_64 - v38->f0x8_64) / 56) - 1;
    if (v39 >= 39) {
        v40 = (struct s_141902970_37 *)v38->f0x60_64;
        if (v40->f0x850_64 != 0) {
            QueryPerformanceCounter(&shadow_0, v39) /* likely */;
            v40->f0x878_64 = shadow_0 - v40->f0x878_64;
            v38->f0x70_32 = v38->f0x70_32 - 1;
            v40->f0x85c_32 = v40->f0x85c_32 + 1;
            v40->f0x860_64 = v40->f0x860_64 + v40->f0x878_64;
            v38->f0x68_64 = v38->f0x68_64 - 4;
            v41 = (uint64_t)*(uint32_u *)v38->f0x68_64 * 56 + v38->f0x60_64 + 24;
            *(uint64_u *)v41 = *(uint64_u *)v41 + v40->f0x878_64;
        }
    }
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v2->f0x0_64 + 76), 0);
    return;
}
