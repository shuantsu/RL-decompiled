/* sub_141444090 @ 0x141444090
 * 967 bytes, 40 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414440c5 sub_141440250
 *   0x1414440d1 (indirect)
 *   0x1414441e4 sub_1414873c0
 *   0x1414441f3 (indirect)
 *   0x141444251 sub_1413625c0
 *   0x141444268 (indirect)
 *   0x1414442d5 sub_14143f710
 *   0x1414442fe (indirect)
 *   0x141444310 class_142014e10::class_142014e10
 *   0x141444329 sub_14135f700
 *   0x14144437d sub_141366ec0
 *   0x141444391 sub_14135f720
 *   0x1414443a5 sub_141366ec0
 *   0x1414443b9 sub_14135f720
 *   0x1414443cc (indirect)
 *   0x141444400 sub_14135f700
 *   0x141444420 sub_14135f700
 *   0x141444431 __security_check_cookie
 * structure: 21 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a0ec0 g_1423a0ec0 stored
 *   0x1423a0f38 g_1423a0f38 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141444090(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141440250_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141444090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[2];
    uint8_t f0x56_8;
    uint8_t _pad_0x57[1];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* struct s_141366ec0_0 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4424];
    uint32_t f0x11e0_32;
    uint8_t _pad_0x11e4[16];
    uint32_t f0x11f4_32;
    uint64_t f0x11f8_64; /* pointer */
    uint8_t _pad_0x1200[112];
    uint64_t f0x1270_64; /* struct class_3912 * */
    uint64_t f0x1278_64; /* struct s_141444090_32 * */
    uint8_t _pad_0x1280[32];
    uint64_t f0x12a0_64; /* struct s_14135f720_0 * */
    uint64_t f0x12a8_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141444090_0) == 4784, "");

struct class_142014e10; /* likely: a class, its layout is in types.h */

