/* sub_1417adff0 @ 0x1417adff0
 * 1585 bytes, 23 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc7a8
 * calls:
 *   0x1417ae1be sub_1417b1090
 *   0x1417ae1d2 sub_1417a0ed0
 *   0x1417ae1f7 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417ae205 sub_1417f52e0
 *   0x1417ae2a2 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417ae2e8 sub_1417bd8c0
 *   0x1417ae3c9 sub_1417bd720
 *   0x1417ae4a4 (indirect)
 *   0x1417ae5d9 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x142076c00 g_142076c00 stored
 * interface:
 *   signature: void sub_1417adff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417adff0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417adff0_3) == 64, "");

struct s_1417adff0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417adff0_2) == 12, "");

struct s_1417adff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417adff0_1) == 64, "");

// 0x1417adff0 sub_1417adff0 (1585 bytes)
// likely: that there is no result (heuristic)
void sub_1417adff0(void *a1, struct s_1417adff0_1 *a2, struct s_1417adff0_2 *a3, struct s_1417adff0_3 *a4)
{
    float v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint32_t v5, v22, v23;
    uint64_t v6;
    uint64_t local_2c8;
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint64_t local_268;
    uint128_t local_260;
    uint128_t local_250;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint8_t local_230;
    uint64_t local_228;
    uint128_t local_220;
    uint32_t local_210;
    uint32_t local_20c;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint64_t local_1d8;
    uint8_t local_1d0[72];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint32_t local_150;
    uint8_t local_128[96];

    local_1d8 = 0xfffffffffffffffe;
    *(uint32_u *)&local_188[12] = a2->f0x10_32;
    *(uint32_u *)local_178 = a2->f0x14_32;
    *(uint32_u *)&local_178[4] = a2->f0x18_32;
    if ((uint64_t)a2 == 0xfffffffffffffffc) {
        *(uint64_u *)&local_188[4] = 0;
        *(uint32_u *)local_188 = 0;
    } else {
        *(uint32_u *)local_188 = a2->f0x4_32;
        *(uint32_u *)&local_188[4] = a2->f0x8_32;
        *(uint32_u *)&local_188[8] = a2->f0xc_32;
    }
    if ((uint64_t)a2 == 0xffffffffffffffe4) {
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)local_168 = 0;
        *(uint64_u *)local_160 = 0;
        *(uint64_u *)local_158 = 0;
        local_150 = 0x3f800000;
        *(uint32_u *)local_160 = 0x3f800000;
        *(uint32_u *)&local_178[8] = 0x3f800000;
    } else {
        *(uint32_u *)&local_178[8] = a2->f0x1c_32;
        *(uint32_u *)&local_168[4] = a2->f0x20_32;
        *(uint32_u *)local_158 = a2->f0x24_32;
        *(uint32_u *)&local_178[12] = a2->f0x28_32;
        *(uint32_u *)local_160 = a2->f0x2c_32;
        *(uint32_u *)&local_158[4] = a2->f0x30_32;
        *(uint32_u *)local_168 = a2->f0x34_32;
        *(uint32_u *)&local_160[4] = a2->f0x38_32;
        local_150 = a2->f0x3c_32;
    }
    v1 = a3->f0x4_f32;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x8_f32;
    v4 = f32_sqrt(v2 * v2 + v1 * v1 + v3 * v3);
    local_280 = as_u32(v2);
    local_27c = as_u32(v1);
    local_278 = as_u32(v3);
    sub_1417b1090(&local_280, local_1e8, v4);
    sub_1417a0ed0(local_1d0, local_188, local_1e8, v4);
    local_2c8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(local_188, 12, 8, sub_1402d4060);
    sub_1417f52e0(local_1d0, local_188);
    v5 = 8;
    v6 = (uint64_t)&local_188[8];
    v7 = -3.4028235e38f;
    v8 = 3.4028235e38f;
    v9 = -3.4028235e38f;
    v10 = 3.4028235e38f;
    v11 = -3.4028235e38f;
    v12 = 3.4028235e38f;
    for (;;) {
        v13 = *(float_u *)(v6 - 8);
        if (v13 > v7) {
            v7 = v13;
        }
        if (!(v13 >= v8)) {
            v8 = v13;
        }
        v14 = *(float_u *)(v6 - 4);
        if (v14 > v9) {
            v9 = v14;
        }
        if (!(v14 >= v10)) {
            v10 = v14;
        }
        v15 = *(float_u *)v6;
        if (v15 > v11) {
            v11 = v15;
        }
        if (!(v15 >= v12)) {
            v12 = v15;
        }
        if (v5 != 1) {
            v5 = v5 - 1;
            v6 = v6 + 12;
        } else {
            break;
        }
    }
    eh_vector_destructor_iterator(local_188, v5 + 11, v5 + 7, AK__TempAlloc__DumpTempAllocsToFile);
    *(uint128_u *)local_2b8 = *(uint128_u *)&a2->f0x1c_32;
    *(uint128_u *)local_2a8 = *(uint128_u *)&a2->f0x2c_32;
    local_298 = a2->f0x3c_32;
    local_294 = a2->f0x4_32;
    local_290 = a2->f0x8_32;
    local_28c = a2->f0xc_32;
    sub_1417bd8c0(local_2b8, local_188);
    v16 = a3->f0x4_f32;
    v17 = a3->f0x0_f32;
    v18 = a3->f0x8_f32;
    v19 = *(float_u *)local_188 * v17 + *(float_u *)&local_188[4] * v16 + *(float_u *)&local_188[8] * v18;
    v20 = *(float_u *)&local_188[12] * v17 + *(float_u *)local_178 * v16 + *(float_u *)&local_178[4] * v18;
    v21 = *(float_u *)&local_178[8] * v17 + *(float_u *)&local_178[12] * v16 + *(float_u *)local_168 * v18;
    *(uint32_u *)&local_2b8[12] = a2->f0x10_32;
    *(uint32_u *)local_2a8 = a2->f0x14_32;
    v22 = a2->f0x18_32;
    *(uint32_u *)&local_2a8[4] = v22;
    v23 = a2->f0x14_32;
    *(uint32_u *)local_2b8 = a2->f0x10_32 ^ 0x80000000;
    *(uint32_u *)&local_2b8[4] = v23 ^ 0x80000000;
    *(uint32_u *)&local_2b8[8] = v22 ^ 0x80000000;
    sub_1417bd720(local_2b8, local_128);
    a4->f0x0_32 = 0x7f7fffff;
    local_268 = (uint64_t)&g_142076c00;
    local_260 = *(uint128_u *)local_188;
    local_250 = *(uint128_u *)local_178;
    local_240 = *(uint32_u *)local_168;
    local_23c = *(uint32_u *)&local_168[4];
    local_238 = *(uint32_u *)local_160;
    local_234 = *(uint32_u *)&local_160[4];
    local_230 = 0;
    local_228 = (uint64_t)a1;
    local_220 = *(uint128_u *)local_2b8;
    local_210 = *(uint32_u *)local_2a8;
    local_20c = *(uint32_u *)&local_2a8[4];
    local_208 = (uint64_t)local_128;
    local_200 = as_u32(v19);
    local_1fc = as_u32(v20);
    local_1f8 = as_u32(v21);
    local_1f0 = (uint64_t)a4;
    *(float_u *)local_2b8 = v8;
    *(float_u *)&local_2b8[4] = v10;
    *(float_u *)&local_2b8[8] = v12;
    *(float_u *)&local_2b8[12] = v7;
    *(float_u *)local_2a8 = v9;
    *(float_u *)&local_2a8[4] = v11;
    VCALL(a1, 96)(a1, local_2b8, 1, &local_268) /* likely */;
    if (local_230 != 0) {
        v24 = a4->f0x38_f32;
        v25 = a4->f0x34_f32;
        v26 = a4->f0x3c_f32;
        v27 = v24 * a2->f0x2c_f32 + v25 * a2->f0x28_f32 + v26 * a2->f0x30_f32;
        v28 = v25 * a2->f0x34_f32 + v24 * a2->f0x38_f32 + v26 * a2->f0x3c_f32;
        a4->f0x34_f32 = v24 * a2->f0x20_f32 + v25 * a2->f0x1c_f32 + v26 * a2->f0x24_f32;
        a4->f0x38_f32 = v27;
        a4->f0x3c_f32 = v28;
        v29 = a4->f0x2c_f32;
        v30 = a4->f0x28_f32;
        v31 = a4->f0x30_f32;
        v32 = v30 * a2->f0x28_f32 + v29 * a2->f0x2c_f32 + v31 * a2->f0x30_f32;
        v33 = v30 * a2->f0x34_f32 + v29 * a2->f0x38_f32 + v31 * a2->f0x3c_f32;
        v34 = v29 * a2->f0x20_f32 + v30 * a2->f0x1c_f32 + v31 * a2->f0x24_f32;
        a4->f0x28_f32 = v34;
        a4->f0x2c_f32 = v32;
        a4->f0x30_f32 = v33;
        a4->f0x28_f32 = a2->f0x4_f32 + v34;
        a4->f0x2c_f32 = a2->f0x8_f32 + a4->f0x2c_f32;
        a4->f0x30_f32 = a2->f0xc_f32 + a4->f0x30_f32;
        a4->f0x24_32 = a4->f0x20_32;
    }
    return;
}
