/* sub_1418a6c80 @ 0x1418a6c80
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\fluids\Fluid.cpp
 * 1256 bytes, 38 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a000b0
 * calls:
 *   0x1418a6cdd TlsGetValue (import)
 *   0x1418a6ceb sub_14180d7e0
 *   0x1418a6cf8 sub_1417dbf90
 *   0x1418a6d0f sub_1417c06e0
 *   0x1418a6d26 sub_141773420
 *   0x1418a6d84 (indirect)
 *   0x1418a6e0f (indirect)
 *   0x1418a6e82 sub_141748260
 *   0x1418a6f83 sub_141809e90
 *   0x1418a6fe1 sub_1418a9320
 *   0x1418a7004 (indirect)
 *   0x1418a702c memset (import)
 *   0x1418a7042 memset (import)
 *   0x1418a70e2 (indirect)
 *   0x1418a70fd sub_1417734d0
 *   0x1418a7111 TlsGetValue (import)
 *   0x1418a711f sub_14180d7e0
 *   0x1418a712c sub_1417d9950
 *   0x1418a7143 sub_1417c07d0
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142086de0 "addParticles: Not all requested fluid particles created; max..."
 *   0x14209a228 "..\\..\\Core\\Common\\src\\fluids\\Fluid.cpp"
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: i32@rax sub_1418a6c80(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a6c80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1418a6c80_35 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6c80_1) == 84, "");

struct s_1418a6c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418a6c80_32 * */
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[1224];
    uint64_t f0x550_64; /* pointer */
    uint64_t f0x558_64;
    uint64_t f0x560_64;
    uint8_t _pad_0x568[32];
    uint64_t f0x588_64;
    uint64_t f0x590_64;
    uint8_t _pad_0x598[16];
    uint64_t f0x5a8_64;
    uint64_t f0x5b0_64;
    uint8_t _pad_0x5b8[25];
    uint8_t f0x5d1_8;
    uint8_t _pad_0x5d2[82];
    uint32_t f0x624_32;
    uint8_t _pad_0x628[120];
    uint64_t f0x6a0_64; /* pointer */
    uint8_t _pad_0x6a8[272];
    union { uint32_t f0x7b8_32; float f0x7b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6c80_0) == 1980, "");

