/* sub_1418a7170 @ 0x1418a7170
 * 944 bytes, 25 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a000bc, unwind sub_141a000c8
 * calls:
 *   0x1418a71cc TlsGetValue (import)
 *   0x1418a71da sub_14180d7e0
 *   0x1418a71e7 sub_1417dbf90
 *   0x1418a71fd sub_1417c06e0
 *   0x1418a7225 (indirect)
 *   0x1418a7239 sub_14180a470
 *   0x1418a729d sub_141901710
 *   0x1418a72e8 (indirect)
 *   0x1418a7325 sub_141862ca0
 *   0x1418a7331 (indirect)
 *   0x1418a7342 sub_1418627e0
 *   0x1418a736c sub_141862690
 *   0x1418a7378 (indirect)
 *   0x1418a7381 sub_1418a9410
 *   0x1418a7389 sub_1418a97d0
 *   0x1418a739c (indirect)
 *   0x1418a73e2 TlsGetValue (import)
 *   0x1418a73f0 sub_14180d7e0
 *   0x1418a73fd sub_1417dbf90
 *   0x1418a7413 sub_1417c06e0
 *   0x1418a741f (indirect)
 *   0x1418a743e (indirect)
 *   0x1418a745d sub_141903ee0
 *   0x1418a746b TlsGetValue (import)
 *   0x1418a7479 sub_14180d7e0
 *   0x1418a7486 sub_1417d9950
 *   0x1418a749c sub_1417c07d0
 *   0x1418a74a8 sub_1418a9890
 *   0x1418a74bd TlsGetValue (import)
 *   0x1418a74cb sub_14180d7e0
 *   0x1418a74d8 sub_1417d9950
 *   0x1418a74ee sub_1417c07d0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_1418a7170(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a7170_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418a7170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418a7170_32 * */
    uint64_t f0x80_64; /* pointer */
    uint8_t f0x88_8;
    uint8_t _pad_0x89[3];
    uint32_t f0x8c_32;
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[1224];
    uint64_t f0x568_64;
    uint64_t f0x570_64;
    uint8_t _pad_0x578[8];
    uint16_t f0x580_16;
    uint8_t _pad_0x582[6];
    uint64_t f0x588_64;
    uint64_t f0x590_64;
    uint8_t _pad_0x598[56];
    uint16_t f0x5d0_16;
    uint8_t _pad_0x5d2[1];
    uint8_t f0x5d3_8;
    uint8_t _pad_0x5d4[80];
    uint32_t f0x624_32;
    uint32_t f0x628_32;
    uint32_t f0x62c_32;
    uint8_t f0x630_8;
    uint8_t _pad_0x631[55];
    union { uint32_t f0x668_32; float f0x668_f32; };
    union { uint32_t f0x66c_32; float f0x66c_f32; };
    union { uint32_t f0x670_32; float f0x670_f32; };
    uint8_t _pad_0x674[28];
    uint32_t f0x690_32;
    uint8_t _pad_0x694[4];
    uint32_t f0x698_32;
    uint8_t f0x69c_8;
    uint8_t _pad_0x69d[267];
    uint16_t f0x7a8_16;
    uint16_t f0x7aa_16;
    uint8_t _pad_0x7ac[4];
    uint64_t f0x7b0_64; /* struct s_141903ee0_0 * */
    union { uint32_t f0x7b8_32; float f0x7b8_f32; };
    uint8_t f0x7bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7170_0) == 1981, "");

struct s_1418a7170_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1296];
    uint64_t f0x518_64; /* struct s_1418a7170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7170_32) == 1312, "");

struct s_1418a7170_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418a7170_34 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7170_33) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a7170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[2];
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7170_34) == 72, "");

struct s_141901710_0; /* likely: accessed elsewhere (types.h) */

struct s_1418a7170_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a7170_35) == 12, "");

