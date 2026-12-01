/* sub_141788f40 @ 0x141788f40
 * 951 bytes, 32 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141788ff6 sub_141771df0
 *   0x141789178 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141789206 sub_141789d60
 *   0x141789241 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141789291 __security_check_cookie
 *   0x1417892aa sub_14170a484
 *   0x1417892e1 atexit
 *   0x1417892ed sub_14170a418
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425370c0 g_1425370c0 read 4
 *   0x1425579e8 g_1425579e8 read|write 4
 *   0x1425579ec g_1425579ec read|write 4
 *   0x1425579f0 g_1425579f0 read|write 4
 *   0x1425579f4 g_1425579f4 read|arg 4
 * interface:
 *   signature: i64@rax sub_141788f40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417889a0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141788f40_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788f40_1) == 12, "");

struct s_141788f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141788f40_33 * */
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[12];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788f40_0) == 68, "");

struct s_141788f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788f40_32) == 96, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141788f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788f40_33) == 40, "");

struct s_141788f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788f40_34) == 100, "");

// 0x141788f40 sub_141788f40 (951 bytes)
// likely: the result (heuristic)
uint64_t sub_141788f40(struct s_141788f40_0 *a1, struct s_141788f40_1 *a2, uint64_t a3)
{
    struct s_141788f40_32 *gs_base; // = gs_base at entry
    float v1, v2, v4, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v37;
    uint128_t v3, v6;
    void *v8, *v20, *v23, *v24, *v29, *v34, *v35, *v36;
    struct s_141771df0_1 *v9;
    uint64_t v21, v22, v25, v30, v31, v32;
    int32_t v26;
    struct s_141788f40_33 *v27;
    uint32_t v28, v38;
    struct s_141788f40_34 *v33;
    uint64_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_84;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;

    v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x18_f32;
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x14_f32;
    v3 = v_sitof32x4((uint128_t)a2->f0xa_16);
    v4 = as_f32((uint32_t)v3) * a1->f0x24_f32;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x8_16)) * a1->f0x20_f32;
    v6 = v_sitof32x4((uint128_t)a2->f0x6_16);
    *(float_u *)local_b0 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x10_f32;
    v7 = as_f32((uint32_t)v6) * a1->f0x1c_f32;
    v8 = (void *)a1 + 40;
    *(float_u *)&local_b0[4] = v2;
    local_a8 = as_u32(v1);
    v9 = (struct s_141771df0_1 *)sub_141771df0(v8, &local_a0, local_b0);
    v10 = as_f32(local_a0);
    if (v10 >= as_f32(as_u32(v7) ^ 0x80000000)) {
        if (!(v10 > v7)) {
            v11 = 0.0f;
        } else {
            v12 = v10 - v7;
            v11 = v12 * v12;
        }
    } else {
        v13 = v7 + v10;
        v11 = v13 * v13;
    }
    v14 = as_f32(local_9c);
    if (v14 >= as_f32(as_u32(v5) ^ 0x80000000)) {
        if (v14 > v5) {
            v15 = v14 - v5;
            v11 = v11 + v15 * v15;
        }
    } else {
        v16 = v14 + v5;
        v11 = v11 + v16 * v16;
    }
    v17 = as_f32(local_98);
    if (v17 >= as_f32((uint32_t)(insert128(v3, as_u32(v4), 0, 32) ^ 0x80000000))) {
        if (v17 > v4) {
            v18 = v17 - v4;
            v11 = v11 + v18 * v18;
        }
    } else {
        v19 = v17 + v4;
        v11 = v11 + v19 * v19;
    }
    if (v11 > a1->f0x34_f32 || (uint64_t)a2 >= a3) {
        return (uint64_t)v9;
    }
    v20 = (void *)gs_base + 88;
    v21 = a3 - (uint64_t)a2 - 1;
    v22 = v21 / 24 + 1;
    v23 = (void *)a2 + 12;
    v24 = *(ptr_u *)v20;
    v25 = *(uint32_u *)&g_1425370c0;
    v9 = (struct s_141771df0_1 *)(v21 * 0xaaaaaaaaaaaaaaab);
    do {
        v26 = *(uint32_u *)v23;
        if (v26 > -1) goto continue_b23;
        v27 = (struct s_141788f40_33 *)a1->f0x8_64;
        v28 = (uint32_t)v26 & 0x3fffffff;
        v29 = (void *)v27->f0x20_64;
        v30 = v27->f0x18_64 + (uint64_t)v28 * 12;
        v31 = *(uint32_u *)v30;
        v32 = *(uint32_u *)(v30 + 4);
        v33 = *(ptr_u *)(v24 + (v25 << 3));
        *(uint64_u *)local_b0 = (uint64_t)*(uint32_u *)(v30 + 8) * 3;
        if (*(int32_u *)&g_1425579f4 > (int32_t)v33->f0x60_32) {
            sub_14170a484(&g_1425579f4);
            if (*(uint32_u *)&g_1425579f4 == -1) {
                *(uint32_u *)&g_1425579e8 = 0;
                *(uint32_u *)&g_1425579ec = 1;
                *(uint32_u *)&g_1425579f0 = 2;
                atexit(sub_141a4ac50);
                sub_14170a418(&g_1425579f4);
            }
        }
        local_c8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(&local_90, 12, 3, sub_1402d4060);
        v34 = v29 + v31 * 12;
        local_90 = *(uint64_u *)v34;
        local_88 = *(uint32_u *)(v34 + 8);
        v35 = v29 + v32 * 12;
        local_84 = *(uint64_u *)v35;
        local_7c = *(uint32_u *)(v35 + 8);
        v36 = v29 + (*(uint64_u *)local_b0 << 2);
        local_78 = *(uint64_u *)v36;
        local_70 = *(uint32_u *)(v36 + 8);
        v37 = as_f32((uint32_t)sub_141789d60(v8, (void *)&local_90 + (uint64_t)*(uint32_u *)&g_1425579e8 * 12, (void *)&local_90 + (uint64_t)*(uint32_u *)&g_1425579ec * 12, (void *)&local_90 + (uint64_t)*(uint32_u *)&g_1425579f0 * 12, &local_b8, &local_b4));
        if (!(v37 >= a1->f0x34_f32)) {
            v38 = local_b4;
            a1->f0x34_f32 = v37;
            a1->f0x38_32 = local_b8;
            a1->f0x3c_32 = v38;
            a1->f0x40_32 = v28;
        }
        v9 = (struct s_141771df0_1 *)eh_vector_destructor_iterator(&local_90, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
        v24 = *(ptr_u *)v20;
        v25 = *(uint32_u *)&g_1425370c0;
    continue_b23:
        v23 = v23 + 24;
        v22 = v22 - 1;
    } while (v22 != 0);
    return (uint64_t)v9;
}