struct s_1418a6c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418a6c80_36 * */
    uint8_t _pad_0x4c8[80];
    uint64_t f0x518_64; /* struct s_1418a6c80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6c80_32) == 1312, "");

struct s_1418a6c80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418a6c80_34 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6c80_33) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a6c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6c80_34) == 74, "");

struct s_1418a6c80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6c80_35) == 12, "");

struct s_1418a6c80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6312];
    uint32_t f0x18a8_32;
    uint32_t f0x18ac_32;
    uint8_t _pad_0x18b0[16];
    uint32_t f0x18c0_32;
    uint32_t f0x18c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6c80_36) == 6344, "");

struct s_1418a6c80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6c80_37) == 12, "");

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a6c80 sub_1418a6c80 (1256 bytes)
// likely: the result (heuristic)
int32_t sub_1418a6c80(struct s_1418a6c80_0 *a1, struct s_1418a6c80_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_1418a6c80_33 *v1;
    struct s_1417dbf90_0 *v2;
    uint32_t v3, v8, v10, v23, v24, v35, v36;
    void *v4, *v9, *v28, *v31, *v33, *v39;
    struct s_1418a6c80_35 *v5;
    uint64_t v6, v7, v11, v12, v14, v17, v18, v20, v22, v25, v26, v32, v37, v38;
    int32_t v13, v15, v16, v19, v21;
    struct s_1418a6c80_37 *v27;
    uint16_t v29, v34;
    float v30;
    struct s_1417d9950_0 *v40;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[32];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint64_t local_94;
    uint64_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    local_78 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)(a1->f0x78_64 + 1304);
    local_f8 = (uint64_t)v1;
    local_70 = 36;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 36);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 72), 0);
    if (a2->f0x0_64 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1 + 1352;
        sub_141773420(v4);
        shadow_1 = a2->f0x40_32;
        local_148 = a2->f0x44_32;
        local_144 = a2->f0x48_32;
        local_140 = a2->f0x50_32;
        v5 = (struct s_1418a6c80_35 *)a2->f0x8_64;
        local_108 = a2->f0x10_64;
        local_100 = a2->f0x18_64;
        local_118 = a2->f0x28_64;
        v6 = a1->f0x558_64 - a1->f0x550_64;
        v7 = VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */;
        v8 = a1->f0x624_32 - (uint32_t)(v6 >> 5) - (uint16_t)v7;
        v9 = (void *)a2->f0x0_64;
        v10 = *(uint32_u *)v9 < v8 ? *(uint32_u *)v9 : v8;
        shadow_0 = v10;
        if (shadow_2 != 0) {
            v11 = a1->f0x78_64 + 1216;
            v12 = *(uint64_u *)v11 + 6336;
            *(uint32_u *)v12 = *(uint32_u *)v12 + v10;
            v13 = *(uint32_u *)v12;
            v14 = *(uint64_u *)v11 + 6340;
            v15 = *(uint32_u *)v14;
            v16 = v13 < v15 ? v15 : v13;
            *(uint32_u *)v14 = v16;
            if (((uint8_t)VCALL(&a1->f0x80_64, 67)((void *)a1 + 128, (uint32_t)v16) /* likely */ & 8) != 0) {
                v17 = a1->f0x78_64 + 1216;
                v18 = *(uint64_u *)v17 + 6312;
                *(uint32_u *)v18 = *(uint32_u *)v18 + shadow_0;
                v19 = *(uint32_u *)v18;
                v20 = *(uint64_u *)v17 + 6316;
                v21 = *(uint32_u *)v20;
                *(uint32_u *)v20 = v19 < v21 ? v21 : v19;
            }
            v22 = shadow_0;
        } else {
            v23 = 4096 - (uint32_t)((a1->f0x558_64 - a1->f0x550_64) >> 5);
            v24 = v10 < v23 ? v10 : v23;
            shadow_0 = v24;
            v22 = v24;
        }
        if ((uint32_t)v22 != *(uint32_u *)a2->f0x0_64) {
            sub_141748260(206, "..\\..\\Core\\Common\\src\\fluids\\Fluid.cpp", 1060, 0, "addParticles: Not all requested fluid particles created; maximum reached.");
            v22 = shadow_0;
        }
        v25 = (int64_t)(a1->f0x558_64 - a1->f0x550_64) >> 5;
        *(uint64_u *)local_110 = v25;
        if ((uint32_t)v22 != 0) {
            v26 = shadow_1;
            v27 = (struct s_1418a6c80_37 *)local_108;
            v28 = (void *)local_100;
            v29 = 0;
            do {
                *(uint64_u *)local_138 = v5->f0x0_64;
                *(uint32_u *)&local_138[8] = v5->f0x8_32;
                if (a2->f0x10_64 == 0) {
                    *(uint64_u *)&local_138[12] = 0;
                    *(uint32_u *)&local_138[20] = 0;
                } else {
                    *(uint64_u *)&local_138[12] = v27->f0x0_64;
                    *(uint32_u *)&local_138[20] = v27->f0x8_32;
                    v27 = (void *)v27 + local_148;
                }
                if (a2->f0x18_64 == 0) {
                    *(uint32_u *)&local_138[24] = 0;
                } else {
                    v30 = *(float_u *)v28;
                    if (!(v30 > 0.0f)) {
                        *(uint32_u *)&local_138[24] = 0;
                    } else {
                        *(float_u *)&local_138[24] = v30 + a1->f0x7b8_f32;
                    }
                    v28 = v28 + local_144;
                }
                if (a2->f0x28_64 != 0) {
                    v31 = (void *)local_118;
                    *(uint16_u *)&local_138[28] = *(uint16_u *)v31;
                    local_118 = (uint64_t)v31 + local_140;
                }
                v32 = a1->f0x558_64;
                if (a1->f0x560_64 <= v32) {
                    sub_141809e90((void *)a1 + 1360, (uint32_t)(((int64_t)(v32 - a1->f0x550_64) >> 5 << 1) + 2));
                }
                v33 = (void *)a1->f0x558_64;
                *(uint128_u *)v33 = *(uint128_u *)local_138;
                *(uint128_u *)(v33 + 16) = *(uint128_u *)&local_138[16];
                a1->f0x558_64 = a1->f0x558_64 + 32;
                v34 = v29 + 1;
                v35 = shadow_0;
                v5 = (void *)v5 + v26;
                v26 = shadow_1;
                v29 = v34;
            } while (v29 < v35);
            v25 = *(uint64_u *)local_110;
            v22 = v35;
            v1 = (struct s_1418a6c80_33 *)local_f8;
        }
        sub_1418a9320(a1, ((uint64_t)(uint32_t)v25 << 5) + a1->f0x550_64, v22, shadow_3 == 0);
        if (a1->f0x5d1_8 != 0) {
            v36 = shadow_0;
            v37 = VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */;
            v38 = (uint16_t)v37 + *(uint32_u *)local_110;
            memset(a1->f0x5a8_64 + v38 * 12, 0, v36 * 12) /* likely */;
            memset(a1->f0x5b0_64 + (v38 << 1), 0, v36 << 1) /* likely */;
        }
        if (shadow_3 == 0) {
            local_c8 = 0;
            local_b8 = 0;
            local_9c = 0;
            local_94 = 0;
            local_88 = 0;
            local_e0 = a2->f0x8_64;
            local_d8 = a2->f0x10_64;
            local_d0 = a2->f0x18_64;
            local_c0 = a1->f0x588_64;
            local_a8 = a2->f0x40_32;
            local_a4 = a2->f0x44_32;
            local_a0 = a2->f0x48_32;
            local_98 = 4;
            local_e8 = (uint64_t)&shadow_0;
            if (shadow_2 != 0) {
                v39 = (void *)a1->f0x6a0_64;
                if (v39 != NULL) {
                    *(uint32_u *)v39 = 0;
                }
            }
            VCALL(&a1->f0x80_64, 25)((void *)a1 + 128, &local_e8, a5) /* likely */;
            a1->f0x590_64 = a1->f0x588_64;
        }
        sub_1417734d0(v4);
        v3 = shadow_0;
    }
    v40 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v40 == NULL) {
        v40 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v40, 36);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 72), 0);
    return v3;
}
