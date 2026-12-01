/* sub_1407cdc10 @ 0x1407cdc10
 * 1034 bytes, 28 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdd00
 * calls:
 *   0x1407cdc29 __chkstk
 *   0x1407cdd07 atexit
 *   0x1407cdd38 sub_140324c10
 *   0x1407cde16 sub_14038bc00
 *   0x1407cde8f sub_1407a20f0
 *   0x1407cded0 sub_1407a8340
 *   0x1407cdf6a sub_140791400
 *   0x1407cdf73 sub_1407a8720
 *   0x1407cdfb6 sub_1407a8340
 *   0x1407cdfc5 sub_1407a8720
 *   0x1407cdfe4 sub_140324820
 *   0x1407cdff4 __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424fe7d8 g_1424fe7d8 read|write|stored 8
 *   0x1424fe7e0 g_1424fe7e0 read|write 4,8
 *   0x1424fe7e4 g_1424fe7e4 read|write 4
 *   0x1424fe7e8 g_1424fe7e8 read|write 4
 * interface:
 *   signature: void sub_1407cdc10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a8340_2; /* likely: accessed elsewhere (types.h) */

struct s_1407cdc10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cdc10_2) == 12, "");

struct s_1407cdc10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cdc10_1) == 12, "");

struct s_1407cdc10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[452];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[32];
    uint64_t f0x2e0_64; /* pointer */
    uint8_t _pad_0x2e8[8];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[28];
    uint64_t f0x310_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cdc10_0) == 792, "");

struct s_1407cdc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cdc10_32) == 28, "");

struct s_1407cdc10_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cdc10_33) == 24, "");

struct s_1407cdc10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cdc10_34) == 136, "");

struct s_1407a8340_0; /* likely: accessed elsewhere (types.h) */

