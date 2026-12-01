/* sub_141822760 @ 0x141822760
 * source (likely, from 2 reporter calls): ..\..\Physics\src\Actor.cpp
 * 2203 bytes, 70 blocks, 526 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe730, unwind sub_1419fe750, unwind sub_1419fe770, unwind sub_1419fe790, unwind sub_1419fe7b0, unwind sub_1419fe7d0, unwind sub_1419fe7f0, unwind sub_1419fe810
 * calls:
 *   0x1418227a1 memset (import)
 *   0x1418227f3 sub_14181c0b0
 *   0x14182281f sub_1409c5b10
 *   0x14182287f (indirect)
 *   0x1418228e3 (indirect)
 *   0x1418228f5 class_14209ee50::class_14209ee50
 *   0x141822960 (indirect)
 *   0x141822976 (indirect)
 *   0x141822980 (indirect)
 *   0x14182298d sub_141838b70
 *   0x141822998 sub_1418e47f0
 *   0x1418229b5 (indirect)
 *   0x1418229c7 class_14209d768::class_14209d768
 *   0x141822a04 (indirect)
 *   0x141822a1c (indirect)
 *   0x141822a29 sub_141838b70
 *   0x141822a34 sub_1418def70
 *   0x141822a51 (indirect)
 *   0x141822a63 class_14209e698::class_14209e698
 *   0x141822aba (indirect)
 *   0x141822ad2 (indirect)
 *   0x141822adf sub_141838b70
 *   0x141822aea sub_1418e2b40
 *   0x141822b07 (indirect)
 *   0x141822b19 class_14209dfa8::class_14209dfa8
 *   0x141822b6c (indirect)
 *   0x141822b84 (indirect)
 *   0x141822b91 sub_141838b70
 *   0x141822b9c sub_1418e0dc0
 *   0x141822bb9 (indirect)
 *   0x141822bcb class_14209f4b0::class_14209f4b0
 *   0x141822c1e (indirect)
 *   0x141822c36 (indirect)
 *   0x141822c43 sub_141838b70
 *   0x141822c4e sub_1418e6320
 *   0x141822c6b (indirect)
 *   0x141822c7d class_14209fcb0::class_14209fcb0
 *   0x141822cf6 sub_141748260
 *   0x141822d01 (indirect)
 *   0x141822d0f (indirect)
 *   0x141822d38 sub_141748260
 *   0x141822d49 (indirect)
 *   0x141822d61 (indirect)
 *   0x141822d6e sub_141838b70
 *   0x141822d79 sub_1418e7f60
 *   0x141822d96 (indirect)
 *   0x141822da8 class_14209be50::class_14209be50
 *   0x141822e30 (indirect)
 *   0x141822e48 (indirect)
 *   0x141822e55 sub_141838b70
 *   0x141822e60 sub_1418d9630
 *   0x141822e7d (indirect)
 *   0x141822e8f class_14209cbe0::class_14209cbe0
 *   0x141822f4f (indirect)
 *   0x141822f67 (indirect)
 *   0x141822f74 sub_141838b70
 *   0x141822f7f sub_1418dc610
 *   0x141822f93 (indirect)
 *   0x141822f9b (indirect)
 *   0x141822fa9 (indirect)
 *   0x141822fbb (indirect)
 * structure: 33 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142083158 "..\\..\\Physics\\src\\Actor.cpp"
 *   0x142083310 "createActor: Dynamic triangle mesh instantiated!"
 *   0x142083350 "createActor: Software cooked triangle mesh instantiated in h..."
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * interface:
 *   signature: i64@rax sub_141822760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141822760_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[36];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64; /* struct s_141822760_32 * */
            uint8_t _pad_0x50[8];
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t _pad_0x5c[36];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint16_t f0x9c_16;
            uint16_t f0x9e_16;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[20];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[28];
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64; /* struct s_141822760_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141822760_1) == 256, "");

struct s_141822760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141822760_0) == 64, "");

struct class_142075960; /* likely: a class, its layout is in types.h */

struct s_141822760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141822760_32) == 24, "");

struct class_14209ee50; /* likely: a class, its layout is in types.h */

struct class_14209cbe0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct class_14209d768; /* likely: a class, its layout is in types.h */

