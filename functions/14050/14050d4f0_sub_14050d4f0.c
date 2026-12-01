/* sub_14050d4f0 @ 0x14050d4f0
 * 1680 bytes, 59 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050d570 (indirect)
 *   0x14050d62a (indirect)
 *   0x14050d6ca class_141b90da8::class_141b90da8 (8)
 *   0x14050d6f7 sub_140446f50
 *   0x14050d707 sub_14051f690
 *   0x14050d721 (indirect)
 *   0x14050d760 sub_14052a0b0
 *   0x14050d76f class_141b90da8::vf0
 *   0x14050d7d4 class_141b90da8::class_141b90da8 (7)
 *   0x14050d801 sub_140446c70
 *   0x14050d811 sub_14051f3c0
 *   0x14050d82b (indirect)
 *   0x14050d89a sub_14052a270
 *   0x14050d8a9 class_141b90da8::vf0
 *   0x14050d90e class_141b90da8::class_141b90da8 (9)
 *   0x14050d93b sub_140446c70
 *   0x14050d94b sub_14051f910
 *   0x14050d965 (indirect)
 *   0x14050d9ab (indirect)
 *   0x14050da1f sub_14052a480
 *   0x14050da2e class_141b90da8::vf0
 *   0x14050da96 class_141b90da8::class_141b90da8 (6)
 *   0x14050dac3 sub_140446c70
 *   0x14050dad3 sub_14051f140
 *   0x14050daed (indirect)
 *   0x14050db20 sub_14052a0b0
 *   0x14050db2f class_141b90da8::vf0
 * structure: 27 ifs, 1 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_14050d4f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14042f2e0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14050d4f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[15];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[14];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d4f0_2) == 296, "");

struct s_14050d4f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[51];
    union { uint32_t f0x184_32; float f0x184_f32; };
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d4f0_1) == 396, "");

struct s_14050d4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14050d4f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d4f0_0) == 24, "");

struct s_14050d4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d4f0_32) == 88, "");

struct s_14050d4f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d4f0_33) == 16, "");

struct s_14050d4f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d4f0_34) == 44, "");

struct s_1405112a0_3; /* likely: accessed elsewhere (types.h) */