struct s_141366ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141444090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141444090_32) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141444090 sub_141444090 (967 bytes)
// likely: that there is no result (heuristic)
void sub_141444090(struct s_141444090_0 *a1)
{
    void *v1, *v21, *v26, *v28, *v29, *v32, *v41;
    uint64_t v2, v23, v25, v30, v43, v44, v46, v47;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27, v31;
    uint8_t v10;
    int8_t v22;
    uint128_t v24;
    struct class_142014e10 *v33;
    struct class_142014e10 *v34, *v35;
    struct s_141366ec0_0 *v36;
    struct s_14135f720_0 *v37, *v38;
    struct s_14135f720_0 *v39, *v40;
    struct s_141444090_32 *v42;
    struct s_14135f700_0 *v45;
    struct s_14135f700_0 *v48;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[16];
    uint64_t local_88;
    uint16_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint16_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    sub_141440250(a1);
    v1 = (void *)a1->f0x60_64;
    v2 = VCALL(v1, 58)(v1) /* likely */;
    v3 = a1->f0x20_32;
    v4 = a1->f0x24_32;
    v5 = a1->f0x28_32;
    v6 = a1->f0x2c_32;
    v7 = a1->f0x30_32;
    v8 = a1->f0x34_32;
    v9 = a1->f0x38_32;
    v10 = a1->f0x56_8;
    a1->f0x70_64 = v2;
    if (v3 < 64) {
        v11 = 63;
    } else {
        v11 = v3 - 1;
    }
    if (v4 < 64) {
        v12 = 63;
    } else {
        v12 = v4 - 1;
    }
    v13 = 0;
    while (v11 != 0) {
        v13 = v13 + 1;
        v14 = v11 >> 1;
        v11 = v14;
    }
    v15 = 0;
    while (v12 != 0) {
        v15 = v15 + 1;
        v16 = v12 >> 1;
        v12 = v16;
    }
    a1->f0x88_32 = v7;
    a1->f0x84_32 = v6;
    v17 = v5 > 32 ? 32 : v5;
    v18 = (uint32_t)1 << ((uint8_t)v13 & 0x1f);
    a1->f0x78_32 = v18;
    v19 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
    v20 = a1->f0x50_32;
    a1->f0x7c_32 = v19;
    a1->f0x80_32 = v17;
    a1->f0x94_32 = v20;
    a1->f0x8c_f32 = 1.0f / (float)(int64_t)(uint64_t)v18;
    a1->f0x90_f32 = 1.0f / (float)(int64_t)(uint64_t)v19;
    if (v17 != 0) {
        sub_1414873c0((void *)a1 + 4248, (void *)a1 + 4704, 0, v17, v3, v4, v6, v10);
        v21 = (void *)a1->f0x70_64;
        v22 = (uint8_t)VCALL(v21, 3)(v21, 9) /* likely */;
        if (v22 > -1) {
            if ((v22 & 0x20) == 0) {
                a1->f0x11e0_32 = 2;
            } else {
                v23 = a1->f0x58_64;
                *(uint32_u *)local_a0 = v8;
                *(uint32_u *)&local_a0[4] = v9;
                *(uint64_u *)&local_a0[8] = 0;
                v24 = *(uint128_u *)local_a0;
                a1->f0x11e0_32 = 1;
                *(uint128_u *)((void *)a1 + 4580) = v24;
                a1->f0x11f4_32 = 0;
                local_a8 = v8;
                local_a4 = v9;
                v25 = sub_1413625c0(9, 1, &local_a8, 0, v23, 0);
                v26 = (void *)a1->f0x11f8_64;
                if (v26 != NULL) {
                    VCALL(v26, 2)(v26) /* likely */;
                }
                a1->f0x11f8_64 = v25;
            }
        } else {
            a1->f0x11e0_32 = 0;
        }
        if (a1->f0x80_32 != 0) {
            v27 = 0;
            do {
                v28 = (void *)a1->f0x70_64;
                v29 = (void *)a1->f0x58_64;
                v30 = a1->f0x11e0_32;
                local_a8 = a1->f0x78_32;
                local_a4 = a1->f0x7c_32;
                sub_14143f710((void *)a1 + 152 + ((uint64_t)v27 << 7), v30, v29, v28, a1->f0x68_64, a1, v27, &local_a8);
                v31 = v27 + 1;
                v27 = v31;
            } while (v27 < a1->f0x80_32);
        }
    }
    if (a1->f0x1270_64 == 0) {
        v32 = *(ptr_u *)&g_14251f348;
        v33 = (struct class_142014e10 *)VCALL(v32, 10)(v32, 104, 0) /* likely */;
        if (v33 == NULL) {
            v34 = NULL;
        } else {
            v34 = (struct class_142014e10 *)class_142014e10__ctor(v33, a1->f0x58_64, a1);
        }
        v35 = (struct class_142014e10 *)a1->f0x1270_64;
        if (v35 != NULL) {
            sub_14135f700(v35);
        }
        a1->f0x1270_64 = (uint64_t)v34;
    }
    v36 = (struct s_141366ec0_0 *)a1->f0x68_64;
    local_40 = (uint64_t)&g_1423a0f38;
    local_60 = 4;
    local_68 = (uint64_t)&g_1423a0ec0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_88 = 1;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    v37 = (struct s_14135f720_0 *)sub_141366ec0(v36, &local_60);
    v38 = (struct s_14135f720_0 *)a1->f0x12a0_64;
    if (v38 != NULL) {
        sub_14135f720(v38);
    }
    a1->f0x12a0_64 = (uint64_t)v37;
    v39 = (struct s_14135f720_0 *)sub_141366ec0(a1->f0x68_64, &local_88);
    v40 = (struct s_14135f720_0 *)a1->f0x12a8_64;
    if (v40 != NULL) {
        sub_14135f720(v40);
    }
    a1->f0x12a8_64 = (uint64_t)v39;
    v41 = (void *)a1->f0x60_64;
    v42 = (struct s_141444090_32 *)VCALL(v41, 60)(v41) /* likely */;
    a1->f0x1278_64 = (uint64_t)v42;
    v42->f0x8_64 = a1 == NULL ? 0 : (uint64_t)a1 + 16;
    v43 = (uint64_t)&local_68;
    v44 = 2;
    do {
        v43 = v43 - 8;
        v45 = *(ptr_u *)v43;
        if (v45 != NULL) {
            sub_14135f700(v45);
        }
        v44 = v44 - 1;
    } while (v44 != 0);
    v46 = (uint64_t)&local_40;
    v47 = 2;
    do {
        v46 = v46 - 8;
        v48 = *(ptr_u *)v46;
        if (v48 != NULL) {
            sub_14135f700(v48);
        }
        v47 = v47 - 1;
    } while (v47 != 0);
    return;
}
