/* sub_141788b00 @ 0x141788b00
 * 1079 bytes, 21 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141788b33 sub_141789c50
 *   0x141788c10 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141788ca6 sub_141789d60
 *   0x141788ce1 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141788d61 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141788df7 sub_141789d60
 *   0x141788e2e void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141788e7e __security_check_cookie
 *   0x141788e96 sub_14170a484
 *   0x141788ecd atexit
 *   0x141788ed9 sub_14170a418
 *   0x141788eea sub_14170a484
 *   0x141788f21 atexit
 *   0x141788f2d sub_14170a418
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425370c0 g_1425370c0 read 4
 *   0x1425579e8 g_1425579e8 read|write 4
 *   0x1425579ec g_1425579ec read|write 4
 *   0x1425579f0 g_1425579f0 read|write 4
 *   0x1425579f4 g_1425579f4 read|arg 4
 * interface:
 *   signature: void sub_141788b00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417889a0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141788b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141788b00_33 * */
    uint8_t _pad_0x10[36];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788b00_0) == 68, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141788b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788b00_32) == 96, "");

struct s_141788b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788b00_33) == 40, "");

struct s_141788b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141788b00_34) == 100, "");

// 0x141788b00 sub_141788b00 (1079 bytes)
// likely: that there is no result (heuristic)
void sub_141788b00(struct s_141788b00_0 *a1, struct s_141771df0_2 *a2, uint64_t a3)
{
    struct s_141788b00_32 *gs_base; // = gs_base at entry
    void *v1, *v3, *v4, *v5, *v12, *v18, *v19, *v20, *v26, *v32, *v33, *v34;
    uint128_t v2;
    uint64_t v6, v7, v13, v14, v15, v27, v28, v29;
    int32_t v8, v16, v17, v30, v31;
    struct s_141788b00_33 *v9, *v24;
    uint32_t v10, v22, v23, v25, v36;
    struct s_141788b00_34 *v11;
    float v21, v35;
    uint64_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_54;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;

    v1 = (void *)a1 + 40;
    v2 = sub_141789c50(v1, a2, (void *)a2 + 12, 0);
    if (as_f32((uint32_t)v2) > a1->f0x34_f32 || (uint64_t)a2 >= a3) {
        return;
    }
    v3 = (void *)gs_base + 88;
    v4 = (void *)a2 + 24;
    v5 = *(ptr_u *)v3;
    v6 = *(uint32_u *)&g_1425370c0;
    v7 = ((a3 - (uint64_t)a2 - 1) >> 5) + 1;
    do {
        v8 = *(uint32_u *)v4;
        if (v8 > -1) goto continue_b13;
        v9 = (struct s_141788b00_33 *)a1->f0x8_64;
        v10 = (uint32_t)v8 & 0x3fffffff;
        v11 = *(ptr_u *)(v5 + (v6 << 3));
        v12 = (void *)v9->f0x20_64;
        v13 = v9->f0x18_64 + (uint64_t)v10 * 12;
        v14 = *(uint32_u *)(v13 + 4);
        local_78 = (uint64_t)*(uint32_u *)v13 * 3;
        v15 = *(uint32_u *)(v13 + 8);
        local_70 = v14 * 3;
        v16 = v11->f0x60_32;
        v17 = *(uint32_u *)&g_1425579f4;
        local_68 = v15 * 3;
        if (v17 > v16) {
            sub_14170a484(&g_1425579f4);
            if (*(uint32_u *)&g_1425579f4 == -1) {
                *(uint32_u *)&g_1425579e8 = 0;
                *(uint32_u *)&g_1425579ec = 1;
                *(uint32_u *)&g_1425579f0 = 2;
                atexit(sub_141a4ac50);
                sub_14170a418(&g_1425579f4);
            }
        }
        local_98 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(&local_60, 12, 3, sub_1402d4060);
        v18 = v12 + (local_78 << 2);
        local_60 = *(uint64_u *)v18;
        local_58 = *(uint32_u *)(v18 + 8);
        v19 = v12 + (local_70 << 2);
        local_54 = *(uint64_u *)v19;
        local_4c = *(uint32_u *)(v19 + 8);
        v20 = v12 + (local_68 << 2);
        local_48 = *(uint64_u *)v20;
        local_40 = *(uint32_u *)(v20 + 8);
        v21 = as_f32((uint32_t)sub_141789d60(v1, (void *)&local_60 + (uint64_t)*(uint32_u *)&g_1425579e8 * 12, (void *)&local_60 + (uint64_t)*(uint32_u *)&g_1425579ec * 12, (void *)&local_60 + (uint64_t)*(uint32_u *)&g_1425579f0 * 12, &local_88, &local_84));
        if (!(v21 >= a1->f0x34_f32)) {
            v22 = local_84;
            a1->f0x34_f32 = v21;
            a1->f0x38_32 = local_88;
            a1->f0x3c_32 = v22;
            a1->f0x40_32 = v10;
        }
        eh_vector_destructor_iterator(&local_60, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
        v23 = *(uint32_u *)v4;
        if ((v23 >> 30) & 1) {
            v24 = (struct s_141788b00_33 *)a1->f0x8_64;
            v25 = (v23 & 0x3fffffff) + 1;
            v26 = (void *)v24->f0x20_64;
            v27 = v24->f0x18_64 + (uint64_t)v25 * 12;
            v28 = *(uint32_u *)(v27 + 4);
            local_68 = (uint64_t)*(uint32_u *)v27 * 3;
            v29 = *(uint32_u *)(v27 + 8);
            local_70 = v28 * 3;
            v30 = v11->f0x60_32;
            v31 = *(uint32_u *)&g_1425579f4;
            local_78 = v29 * 3;
            if (v31 > v30) {
                sub_14170a484(&g_1425579f4);
                if (*(uint32_u *)&g_1425579f4 == -1) {
                    *(uint32_u *)&g_1425579e8 = 0;
                    *(uint32_u *)&g_1425579ec = 1;
                    *(uint32_u *)&g_1425579f0 = 2;
                    atexit(sub_141a4ac50);
                    sub_14170a418(&g_1425579f4);
                }
            }
            local_98 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(&local_60, 12, 3, sub_1402d4060);
            v32 = v26 + (local_68 << 2);
            local_60 = *(uint64_u *)v32;
            local_58 = *(uint32_u *)(v32 + 8);
            v33 = v26 + (local_70 << 2);
            local_54 = *(uint64_u *)v33;
            local_4c = *(uint32_u *)(v33 + 8);
            v34 = v26 + (local_78 << 2);
            local_48 = *(uint64_u *)v34;
            local_40 = *(uint32_u *)(v34 + 8);
            v35 = as_f32((uint32_t)sub_141789d60(v1, (void *)&local_60 + (uint64_t)*(uint32_u *)&g_1425579e8 * 12, (void *)&local_60 + (uint64_t)*(uint32_u *)&g_1425579ec * 12, (void *)&local_60 + (uint64_t)*(uint32_u *)&g_1425579f0 * 12, &local_80, &local_7c));
            if (!(v35 >= a1->f0x34_f32)) {
                v36 = local_7c;
                a1->f0x34_f32 = v35;
                a1->f0x38_32 = local_80;
                a1->f0x3c_32 = v36;
                a1->f0x40_32 = v25;
            }
            eh_vector_destructor_iterator(&local_60, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
        }
        v5 = *(ptr_u *)v3;
        v6 = *(uint32_u *)&g_1425370c0;
    continue_b13:
        v4 = v4 + 32;
        v7 = v7 - 1;
    } while (v7 != 0);
    return;
}