// 0x14050d4f0 sub_14050d4f0 (1680 bytes)
// likely: the result (heuristic)
int32_t sub_14050d4f0(struct s_14050d4f0_0 *a1, struct s_14050d4f0_1 *a2, struct s_14050d4f0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14050d4f0_32 *v1;
    void *v2, *v10, *v15, *v20, *v29, *v35, *v41;
    struct s_14050d4f0_33 *v3;
    uint32_t v4, v7, v9, v12, v16, v21, v22, v23, v24, v25, v30, v31, v32, v33, v34, v42;
    uint128_t v5, v6, v36;
    uint8_t v8;
    struct s_1405112a0_3 *v11;
    uint64_t v13, v14, v18, v19, v27, v28, v39, v40;
    int32_t v17, v26, v38, v43;
    float v37;
    uint8_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_168[8];
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_150[16];
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_120[16];
    uint8_t local_108[112];

    v1 = (struct s_14050d4f0_32 *)a8;
    local_158 = 5;
    *(uint64_u *)local_168 = 0;
    *(uint128_u *)local_120 = 0;
    v2 = (void *)a3->f0xf8_64;
    if (v2 != NULL) {
        v3 = (struct s_14050d4f0_33 *)VCALL(v2, 0)(v2, local_150, a2) /* likely */;
        v4 = *(uint128_u *)v3;
        *(uint128_u *)local_120 = *(uint128_u *)((void *)v3 + 16);
        *(uint64_u *)local_168 = v3->f0x8_64;
        local_158 = v4;
    }
    *(uint64_u *)local_150 = 0;
    *(uint64_u *)&local_150[8] = *(uint32_u *)(a1->f0x10_64 + 40) & 0x8000;
    v5 = *(uint128_u *)local_150;
    v6 = v5 | v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    local_170 = (uint64_t)v6 != 0;
    local_174 = 0;
    v7 = a6;
    if (v1 != NULL) {
        if (v7 == 0) {
            v8 = a2->f0x150_8;
            if (v8 == 3 || ((v8 - 5) & 0xfd) == 0) {
                if ((v1->f0x54_32 & 0x1010) != 4112) {
                    local_174 = 0;
                } else {
                    local_174 = 1;
                }
            } else {
                local_174 = 1;
            }
        } else if (a7 != 0) {
            local_174 = 1;
        } else if (a9 != 0) {
            local_174 = 1;
        } else if ((v1->f0x54_32 & 0x3000000) == 0x2000000) {
            local_174 = 1;
        } else {
            local_174 = 0;
        }
    }
    if (v7 == 0) {
        v9 = 0;
    } else if ((v1->f0x54_32 & 0x3000000) == 0x2000000) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    v10 = (void *)a3->f0x120_64;
    v11 = (struct s_1405112a0_3 *)VCALL(v10, 0)(v10, v6) /* likely */;
    v12 = local_158;
    if (v12 > 5) {
        return 0;
    }
    switch ((int64_t)(int32_t)v12) {
    case 0: case 1:
        return 0;
    case 2:
        class_141b90da8__ctor_8((struct class_141b90da8 *)local_108, a3->f0x118_64, a3->f0x120_64, v11, a2, *(uint64_u *)local_168, local_174, local_170, a9, v9, a7);
        if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
            v13 = 0;
        } else {
            v13 = a3->f0x108_16;
        }
        sub_14051f690(local_108, a1, *(uint64_u *)sub_140446f50(local_108, local_168, v13)) /* likely */;
        v14 = *(uint64_u *)local_168;
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 230)(v15, v14) /* likely */;
        }
        if ((int32_t)a3->f0xd0_32 >= 1) {
            v16 = 0;
            do {
                sub_14052a0b0(local_108, a1, v1, a3, v16, a4, &local_178) /* likely */;
                class_141b90da8__vf0((struct class_141b90da8 *)local_108, a3, v16);
                v17 = v16 + 1;
                v16 = v17;
            } while ((int32_t)v16 < (int32_t)a3->f0xd0_32);
            return 1;
        }
        break;
    case 3:
        class_141b90da8__ctor_7((struct class_141b90da8 *)local_108, a3->f0x118_64, a3->f0x120_64, v11, a2, *(uint64_u *)local_168, local_174, local_170, a9, v9, a7);
        if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
            v18 = 0;
        } else {
            v18 = a3->f0x108_16;
        }
        sub_14051f3c0(local_108, a1, *(uint64_u *)sub_140446c70(local_108, local_168, v18)) /* likely */;
        v19 = *(uint64_u *)local_168;
        if (v19 != 0) {
            v20 = *(ptr_u *)&g_1424f43b0;
            VCALL(v20, 230)(v20, v19) /* likely */;
        }
        if ((int32_t)a3->f0xd0_32 >= 1) {
            v21 = *(uint32_u *)&local_120[12];
            v22 = *(uint32_u *)&local_120[8];
            v23 = *(uint32_u *)&local_120[4];
            v24 = *(uint32_u *)local_120;
            v25 = 0;
            do {
                *(uint32_u *)local_168 = v24;
                *(uint32_u *)&local_168[4] = v23;
                local_160 = v22;
                local_15c = v21;
                sub_14052a270(local_108, a1, v1, a3, v25, a4, local_168);
                class_141b90da8__vf0((struct class_141b90da8 *)local_108, a3, v25);
                v26 = v25 + 1;
                v25 = v26;
            } while ((int32_t)v25 < (int32_t)a3->f0xd0_32);
            return 1;
        }
        break;
    case 4:
        class_141b90da8__ctor_9((struct class_141b90da8 *)local_108, a3->f0x118_64, a3->f0x120_64, v11, a2, *(uint64_u *)local_168, local_174, local_170, a9, v9, a7);
        if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
            v27 = 0;
        } else {
            v27 = a3->f0x108_16;
        }
        sub_14051f910(local_108, a1, *(uint64_u *)sub_140446c70(local_108, local_168, v27)) /* likely */;
        v28 = *(uint64_u *)local_168;
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 230)(v29, v28) /* likely */;
        }
        if ((int32_t)a3->f0xd0_32 >= 1) {
            v30 = *(uint32_u *)&local_120[12];
            v31 = *(uint32_u *)&local_120[8];
            v32 = *(uint32_u *)&local_120[4];
            v33 = *(uint32_u *)local_120;
            v34 = 0;
            do {
                v35 = (void *)a3->f0x120_64;
                v36 = VCALL(v35, 4)(v35) /* likely */;
                *(uint32_u *)local_150 = v33;
                *(uint32_u *)&local_150[4] = v32;
                *(uint32_u *)&local_150[8] = v31;
                *(uint32_u *)&local_150[12] = v30;
                v37 = f32_min_x86(as_f32((uint32_t)v36) * a2->f0x184_f32, 1.0f);
                local_140 = as_u32(v37 * 0.5f - 0.5f);
                local_13c = as_u32(1.0f / v37);
                local_138 = a2->f0x188_32;
                sub_14052a480(local_108, a1, v1, a3, v34, a4, local_150);
                class_141b90da8__vf0((struct class_141b90da8 *)local_108, a3, v34);
                v38 = v34 + 1;
                v34 = v38;
            } while ((int32_t)v34 < (int32_t)a3->f0xd0_32);
            return 1;
        }
        break;
    case 5:
        class_141b90da8__ctor_6((struct class_141b90da8 *)local_108, a3->f0x118_64, a3->f0x120_64, v11, a2, local_178, local_174, local_170, a9, v9, a7);
        if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
            v39 = 0;
        } else {
            v39 = a3->f0x108_16;
        }
        sub_14051f140(local_108, a1, *(uint64_u *)sub_140446c70(local_108, local_168, v39)) /* likely */;
        v40 = *(uint64_u *)local_168;
        if (v40 != 0) {
            v41 = *(ptr_u *)&g_1424f43b0;
            VCALL(v41, 230)(v41, v40) /* likely */;
        }
        if ((int32_t)a3->f0xd0_32 >= 1) {
            v42 = 0;
            do {
                sub_14052a0b0(local_108, a1, v1, a3, v42, a4, &local_178) /* likely */;
                class_141b90da8__vf0((struct class_141b90da8 *)local_108, a3, v42);
                v43 = v42 + 1;
                v42 = v43;
            } while ((int32_t)v42 < (int32_t)a3->f0xd0_32);
        }
        break;
    default:
        __unreachable();
    }
    return 1;
}
