/* sub_140a57950 @ 0x140a57950
 * 1076 bytes, 26 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8bd0
 * calls:
 *   0x140a579b5 (indirect)
 *   0x140a579c7 (indirect)
 *   0x140a579d9 (indirect)
 *   0x140a57a0d class_141b90da8::class_141b90da8 (79)
 *   0x140a57a23 (indirect)
 *   0x140a57a33 sub_140501ff0
 *   0x140a57a42 (indirect)
 *   0x140a57a52 sub_140501ff0
 *   0x140a57a8d sub_140a21750
 *   0x140a57aa6 sub_1405778a0
 *   0x140a57abc sub_1405778a0
 *   0x140a57af3 (indirect)
 *   0x140a57b12 (indirect)
 *   0x140a57b28 (indirect)
 *   0x140a57b4f (indirect)
 *   0x140a57b66 (indirect)
 *   0x140a57b94 sub_1409c0450
 *   0x140a57ba4 (indirect)
 *   0x140a57bc4 (indirect)
 *   0x140a57bf2 sub_1405778a0
 *   0x140a57c40 (indirect)
 *   0x140a57c5a sub_140a67a10
 *   0x140a57c66 sub_140a20360
 *   0x140a57c80 (indirect)
 *   0x140a57cc1 (indirect)
 *   0x140a57cde sub_1409c0fc0
 *   0x140a57d06 sub_1409c0720
 *   0x140a57d2b sub_140a3d920
 *   0x140a57d3a class_141b90da8::vf0
 *   0x140a57d5b __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1422f4030 g_1422f4030 arg
 *   0x1422f4130 g_1422f4130 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_140a57950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a57950_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[23];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[14];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57950_2) == 288, "");

struct s_140a57950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a57950_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57950_0) == 24, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a57950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57950_32) == 448, "");

struct s_140a57950_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57950_33) == 8, "");

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a57950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57950_34) == 104, "");

struct s_140a57950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57950_35) == 96, "");

struct s_140a57950_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[456];
    uint16_t f0x2e8_16;
    uint16_t f0x2ea_16;
    uint16_t f0x2ec_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57950_36) == 750, "");

struct s_140a57950_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57950_37) == 60, "");

struct s_140a57950_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57950_38) == 48, "");

struct s_140a67a10_0; /* likely: accessed elsewhere (types.h) */

struct s_140a57950_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a57950_39) == 288, "");

struct s_1409c0720_1; /* likely: accessed elsewhere (types.h) */

