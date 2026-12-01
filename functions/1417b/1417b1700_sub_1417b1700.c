/* sub_1417b1700 @ 0x1417b1700
 * 1178 bytes, 5 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc830, unwind sub_1419fc85d
 * calls:
 *   0x1417b17ae void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417b17d4 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1417b17e1 sub_14179f4b0
 *   0x1417b1b04 sub_1417b1ba0
 *   0x1417b1b1b void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417b1b31 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417b1b42 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423ac018 g_1423ac018 addr
 * interface:
 *   signature: i32@rax sub_1417b1700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14179eeb0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1417b1700_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1700_1) == 60, "");

struct s_14179f4b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417b1700 sub_1417b1700 (1178 bytes)
// likely: the result (heuristic)
int32_t sub_1417b1700(struct s_14179f4b0_0 *a1, struct s_1417b1700_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v9, v13, v36;
    void *v2;
    float v6, v7, v8, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35;
    uint32_t v10, v11, v12, v14, v15, v16;
    uint64_t local_4f8;
    uint32_t local_4d8;
    uint32_t local_4d4;
    uint32_t local_4d0;
    uint32_t local_4cc;
    uint32_t local_4c8;
    uint8_t local_4c0[8];
    uint32_t local_4b8;
    uint8_t local_4b0[8];
    uint32_t local_4a8;
    uint8_t local_4a0[8];
    uint32_t local_498;
    uint32_t local_490;
    uint32_t local_48c;
    uint32_t local_488;
    uint32_t local_484;
    uint64_t local_480;
    uint8_t local_478[48];
    uint8_t local_448[48];
    uint8_t local_418[48];
    uint8_t local_3e8[12];
    uint8_t local_3dc[420];
    uint8_t local_238[336];

    local_480 = 0xfffffffffffffffe;
    v1 = a5;
    local_4f8 = (uint64_t)sub_141779df0;
    eh_vector_constructor_iterator(local_3e8, 36, 12, sub_1417b0de0);
    local_4f8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(local_448, 12, 8, sub_1402d4060);
    sub_14179f4b0(a1, local_448);
    v2 = (void *)&g_1423ac018;
    v3 = (uint64_t)local_3dc;
    v4 = 12;
    for (;;) {
        v5 = (uint64_t)local_418 + (uint64_t)*(uint32_u *)(v2 - 8) * 12;
        v6 = *(float_u *)(v5 - 48);
        local_490 = as_u32(v6);
        *(float_u *)local_4c0 = v6;
        v7 = *(float_u *)(v5 - 44);
        local_48c = as_u32(v7);
        *(float_u *)&local_4c0[4] = v7;
        v8 = *(float_u *)(v5 - 40);
        local_488 = as_u32(v8);
        local_4b8 = as_u32(v8);
        v9 = (uint64_t)local_418 + (uint64_t)*(uint32_u *)(v2 - 4) * 12;
        v10 = *(uint32_u *)(v9 - 48);
        local_4d8 = v10;
        *(uint32_u *)local_4b0 = v10;
        v11 = *(uint32_u *)(v9 - 44);
        local_4d0 = v11;
        *(uint32_u *)&local_4b0[4] = v11;
        v12 = *(uint32_u *)(v9 - 40);
        local_4d4 = v12;
        local_4a8 = v12;
        v13 = (uint64_t)local_418 + (uint64_t)*(uint32_u *)v2 * 12;
        v14 = *(uint32_u *)(v13 - 48);
        local_484 = v14;
        *(uint32_u *)local_4a0 = v14;
        v15 = *(uint32_u *)(v13 - 44);
        local_4cc = v15;
        *(uint32_u *)&local_4a0[4] = v15;
        v16 = *(uint32_u *)(v13 - 40);
        local_4c8 = v16;
        local_498 = v16;
        if (a2 != NULL) {
            v17 = a2->f0x0_f32;
            v18 = a2->f0x10_f32;
            v19 = a2->f0x20_f32;
            v20 = a2->f0x30_f32;
            v21 = a2->f0x4_f32;
            v22 = a2->f0x14_f32;
            v23 = a2->f0x24_f32;
            v24 = a2->f0x34_f32;
            v25 = a2->f0x18_f32;
            v26 = a2->f0x8_f32;
            v27 = a2->f0x28_f32;
            v28 = a2->f0x38_f32;
            v29 = as_f32(local_490) * v26 + as_f32(local_48c) * v25 + as_f32(local_488) * v27 + v28;
            *(float_u *)local_4c0 = v18 * v7 + v17 * v6 + v19 * v8 + v20;
            *(float_u *)&local_4c0[4] = v7 * v22 + v6 * v21 + v8 * v23 + v24;
            local_4b8 = as_u32(v29);
            v30 = as_f32(local_4d0);
            v31 = v30 * v22 + as_f32(local_4d8) * v21 + as_f32(local_4d4) * v23 + v24;
            v32 = as_f32(local_4d8) * v26 + as_f32(local_4d0) * v25 + as_f32(local_4d4) * v27 + v28;
            *(float_u *)local_4b0 = v18 * v30 + v17 * as_f32(local_4d8) + v19 * as_f32(local_4d4) + v20;
            *(float_u *)&local_4b0[4] = v31;
            local_4a8 = as_u32(v32);
            v33 = as_f32(local_484);
            v34 = as_f32(local_4cc);
            v35 = as_f32(local_4c8);
            *(float_u *)local_4a0 = v18 * as_f32(local_4cc) + v17 * v33 + v19 * as_f32(local_4c8) + v20;
            *(float_u *)&local_4a0[4] = v34 * v22 + v33 * v21 + v35 * v23 + v24;
            local_498 = as_u32(v33 * v26 + v34 * v25 + v35 * v27 + v28);
        }
        *(uint64_u *)(v3 - 12) = *(uint64_u *)local_4c0;
        *(uint32_u *)(v3 - 4) = local_4b8;
        *(uint64_u *)v3 = *(uint64_u *)local_4b0;
        *(uint32_u *)(v3 + 8) = local_4a8;
        *(uint64_u *)(v3 + 12) = *(uint64_u *)local_4a0;
        *(uint32_u *)(v3 + 20) = local_498;
        if (v4 != 1) {
            v2 = v2 + 12;
            v3 = v3 + 36;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    v36 = sub_1417b1ba0((uint32_t)(v4 + 11), local_3e8, local_478, a3, a4, local_238, v1);
    eh_vector_destructor_iterator(local_448, 12, 8, AK__TempAlloc__DumpTempAllocsToFile);
    eh_vector_destructor_iterator(local_3e8, 36, 12, sub_141779df0);
    return v36;
}