struct class_14209e698; /* likely: a class, its layout is in types.h */

struct class_14209dfa8; /* likely: a class, its layout is in types.h */

struct class_14209f4b0; /* likely: a class, its layout is in types.h */

struct s_141822760_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141822760_33) == 24, "");

struct class_14209fcb0; /* likely: a class, its layout is in types.h */

struct class_14209be50; /* likely: a class, its layout is in types.h */

struct s_141822760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141822760_34) == 40, "");

struct s_141822760_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141822760_35) == 48, "");

// 0x141822760 sub_141822760 (2203 bytes)
// likely: the result (heuristic)
void *sub_141822760(struct s_141822760_0 *a1, struct s_141822760_1 *a2)
{
    uint64_t v1, v4, v16, v37, v43, v50;
    uint32_t v2, v3, v8;
    float v5;
    struct class_142075960 *v6;
    struct s_141822760_32 *v7;
    void *v9, *v12, *v13, *v14, *v15, *v17, *v19, *v20, *v21, *v23, *v24, *v25, *v27, *v28, *v29, *v31,
        *v32, *v33, *v35, *v38, *v39, *v41, *v44, *v45, *v46, *v48, *v51, *v52, *v53;
    struct class_14209ee50 *v10;
    struct class_14209cbe0 *v11;
    struct class_14209d768 *v18;
    struct class_14209e698 *v22;
    struct class_14209dfa8 *v26;
    struct class_14209cbe0 *v30;
    struct class_14209f4b0 *v34;
    struct s_141822760_33 *v36, *v42, *v49;
    struct class_14209fcb0 *v40;
    struct class_14209be50 *v47;
    uint128_t local_158;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint16_t local_110;
    uint16_t local_10e;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint16_t local_e8;
    uint16_t local_e6;
    uint32_t local_e4;
    uint32_t local_e0;
    uint128_t local_dc;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint8_t local_b4[16];
    uint32_t local_a4;
    uint128_t local_a0;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_68;
    uint8_t local_60[36];
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_68 = 0xfffffffffffffffe;
    memset(&local_148, 0, 224) /* likely */;
    local_148 = a2->f0x8_32;
    v1 = a1->f0x18_64;
    local_140 = v1;
    local_128 = a1->f0x8_64;
    local_138 = a1->f0x20_64;
    if (v1 == 0) {
        sub_14181c0b0((void *)a1 + 80, local_60, (void *)a2 + 12);
        local_104 = local_3c;
        v2 = local_38;
        v3 = local_34;
        v4 = (uint64_t)local_60;
    } else {
        local_104 = a2->f0x30_32;
        v2 = a2->f0x34_32;
        v3 = a2->f0x38_32;
        v4 = (uint64_t)a2 + 12;
    }
    local_100 = v2;
    local_fc = v3;
    sub_1409c5b10(v4, &local_158);
    local_f8 = local_158;
    local_e8 = a2->f0x40_16;
    local_110 = a1->f0x38_16;
    local_10e = a1->f0x3a_16;
    local_10c = a1->f0x3c_32;
    local_e6 = a2->f0x42_16;
    local_e4 = a2->f0x3c_32;
    local_108 = a1->f0x2c_32;
    v5 = a2->f0x58_f32;
    if (!f32_lessgreater(v5, -1.0f)) {
        v6 = *(ptr_u *)&g_14255ab80;
        v5 = as_f32((uint32_t)v6->vt->vf3(v6, 1) /* likely */);
    }
    local_e0 = as_u32(v5);
    v7 = (struct s_141822760_32 *)a2->f0x48_64;
    if (v7 != NULL) {
        local_130 = v7->f0x10_64;
    }
    local_dc = *(uint128_u *)((void *)a2 + 112);
    local_cc = a2->f0x80_32;
    v8 = a2->f0x8_32;
    if (v8 > 7) {
        return NULL;
    }
    switch ((int64_t)(int32_t)v8) {
    case 0:
        v9 = *(ptr_u *)&g_1425578d0;
        v10 = (struct class_14209ee50 *)VCALL(v9, 2)(v9, 72, 53) /* likely */;
        shadow_0 = (uint64_t)v10;
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct class_14209cbe0 *)class_14209ee50__ctor(v10);
        }
        if (v11 == NULL) {
            return NULL;
        }
        local_120 = (uint64_t)v11;
        v12 = (void *)v11 + 24;
        local_118 = (uint64_t)v12;
        *(uint32_u *)local_c8 = a2->f0x88_32;
        *(uint32_u *)&local_c8[4] = a2->f0x8c_32;
        *(uint32_u *)&local_c8[8] = a2->f0x90_32;
        *(uint32_u *)&local_c8[12] = (uint128_t)a2->f0x94_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = (void *)a1->f0x10_64;
        v14 = (void *)VCALL(v13, 15)(v13, &local_148) /* likely */;
        v15 = (void *)(uint64_t)v11->vt;
        if (v14 == NULL) {
            ((fn_t)*(uint64_u *)v15)(v11, 1) /* likely */;
            return NULL;
        }
        ((struct class_14209cbe0_vtbl *)v15)->vf42__purecall(v11, v14) /* likely */;
        sub_141838b70(v12, a1->f0x8_64);
        v16 = sub_1418e47f0(v11, a2);
        break;
    case 1:
        v17 = *(ptr_u *)&g_1425578d0;
        v18 = (struct class_14209d768 *)VCALL(v17, 2)(v17, 72, 54) /* likely */;
        shadow_0 = (uint64_t)v18;
        if (v18 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct class_14209cbe0 *)class_14209d768__ctor(v18);
        }
        if (v11 == NULL) {
            return NULL;
        }
        local_120 = (uint64_t)v11;
        v19 = (void *)v11 + 24;
        local_118 = (uint64_t)v19;
        *(uint32_u *)local_c8 = a2->f0x88_32;
        v20 = (void *)a1->f0x10_64;
        v14 = (void *)VCALL(v20, 15)(v20, &local_148) /* likely */;
        v15 = (void *)(uint64_t)v11->vt;
        if (v14 == NULL) {
            ((fn_t)*(uint64_u *)v15)(v11, 1) /* likely */;
            return NULL;
        }
        ((struct class_14209cbe0_vtbl *)v15)->vf43__purecall(v11, v14) /* likely */;
        sub_141838b70(v19, a1->f0x8_64);
        v16 = sub_1418def70(v11, a2);
        break;
    case 2:
        v21 = *(ptr_u *)&g_1425578d0;
        v22 = (struct class_14209e698 *)VCALL(v21, 2)(v21, 72, 55) /* likely */;
        shadow_0 = (uint64_t)v22;
        if (v22 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct class_14209cbe0 *)class_14209e698__ctor(v22);
        }
        if (v11 == NULL) {
            return NULL;
        }
        local_120 = (uint64_t)v11;
        v23 = (void *)v11 + 24;
        local_118 = (uint64_t)v23;
        *(uint32_u *)local_c8 = a2->f0x88_32;
        *(uint32_u *)&local_c8[4] = a2->f0x8c_32;
        *(uint32_u *)&local_c8[8] = a2->f0x90_32;
        v24 = (void *)a1->f0x10_64;
        v14 = (void *)VCALL(v24, 15)(v24, &local_148) /* likely */;
        v15 = (void *)(uint64_t)v11->vt;
        if (v14 == NULL) {
            ((fn_t)*(uint64_u *)v15)(v11, 1) /* likely */;
            return NULL;
        }
        ((struct class_14209cbe0_vtbl *)v15)->vf43__purecall(v11, v14) /* likely */;
        sub_141838b70(v23, a1->f0x8_64);
        v16 = sub_1418e2b40(v11, a2);
        break;
    case 3:
        v25 = *(ptr_u *)&g_1425578d0;
        v26 = (struct class_14209dfa8 *)VCALL(v25, 2)(v25, 72, 56) /* likely */;
        shadow_0 = (uint64_t)v26;
        if (v26 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct class_14209cbe0 *)class_14209dfa8__ctor(v26);
        }
        if (v11 == NULL) {
            return NULL;
        }
        local_120 = (uint64_t)v11;
        v27 = (void *)v11 + 24;
        local_118 = (uint64_t)v27;
        *(uint32_u *)&local_c8[8] = a2->f0x90_32;
        *(uint32_u *)&local_c8[4] = a2->f0x8c_32;
        *(uint32_u *)local_c8 = a2->f0x88_32;
        v28 = (void *)a1->f0x10_64;
        v14 = (void *)VCALL(v28, 15)(v28, &local_148) /* likely */;
        v15 = (void *)(uint64_t)v11->vt;
        if (v14 == NULL) {
            ((fn_t)*(uint64_u *)v15)(v11, 1) /* likely */;
            return NULL;
        }
        ((struct class_14209cbe0_vtbl *)v15)->vf46__purecall(v11, v14) /* likely */;
        sub_141838b70(v27, a1->f0x8_64);
        v16 = sub_1418e0dc0(v11, a2);
        break;
    case 4:
        v29 = *(ptr_u *)&g_1425578d0;
        v30 = (struct class_14209cbe0 *)VCALL(v29, 2)(v29, 72, 60) /* likely */;
        shadow_0 = (uint64_t)v30;
        if (v30 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct class_14209cbe0 *)class_14209cbe0__ctor(v30);
        }
        if (v11 == NULL) {
            return NULL;
        }
        local_120 = (uint64_t)v11;
        v31 = (void *)v11 + 24;
        local_118 = (uint64_t)v31;
        *(uint128_u *)local_c8 = *(uint128_u *)&a2->f0x88_32;
        local_b8 = a2->f0x98_32;
        *(uint128_u *)local_b4 = *(uint128_u *)((void *)a2 + 168);
        local_a4 = a2->f0xb8_32;
        local_a0 = *(uint128_u *)((void *)a2 + 200);
        local_90 = a2->f0xd8_32;
        local_8c = a2->f0xe0_32;
        local_88 = a2->f0xe4_32;
        local_84 = a2->f0xe8_32;
        local_80 = a2->f0xec_32;
        local_7c = a2->f0xf0_32;
        local_78 = a2->f0xf8_64;
        v32 = (void *)a1->f0x10_64;
        v14 = (void *)VCALL(v32, 15)(v32, &local_148) /* likely */;
        v15 = (void *)(uint64_t)v11->vt;
        if (v14 == NULL) {
            ((fn_t)*(uint64_u *)v15)(v11, 1) /* likely */;
            return NULL;
        }
        ((struct class_14209cbe0_vtbl *)v15)->vf65(v11, v14) /* likely */;
        sub_141838b70(v31, a1->f0x8_64);
        v16 = sub_1418dc610(v11, a2);
        break;
    case 5:
        v33 = *(ptr_u *)&g_1425578d0;
        v34 = (struct class_14209f4b0 *)VCALL(v33, 2)(v33, 72, 57) /* likely */;
        shadow_0 = (uint64_t)v34;
        if (v34 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct class_14209cbe0 *)class_14209f4b0__ctor(v34);
        }
        if (v11 == NULL) {
            return NULL;
        }
        local_120 = (uint64_t)v11;
        v35 = (void *)v11 + 24;
        local_118 = (uint64_t)v35;
        v36 = (struct s_141822760_33 *)a2->f0x88_64;
        v37 = v36->f0x10_64;
        v36->f0x8_32 = v36->f0x8_32 + 1;
        *(uint64_u *)&local_c8[8] = v37;
        local_b8 = a2->f0x90_32;
        *(uint32_u *)local_b4 = 0;
        v38 = (void *)a1->f0x10_64;
        v14 = (void *)VCALL(v38, 15)(v38, &local_148) /* likely */;
        v15 = (void *)(uint64_t)v11->vt;
        if (v14 == NULL) {
            ((fn_t)*(uint64_u *)v15)(v11, 1) /* likely */;
            return NULL;
        }
        ((struct class_14209cbe0_vtbl *)v15)->vf42__purecall(v11, v14) /* likely */;
        sub_141838b70(v35, a1->f0x8_64);
        v16 = sub_1418e6320(v11, a2);
        break;
    case 6:
        v39 = *(ptr_u *)&g_1425578d0;
        v40 = (struct class_14209fcb0 *)VCALL(v39, 2)(v39, 72, 58) /* likely */;
        shadow_0 = (uint64_t)v40;
        if (v40 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct class_14209cbe0 *)class_14209fcb0__ctor(v40);
        }
        if (v11 == NULL) {
            return NULL;
        }
        local_120 = (uint64_t)v11;
        v41 = (void *)v11 + 24;
        local_118 = (uint64_t)v41;
        v42 = (struct s_141822760_33 *)a2->f0x88_64;
        v43 = v42->f0x10_64;
        v42->f0x8_32 = v42->f0x8_32 + 1;
        *(uint64_u *)local_c8 = v43;
        *(uint32_u *)&local_c8[8] = a2->f0x90_32;
        *(uint32_u *)&local_c8[12] = a2->f0x94_32;
        local_b8 = 0;
        if (a1->f0x18_64 != 0) {
            sub_141748260(206, "..\\..\\Physics\\src\\Actor.cpp", 1143, 0, "createActor: Dynamic triangle mesh instantiated!");
        }
        if ((uint32_t)VCALL(v42, 6)(v42) /* likely */ == 0) {
            v44 = (void *)a1->f0x10_64;
            if ((uint32_t)VCALL(v44, 4)(v44) /* likely */ == 1) {
                sub_141748260(206, "..\\..\\Physics\\src\\Actor.cpp", 1145, 0, "createActor: Software cooked triangle mesh instantiated in hardware scene!");
            }
        }
        v45 = (void *)a1->f0x10_64;
        v14 = (void *)VCALL(v45, 15)(v45, &local_148) /* likely */;
        v15 = (void *)(uint64_t)v11->vt;
        if (v14 == NULL) {
            ((fn_t)*(uint64_u *)v15)(v11, 1) /* likely */;
            return NULL;
        }
        ((struct class_14209cbe0_vtbl *)v15)->vf48__purecall(v11, v14) /* likely */;
        sub_141838b70(v41, a1->f0x8_64);
        v16 = sub_1418e7f60(v11, a2);
        break;
    case 7:
        v46 = *(ptr_u *)&g_1425578d0;
        v47 = (struct class_14209be50 *)VCALL(v46, 2)(v46, 72, 59) /* likely */;
        shadow_0 = (uint64_t)v47;
        if (v47 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct class_14209cbe0 *)class_14209be50__ctor(v47);
        }
        if (v11 == NULL) {
            return NULL;
        }
        local_120 = (uint64_t)v11;
        v48 = (void *)v11 + 24;
        local_118 = (uint64_t)v48;
        v49 = (struct s_141822760_33 *)a2->f0x88_64;
        v50 = v49->f0x10_64;
        v49->f0x8_32 = v49->f0x8_32 + 1;
        *(uint64_u *)local_c8 = v50;
        *(uint32_u *)&local_c8[8] = a2->f0x90_32;
        *(uint32_u *)&local_c8[12] = a2->f0x94_32;
        local_b8 = a2->f0x98_32;
        *(uint16_u *)local_b4 = a2->f0x9c_16;
        *(uint16_u *)&local_b4[2] = a2->f0x9e_16;
        *(uint32_u *)&local_b4[4] = a2->f0xa0_32;
        v51 = (void *)a1->f0x10_64;
        v14 = (void *)VCALL(v51, 15)(v51, &local_148) /* likely */;
        v15 = (void *)(uint64_t)v11->vt;
        if (v14 == NULL) {
            ((fn_t)*(uint64_u *)v15)(v11, 1) /* likely */;
            return NULL;
        }
        ((struct class_14209cbe0_vtbl *)v15)->vf55__purecall(v11, v14) /* likely */;
        sub_141838b70(v48, a1->f0x8_64);
        v16 = sub_1418d9630(v11, a2);
        break;
    default:
        __unreachable();
    }
    if ((uint8_t)v16 != 0) {
        v52 = (void *)a1->f0x10_64;
        v11->f0x20_64 = *(uint64_u *)(VCALL(v52, 1)(v52) /* likely */ + 32);
        v53 = (void *)a1->f0x10_64;
        v11->f0x28_64 = *(uint64_u *)(VCALL(v53, 1)(v53) /* likely */ + 40);
    } else {
        v11->vt->vf0_deleting_dtor(v11, 1) /* likely */;
        VCALL(v14, 0)(v14) /* likely */;
        v14 = NULL;
    }
    if (v14 != NULL && v7 != NULL) {
        v7->f0x8_32 = v7->f0x8_32 + 1;
    }
    return v14;
}