// 0x140a57950 sub_140a57950 (1076 bytes)
// likely: the result (heuristic)
int32_t sub_140a57950(struct s_140a57950_0 *a1, uint64_t a2, struct s_140a57950_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1404a1fc0_2 *v1;
    void *v2, *v3, *v5, *v10, *v12, *v13, *v15, *v16, *v22, *v25, *v29, *v31, *v34;
    struct s_140a57950_33 *v4;
    uint32_t v6, v18, v19, v28, v32, v36;
    struct s_140a57950_34 *v7;
    uint64_t v8, v11, v20, v23, v26, v30;
    struct s_140a57950_35 *v9;
    struct s_140a57950_36 *v14;
    struct s_140a57950_37 *v17;
    struct s_140a57950_38 *v21;
    float v24;
    uint16_t v27;
    struct s_140a57950_39 *v33;
    struct s_1409c0720_1 *v35;
    int32_t v37;
    uint8_t local_158[4];
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;

    local_150 = a4;
    local_e8 = a2;
    v1 = (struct s_1404a1fc0_2 *)a6;
    local_154 = 0;
    v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    v3 = (void *)VCALL(v2, 97)(v2, 0, 0) /* likely */;
    v4 = (struct s_140a57950_33 *)VCALL(v3, 0)(v3) /* likely */;
    VCALL(v4, 60)(v4) /* likely */;
    v5 = (void *)a3->f0x118_64;
    class_141b90da8__ctor_79((struct class_141b90da8 *)&local_128, v5, v3, v4, 0, 0, 0, 0, 0);
    local_128 = (uint64_t)&g_141b90da8;
    local_f8 = sub_140501ff0(v4, &g_1422f4030, VCALL(v5, 10)(v5) /* likely */);
    local_f0 = sub_140501ff0(v4, &g_1422f4130, VCALL(v5, 10)(v5) /* likely */);
    if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
        v6 = 0;
    } else {
        v6 = a3->f0x108_16;
    }
    local_148 = 0;
    sub_140a21750(&local_128, &local_148, &local_b8);
    if (v6 != 0) {
        local_b8 = v6;
    }
    v7 = (struct s_140a57950_34 *)local_f0;
    if ((v7->f0x20_8 & 1) == 0) {
        sub_1405778a0(v7);
    }
    v8 = v7->f0x60_64;
    v9 = (struct s_140a57950_35 *)local_f8;
    if ((v9->f0x20_8 & 1) == 0) {
        sub_1405778a0(v9);
    }
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 22)(v10, &local_138, local_148, &local_b8, v9->f0x58_64, v8, 0) /* likely */;
    local_154 = 3;
    v11 = local_148;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 237)(v12, v11) /* likely */;
    }
    v13 = *(ptr_u *)&g_1424f43b0;
    VCALL(v13, 96)(v13, local_138) /* likely */;
    v14 = (struct s_140a57950_36 *)local_f8;
    v15 = (void *)local_118;
    v16 = (void *)v14->f0x118_64;
    if (v16 != NULL) {
        VCALL(v16, 3)(v16, v14, local_120, a1) /* likely */;
    }
    v17 = (struct s_140a57950_37 *)a1->f0x10_64;
    v18 = v17->f0x38_32;
    v19 = v17->f0x30_32;
    v20 = VCALL(v15, 0)(v15) /* likely */;
    local_e0 = (uint64_t)v15;
    local_d8 = v20;
    local_d0 = v19;
    local_cc = v18;
    local_c8 = (uint64_t)a1;
    local_c0 = 1;
    sub_1409c0450((void *)v14 + 320, v14, &local_e0);
    v21 = (struct s_140a57950_38 *)local_e8;
    v22 = (void *)v21->f0x28_64;
    v23 = VCALL(v22, 11)(v22) /* likely */;
    v24 = *(float_u *)&g_1422c2088 / (float)(int64_t)(uint64_t)(uint32_t)v23;
    v25 = (void *)v21->f0x28_64;
    v26 = VCALL(v25, 10)(v25) /* likely */;
    local_140 = as_u32(*(float_u *)&g_1422c2088 / (float)(int64_t)(uint64_t)(uint32_t)v26);
    local_13c = as_u32(v24);
    if ((v14->f0x20_8 & 1) == 0) {
        sub_1405778a0(v14);
    }
    v27 = v14->f0x2ec_16;
    v28 = v27 > 7 ? 8 : (uint32_t)v27;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 131)(v29, v14->f0x58_64, v14->f0x2e8_16, v14->f0x2ea_16, v28, &local_140, 0xffffffff) /* likely */;
    }
    sub_140a67a10(local_f0, local_120, local_118, a1, v21);
    sub_140a20360(&local_128);
    v30 = local_138;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 230)(v31, v30) /* likely */;
    }
    if ((int32_t)a3->f0xd0_32 < 1) {
        return 1;
    }
    v32 = 0;
    do {
        v33 = (struct s_140a57950_39 *)local_f8;
        v34 = (void *)v33->f0x118_64;
        if (v34 != NULL) {
            VCALL(v34, 4)(v34, v33, a3, v32, a1) /* likely */;
        }
        sub_1409c0fc0((void *)v33 + 320, v33, v1, a3, v32, a1);
        v35 = (struct s_1409c0720_1 *)local_f0;
        v36 = local_150;
        sub_1409c0720((void *)v35 + 280, v35, v1, a3, v32, a1, v36);
        sub_140a3d920(&local_128, a1, v1, a3, v32, v36, local_158) /* likely */;
        class_141b90da8__vf0((struct class_141b90da8 *)&local_128, a3, v32);
        v37 = v32 + 1;
        v32 = v37;
    } while ((int32_t)v32 < (int32_t)a3->f0xd0_32);
    return 1;
}