// 0x1407cdc10 sub_1407cdc10 (1034 bytes)
// likely: that there is no result (heuristic)
void sub_1407cdc10(struct s_1407cdc10_0 *a1, struct s_1407cdc10_1 *a2, struct s_1407cdc10_2 *a3, struct s_1407a8340_2 *a4)
{
    float v1, v2, v3, v4, v5, v6, v14, v15, v16, v17, v18;
    void *v7, *v19;
    struct s_1407cdc10_34 *v8;
    uint64_t v9, v10, v13, v23, v25;
    uint32_t v11, v22;
    int32_t v12, v26, v27;
    struct s_1407cdc10_32 *v20;
    uint128_t v21;
    struct s_1407cdc10_33 *v24;
    uint8_t local_1a58[16];
    uint8_t local_1a48[8];
    uint8_t local_1a40[4];
    uint64_t local_1a38;
    uint64_t local_1a30;
    uint64_t local_1a28;
    uint64_t local_1a20;
    uint128_t local_1a18;
    uint8_t local_1a08[8];
    uint32_t local_1a00;
    uint64_t local_19f8;
    uint64_t local_19e8;
    uint64_t local_19e0;
    uint32_t local_19d8;
    uint8_t local_19d0[40];
    uint32_t local_19a8;
    uint32_t local_19a4;
    uint32_t local_19a0;
    uint32_t local_199c;
    uint32_t local_1998;
    uint32_t local_1994;
    uint32_t local_1990;
    uint32_t local_198c;
    uint64_t local_1988;
    uint128_t local_1978;
    uint128_t local_1968;
    uint128_t local_1958;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;

    __chkstk();
    v1 = a3->f0x8_f32;
    v2 = a2->f0x8_f32;
    v3 = a3->f0x4_f32;
    v4 = a2->f0x4_f32;
    v5 = a3->f0x0_f32;
    v6 = a2->f0x0_f32;
    *(float_u *)local_1a58 = v6 - v5;
    *(float_u *)&local_1a58[4] = v4 - v3;
    *(float_u *)&local_1a58[8] = v2 - v1;
    *(float_u *)&local_1a58[12] = v6 + v5;
    *(float_u *)local_1a48 = v4 + v3;
    *(float_u *)&local_1a48[4] = v2 + v1;
    *(uint8_t *)local_1a40 = 1;
    if (a1->f0x2f0_32 == 0) {
        v7 = (void *)a1->f0x2e0_64;
        if (v7 == NULL) {
            return;
        }
        local_19a8 = as_u32(v6);
        local_19a4 = as_u32(v4);
        local_19a0 = as_u32(v2);
        local_199c = 0;
        local_1998 = as_u32(v5);
        local_1994 = as_u32(v3);
        local_1990 = as_u32(v1);
        local_198c = 0;
        local_1988 = (uint64_t)v7;
        local_1978 = *(uint128_u *)(v7 + 224);
        local_1968 = *(uint128_u *)(v7 + 240);
        local_1958 = *(uint128_u *)(v7 + 256);
        local_88 = 0;
        local_78 = 0;
        local_68 = (uint64_t)v7;
        local_60 = 0;
        sub_140791400(&local_19a8);
        sub_1407a8720(&local_19a8);
        while (local_1988 != 0) {
            v8 = (struct s_1407cdc10_34 *)local_68;
            v9 = v8->f0x80_64;
            sub_1407a8340(*(uint64_u *)((((-1 - (int64_t)-(int32_t)(v9 != 0)) & (uint64_t)v8) | v9) + ((int64_t)(int32_t)local_60 << 3)), local_1a58, a4);
            local_60 = local_60 + 1;
            sub_1407a8720(&local_19a8);
        }
        local_78 = 0;
        v10 = local_88;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    } else {
        v11 = *(uint32_u *)&g_1424fe7e8;
        if (((uint8_t)v11 & 1) == 0) {
            *(uint32_u *)&g_1424fe7e8 = v11 | 1;
            *(uint64_u *)&g_1424fe7d8 = 0;
            *(uint64_u *)&g_1424fe7e0 = 0;
            atexit(sub_141a11210);
        }
        v12 = *(uint32_u *)&g_1424fe7e4;
        *(uint32_u *)&g_1424fe7e0 = 0;
        if (v12 <= -1 && v12 != 0) {
            *(uint32_u *)&g_1424fe7e4 = 0;
            v13 = *(uint64_u *)&g_1424fe7d8;
            if (v13 != 0) {
                *(uint64_u *)&g_1424fe7d8 = sub_140324c10(v13, 0, 8) /* likely */;
            }
        }
        local_19e8 = (uint64_t)a1;
        local_19e0 = (uint64_t)a1;
        local_19d8 = 0;
        v14 = a2->f0x0_f32;
        v15 = a2->f0x4_f32;
        v16 = a2->f0x8_f32;
        *(float_u *)local_1a58 = v14 - a3->f0x0_f32;
        *(float_u *)&local_1a58[4] = v15 - a3->f0x4_f32;
        *(float_u *)&local_1a58[8] = v16 - a3->f0x8_f32;
        *(float_u *)&local_1a58[12] = v14 + a3->f0x0_f32;
        v17 = v15 + a3->f0x4_f32;
        *(float_u *)local_1a48 = v17;
        v18 = v16 + a3->f0x8_f32;
        *(float_u *)&local_1a48[4] = v18;
        *(uint8_t *)local_1a40 = 1;
        local_1a38 = (uint64_t)&local_19e8;
        v19 = (void *)a1 + 768;
        local_1a30 = (uint64_t)v19;
        local_1a28 = (uint64_t)v19;
        local_1a20 = (uint64_t)&a1->f0x310_64;
        local_19f8 = (uint64_t)&g_1424fe7d8;
        if (a1->f0x2bc_32 != 0) {
            v20 = (struct s_1407cdc10_32 *)sub_14038bc00(local_1a58, local_19d0, (void *)a1 + 864);
            v21 = *(uint128_u *)v20;
            local_1a18 = v21;
            *(uint64_u *)local_1a08 = v20->f0x10_64;
            v22 = v20->f0x18_32;
            v19 = (void *)local_1a28;
        } else {
            v21 = *(uint128_u *)local_1a58;
            local_1a18 = v21;
            v23 = ((uint64_t)as_u32(v18) << 32) | as_u32(v17);
            *(uint64_u *)local_1a48 = v23;
            *(uint64_u *)local_1a08 = v23;
            v22 = *(uint32_u *)local_1a40;
        }
        local_1a00 = v22;
        v24 = *(ptr_u *)v19;
        if (as_f32((uint32_t)v_shuffle32x4(v21, v21, 3, 3, 7, 7)) >= v24->f0x0_f32) {
            if (v24->f0xc_f32 >= as_f32((uint32_t)v21)) {
                if (*(float_u *)local_1a08 >= v24->f0x4_f32) {
                    if (v24->f0x10_f32 >= as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 5, 5))) {
                        if (*(float_u *)&local_1a08[4] >= v24->f0x8_f32) {
                            if (v24->f0x14_f32 >= as_f32((uint32_t)v_shuffle32x4(v21, v21, 2, 2, 6, 6))) {
                                sub_1407a20f0(v24, &local_1a38);
                            }
                        }
                    }
                }
            }
        }
        if (*(int32_u *)&g_1424fe7e0 >= 1) {
            v25 = 0;
            v26 = 0;
            do {
                sub_1407a8340((uint64_t)*(uint16_u *)(a1->f0x310_64 + ((int64_t)*(int32_u *)(v25 + *(uint64_u *)&g_1424fe7d8) << 3) + 6) * 176 + a1->f0xf0_64, local_1a58, a4);
                v27 = v26 + 1;
                v25 = v25 + 4;
                v26 = v27;
            } while (v26 < *(int32_u *)&g_1424fe7e0);
        }
    }
    return;
}
