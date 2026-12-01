/* sub_140a6e710 @ 0x140a6e710
 * 1297 bytes, 3 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d91a0, unwind sub_1419d91c0, unwind sub_1419d91e0, unwind sub_1419d9220, unwind sub_1419d9260, unwind sub_1419d92a0, unwind sub_1419d92e0, unwind sub_1419d9300 (+4)
 * calls:
 *   0x140a6e936 class_141b5d378::class_141b5d378 (2)
 *   0x140a6e949 sub_140324820
 *   0x140a6e9fe void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6ea22 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6ea4d void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6ea78 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6eab1 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6eadc void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a6ebe4 sub_140a78600
 *   0x140a6ebf8 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141d2a258 g_141d2a258 stored
 * interface:
 *   signature: i64@rax sub_140a6e710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68, i32 a13@stack+0x70, i32 a14@stack+0x78, i32 a15@stack+0x80, i64 a16@stack+0x88, i64 a17@stack+0x90, i64 a18@stack+0x98, i64 a19@stack+0xa0, i64 a20@stack+0xa8, i64 a21@stack+0xb0, i64 a22@stack+0xb8, i32 a23@stack+0xc0)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 156 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2a258; /* likely: a class, its layout is in types.h; fields used here: f0x5f0_64, f0x5f8_64, f0x600_64, f0x608_64, f0x620_64, f0x628_64, f0x640_64, f0x648_64, f0x660_64, f0x668_64, f0x680_64, f0x688_64, f0x6a0_64, f0x6a8_64, f0x6c0_64, f0x6c8_64, … (50 in all) */

// 0x140a6e710 sub_140a6e710 (1297 bytes)
// likely: the result (heuristic)
struct class_141d2a258 *sub_140a6e710(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint32_t a24)
{
    uint64_t v1, v2, v3, v4, v5, v6, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24;
    uint32_t v7, v8, v9, v10, v11, v12, v20;
    struct class_141d2a258 *v22;
    uint64_t local_1b8;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint64_t local_88;
    uint64_t local_80;

    local_c8 = a3;
    local_c0 = (uint64_t)a2;
    local_b8 = a1;
    local_b0 = a1;
    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    v7 = a11;
    v8 = a12;
    v9 = a13;
    v10 = a14;
    v11 = a15;
    v12 = a16;
    v13 = a17;
    v14 = a18;
    v15 = a19;
    v16 = a20;
    v17 = a21;
    v18 = a22;
    v19 = a23;
    v20 = a24;
    local_88 = 0;
    local_80 = 0;
    local_a8 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_e8 = 0;
    local_f0 = (uint64_t)local_98;
    local_f8 = 0;
    local_100 = (uint64_t)&local_a8;
    local_108 = 1;
    local_110 = (uint64_t)&local_d8;
    local_118 = 0;
    local_120 = v20;
    local_128 = v19;
    local_130 = v18;
    local_138 = v17;
    v21 = local_c8;
    v22 = (struct class_141d2a258 *)local_b8;
    class_141b5d378__ctor_2((struct class_141b5d378 *)v22, local_c0, v21, a4, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8));
    v23 = local_88;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    v22->vt = (void *)&g_141d2a258;
    v22->f0x5f0_64 = 0;
    v22->f0x5f8_64 = 0;
    v22->f0x600_64 = 0;
    v22->f0x608_64 = 0;
    v22->f0x620_64 = 0;
    v22->f0x628_64 = 0;
    v22->f0x640_64 = 0;
    v22->f0x648_64 = 0;
    v22->f0x660_64 = 0;
    v22->f0x668_64 = 0;
    v22->f0x680_64 = 0;
    v22->f0x688_64 = 0;
    v22->f0x6a0_64 = 0;
    v22->f0x6a8_64 = 0;
    v22->f0x6c0_64 = 0;
    v22->f0x6c8_64 = 0;
    v22->f0x6d0_64 = 0;
    v22->f0x6d8_64 = 0;
    local_1b8 = (uint64_t)sub_14048ef20;
    eh_vector_constructor_iterator((void *)v22 + 1760, 16, 4, sub_1402d32a0);
    local_1b8 = (uint64_t)sub_14048ef20;
    eh_vector_constructor_iterator((void *)v22 + 1824, 16, 4, sub_1402d32a0);
    local_1b8 = (uint64_t)sub_140a6f7e0;
    eh_vector_constructor_iterator((void *)v22 + 1888, 144, 4, sub_140a6e290);
    local_1b8 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator((void *)v22 + 2464, 16, 4, sub_1402d32a0);
    v22->f0x9e0_64 = 0;
    v22->f0x9e8_64 = 0;
    local_1b8 = (uint64_t)sub_140438d50;
    eh_vector_constructor_iterator((void *)v22 + 2544, 496, 4, sub_1404343a0);
    local_1b8 = (uint64_t)sub_140a6f0e0;
    eh_vector_constructor_iterator((void *)v22 + 4528, 16, 4, sub_1402d32a0);
    v22->f0x11f8_64 = 0;
    v22->f0x1200_64 = 0;
    v22->f0x12b0_64 = 0;
    v22->f0x12b8_32 = 0;
    v22->f0x12bc_32 = 0x3f800000;
    v22->f0x12e8_32 = v22->f0x12e8_32 & 0xffffff00;
    v22->f0x13bc_32 = 0x3f800000;
    v22->f0x13c0_32 = 0x3f800000;
    v22->f0x13c4_32 = 1;
    v22->f0x13c8_32 = 0x42340000;
    v22->f0x13cc_64 = 0x461c4000;
    v22->f0x13e0_32 = 0;
    v22->f0x13e8_64 = 0;
    v22->f0x13f0_64 = 0;
    v22->f0x13f8_64 = 0;
    v22->f0x1400_64 = 0;
    v22->f0x1408_64 = 0;
    v22->f0x1410_64 = 0;
    v22->f0x1418_64 = 1;
    v24 = v21 == 0 ? 0 : v21 + 152;
    v22->f0x1420_64 = v24;
    v22->f0x1428_64 = 0;
    v22->f0x1430_64 = 0;
    v22->f0x1438_64 = 0;
    v22->f0x1440_64 = 0;
    v22->f0x1448_64 = 0;
    v22->f0x1450_64 = 8;
    v22->f0x1458_64 = v24;
    v22->f0x1460_64 = 0;
    v22->f0x146c_32 = 0xffffffff;
    v22->f0x1470_8 = 255;
    sub_140a78600(v22);
    return v22;
}