struct s_141903ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a7170 sub_1418a7170 (944 bytes)
// likely: that there is no result (heuristic)
void sub_1418a7170(struct s_1418a7170_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1418a7170_33 *v1, *v20;
    struct s_1417dbf90_0 *v2;
    uint32_t v3, v4, v13, v23;
    float v5, v6, v7, v18;
    uint128_t v8, v9, v17, v19;
    struct s_1418a7170_32 *v10, *v12, *v15, *v16;
    struct s_1418a7170_35 *v11;
    uint64_t v14, v22, v25;
    struct s_1417dbf90_0 *v21;
    int32_t v24, v26, v27;
    struct s_1417d9950_0 *v28;
    struct s_1417d9950_0 *v29;
    uint64_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;

    local_98 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)(a1->f0x78_64 + 1304);
    local_60 = 33;
    local_58 = (uint64_t)v1;
    local_50 = 0;
    v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v2 == NULL) {
        v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417dbf90(v2, 33);
    sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 66), 0);
    a1->f0x88_8 = 1;
    a1->f0x5d3_8 = 1;
    a1->f0x7bc_8 = 0;
    a1->f0x7a8_16 = (uint16_t)VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */;
    sub_14180a470((void *)a1 + 2008);
    if (a1->f0x698_32 != 0 && a3 == 0) {
        a1->f0x570_64 = a1->f0x568_64;
        a1->f0x580_16 = 0;
        a1->f0x590_64 = a1->f0x588_64;
    }
    if ((uint32_t)((a1->f0x98_64 - a1->f0x90_64) >> 3) != 0) {
        v3 = 0;
        do {
            sub_141901710(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)v3 << 3)));
            v4 = v3 + 1;
            v3 = v4;
        } while (v3 < (uint32_t)((a1->f0x98_64 - a1->f0x90_64) >> 3));
    }
    v5 = a1->f0x668_f32;
    v6 = a1->f0x66c_f32;
    v7 = a1->f0x670_f32;
    if ((a1->f0x630_8 & 2) != 0) {
        v8 = (uint128_t)as_u32(v5);
        v9 = (uint128_t)as_u32(v6);
    } else {
        v10 = (struct s_1418a7170_32 *)a1->f0x78_64;
        v11 = (struct s_1418a7170_35 *)VCALL(v10, 12)(v10, &local_78) /* likely */;
        v7 = v7 + v11->f0x8_f32;
        v8 = (uint128_t)as_u32(v5 + v11->f0x0_f32);
        v9 = (uint128_t)as_u32(v6 + v11->f0x4_f32);
    }
    *(float_u *)local_70 = v7;
    local_88 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    local_80 = *(uint32_u *)local_70;
    sub_141862ca0(a1->f0x8c_32, 13, &local_88) /* likely */;
    v12 = (struct s_1418a7170_32 *)a1->f0x78_64;
    VCALL(v12, 14)(v12) /* likely */;
    sub_1418627e0(a1->f0x8c_32, 21);
    if (a1->f0x690_32 == 4) {
        v13 = a1->f0x8c_32;
        if (a1->f0x69c_8 == 0) {
            v14 = 1;
        } else {
            v14 = 2;
        }
        sub_141862690(v13, 22, v14) /* likely */;
    }
    v15 = (struct s_1418a7170_32 *)a1->f0x78_64;
    VCALL(v15, 14)(v15) /* likely */;
    sub_1418a9410(a1, __noarg, __noarg, __noarg) /* likely */;
    a1->f0x7aa_16 = (uint16_t)sub_1418a97d0(a1);
    v16 = (struct s_1418a7170_32 *)a1->f0x78_64;
    v17 = VCALL(v16, 14)(v16) /* likely */;
    v18 = as_f32((uint32_t)v17) + a1->f0x7b8_f32;
    v19 = insert128(v17, as_u32(v18), 0, 32);
    a1->f0x7b8_f32 = v18;
    if (a1->f0x7b0_64 != 0) {
        v20 = *(ptr_u *)(a1->f0x78_64 + 1304);
        local_78 = 35;
        *(ptr_u *)local_70 = v20;
        local_68 = 0;
        v21 = (struct s_1417dbf90_0 *)TlsGetValue(v20->f0x80_32) /* likely */;
        if (v21 == NULL) {
            v21 = (struct s_1417dbf90_0 *)sub_14180d7e0(v20, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417dbf90(v21, 35);
        sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v20->f0x0_64 + 70), 0);
        v22 = VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */;
        v23 = a1->f0x624_32 - (uint16_t)v22;
        v24 = a1->f0x628_32 - v23;
        v25 = VCALL(&a1->f0x80_64, 90)((void *)a1 + 128, v23) /* likely */;
        v26 = (uint16_t)v25 - a1->f0x62c_32;
        v27 = v24 > v26 ? v24 : v26;
        if (v27 >= 1) {
            v19 = sub_141903ee0(a1->f0x7b0_64, (uint32_t)v27);
        }
        v28 = (struct s_1417d9950_0 *)TlsGetValue(v20->f0x80_32) /* likely */;
        if (v28 == NULL) {
            v28 = (struct s_1417d9950_0 *)sub_14180d7e0(v20, __noarg, __noarg, __noarg) /* likely */;
        }
        sub_1417d9950(v28, 35);
        sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v20->f0x0_64 + 70), 0);
    }
    sub_1418a9890(a1, v19);
    a1->f0x5d0_16 = 0;
    v29 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
    if (v29 == NULL) {
        v29 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
    }
    sub_1417d9950(v29, 33);
    sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 66), 0);
    return;
}
