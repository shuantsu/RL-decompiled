/* sub_140f6e610 @ 0x140f6e610
 * 1054 bytes, 27 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6e6df sqrt (import)
 *   0x140f6e725 atexit
 *   0x140f6e756 sub_140324c10
 *   0x140f6e78c sub_140324c10
 *   0x140f6e7e7 sub_140794230
 *   0x140f6e83a sub_140784fb0
 *   0x140f6e889 sub_1407d4190
 *   0x140f6e89f sub_1407d3350
 *   0x140f6e925 sub_1402d7bd0
 *   0x140f6e94b sub_140324c10
 *   0x140f6e977 sub_1407d4190
 *   0x140f6e98d sub_1407d3350
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142517668 g_142517668 read|write|arg 8
 *   0x142517670 g_142517670 read|write 4,8
 *   0x142517674 g_142517674 read|write 4
 *   0x142517678 g_142517678 read|write 4
 * interface:
 *   signature: void sub_140f6e610(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e99f10; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x650_32, f0x650_64, f0x654_32, f0x658_32, f0x65c_64, f0x664_32, f0x668_64, f0x670_32, f0x674_32 */

struct s_140f6e610_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[268];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            uint8_t _pad_0x1b4[652];
            uint64_t f0x440_64; /* struct s_140f6e610_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6e610_32) == 1096, "");

struct s_140f6e610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6e610_33) == 608, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6e610_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6e610_34) == 12, "");

struct s_140f6e610_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6e610_35) == 12, "");

struct s_140f6e610_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6e610_36) == 12, "");

struct s_140f6e610_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6e610_37) == 12, "");

// 0x140f6e610 sub_140f6e610 (1054 bytes)
// likely: that there is no result (heuristic)
void sub_140f6e610(struct class_141e99f10 *a1)
{
    struct s_140f6e610_32 *v1, *v19;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v21;
    uint128_t v11, v12, v38, v39, v40;
    uint32_t v13, v20;
    int32_t v15, v17, v22, v28, v29, v30, v31;
    uint64_t v16, v18, v27, v32, v33, v36, v37;
    int64_t v23;
    struct s_1407d3350_0 *v24;
    struct s_140f6e610_34 *v25;
    struct s_140f6e610_35 *v26;
    struct s_140f6e610_36 *v34;
    struct s_140f6e610_37 *v35;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_98[12];
    uint8_t local_8c[36];
    uint8_t local_68[12];
    uint8_t local_5c[20];
    uint8_t local_48[16];

    v1 = (struct s_140f6e610_32 *)a1->f0x280_64;
    v2 = v1->f0x98_f32 - a1->f0x658_f32;
    v3 = v1->f0x94_f32 - a1->f0x654_f32;
    v4 = v1->f0x90_f32 - a1->f0x650_f32;
    v5 = *(float_u *)(v1->f0x440_64 + 604);
    if (!(v3 * v3 + v4 * v4 + v2 * v2 > v5 * v5)) {
        return;
    }
    v6 = v1->f0x1a8_f32;
    v7 = v1->f0x1ac_f32;
    v8 = v1->f0x1b0_f32;
    v9 = v8 * v8;
    v10 = v7 * v7 + v6 * v6 + v9;
    v11 = v_fconvert32to64x2((uint64_t)as_u32(v10));
    if (0.0 > as_f64((uint64_t)v11)) {
        v12 = sqrt(v1, v10, v9) /* likely */;
    } else {
        v12 = v_fsqrt64x2(v11);
    }
    v13 = *(uint32_u *)&g_142517678;
    v14 = f32_max_x86((float)as_f64((uint64_t)v12), 500.0f) + (v5 + v5);
    if (((uint8_t)v13 & 1) == 0) {
        *(uint32_u *)&g_142517678 = v13 | 1;
        *(uint64_u *)&g_142517668 = 0;
        *(uint64_u *)&g_142517670 = 0;
        atexit(sub_141a49c90);
    }
    v15 = *(uint32_u *)&g_142517674;
    *(uint32_u *)&g_142517670 = 0;
    if (v15 <= -1 && v15 != 0) {
        v16 = *(uint64_u *)&g_142517668;
        *(uint32_u *)&g_142517674 = 0;
        if (v16 != 0) {
            *(uint64_u *)&g_142517668 = sub_140324c10(v16, 0, 8) /* likely */;
        }
    }
    v17 = a1->f0x674_32;
    a1->f0x670_32 = 0;
    if (v17 <= -1) {
        a1->f0x674_32 = 0;
        v18 = a1->f0x668_64;
        if (v18 != 0) {
            a1->f0x668_64 = sub_140324c10(v18, 0, 8) /* likely */;
        }
    }
    v19 = (struct s_140f6e610_32 *)a1->f0x280_64;
    a1->f0x650_64 = v19->f0x90_64;
    v20 = v19->f0x98_32;
    a1->f0x658_32 = v20;
    a1->f0x65c_64 = a1->f0x650_64;
    a1->f0x664_32 = v20;
    sub_140794230((void *)a1 + 1628, *(uint32_u *)(v19->f0x440_64 + 604));
    v21 = *(float_u *)(*(uint64_u *)(a1->f0x280_64 + 1088) + 600) * 4.0f;
    local_a8 = as_u32(v14);
    local_a4 = as_u32(v14);
    local_a0 = as_u32(v21);
    sub_140784fb0((void *)a1 + 1628, &local_a8, &g_142517668, 0, 0, 0);
    v22 = *(uint32_u *)&g_142517670 - 1;
    if (v22 < 0) {
        return;
    }
    v23 = v22;
    do {
        v24 = *(ptr_u *)(*(uint64_u *)&g_142517668 + (v23 << 3));
        v25 = (struct s_140f6e610_34 *)sub_1407d4190(v24, local_98, 1);
        v26 = (struct s_140f6e610_35 *)sub_1407d3350(v24, local_8c, 1);
        v27 = v26->f0x0_64;
        if (!(as_f32((uint32_t)v25->f0x0_64) * a1->f0x650_f32 + v25->f0x4_f32 * a1->f0x654_f32 + v25->f0x8_f32 * a1->f0x658_f32 - (as_f32((uint32_t)(v27 >> 32)) * v25->f0x4_f32 + as_f32((uint32_t)v27) * v25->f0x0_f32 + v26->f0x8_f32 * v25->f0x8_f32) > 0.0f)) goto continue_b21;
        v28 = a1->f0x670_32;
        v29 = a1->f0x674_32;
        v30 = v28 + 1;
        a1->f0x670_32 = v30;
        if (v30 > v29) {
            v31 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 32);
            a1->f0x674_32 = v31;
            v32 = a1->f0x668_64;
            if (v32 != 0 || v31 >= 1) {
                a1->f0x668_64 = sub_140324c10(v32, (uint32_t)(v31 << 5), 8) /* likely */;
            }
        }
        v33 = ((int64_t)v28 << 5) + a1->f0x668_64;
        *(ptr_u *)v33 = v24;
        v34 = (struct s_140f6e610_36 *)sub_1407d4190(v24, local_68, 1);
        v35 = (struct s_140f6e610_37 *)sub_1407d3350(v24, local_5c, 1);
        v36 = v34->f0x0_64;
        *(uint32_u *)&local_48[8] = v34->f0x8_32;
        v37 = v35->f0x0_64;
        v38 = insert128(*(uint128_u *)local_48, v36, 0, 64);
        v39 = insert128(v_shuffle32x4(v38, v38, 3, 0, 5, 6), as_u32(as_f32((uint32_t)(v37 >> 32)) * v34->f0x4_f32 + as_f32((uint32_t)v37) * v34->f0x0_f32 + v35->f0x8_f32 * v34->f0x8_f32), 0, 32);
        v40 = v_shuffle32x4(v39, v39, 1, 2, 7, 4);
        *(uint128_u *)local_48 = v40;
        *(uint128_u *)(v33 + 16) = v40;
    continue_b21:
        v23 = v23 - 1;
    } while (v23 > -1);
    return;
}
