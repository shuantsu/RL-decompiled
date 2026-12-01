/* sub_141789870 @ 0x141789870
 * 941 bytes, 14 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141789aae void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141789b43 sub_141789d60
 *   0x141789b9d void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141789bba __security_check_cookie
 *   0x141789bd0 sub_14170a484
 *   0x141789c07 atexit
 *   0x141789c13 sub_14170a418
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425370c0 g_1425370c0 read 4
 *   0x1425579e8 g_1425579e8 read|write 4
 *   0x1425579ec g_1425579ec read|write 4
 *   0x1425579f0 g_1425579f0 read|write 4
 *   0x1425579f4 g_1425579f4 read|arg 4
 * interface:
 *   signature: void sub_141789870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417889a0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141789870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789870_1) == 12, "");

struct s_141789870_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_141789870_33 * */
            uint8_t _pad_0x10[24];
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789870_0) == 68, "");

struct s_141789870_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141789870_2) == 60, "");

struct s_141789870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789870_32) == 96, "");

struct s_141789870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789870_33) == 40, "");

struct s_141789870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141789870_34) == 100, "");

// 0x141789870 sub_141789870 (941 bytes)
// likely: that there is no result (heuristic)
void sub_141789870(struct s_141789870_0 *a1, struct s_141789870_1 *a2, struct s_141789870_2 *a3, void *a4)
{
    struct s_141789870_32 *gs_base; // = gs_base at entry
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v22;
    uint32_t v12, v23;
    struct s_141789870_33 *v13;
    void *v14, *v19, *v20, *v21;
    uint64_t v15, v16, v17, v18;
    uint64_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_84;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;

    a1->f0x28_64 = a2->f0x0_64;
    a1->f0x30_32 = a2->f0x8_32;
    if (a3 != NULL) {
        v1 = a3->f0x34_f32;
        v2 = a3->f0x30_f32;
        v3 = a3->f0x38_f32;
        v4 = a1->f0x2c_f32;
        v5 = a1->f0x30_f32;
        v6 = a3->f0x10_f32 * v2 + a3->f0x14_f32 * v1 + a3->f0x18_f32 * v3;
        v7 = a3->f0x28_f32 * v3;
        v8 = a3->f0x20_f32 * v2 + a3->f0x24_f32 * v1;
        local_98 = as_u32(v2 * a3->f0x0_f32 + v1 * a3->f0x4_f32 + v3 * a3->f0x8_f32) ^ 0x80000000;
        v9 = a1->f0x28_f32;
        v10 = v9 * a3->f0x20_f32 + v4 * a3->f0x24_f32 + v5 * a3->f0x28_f32;
        v11 = v9 * a3->f0x10_f32 + v4 * a3->f0x14_f32 + v5 * a3->f0x18_f32;
        a1->f0x28_f32 = v4 * a3->f0x4_f32 + v9 * a3->f0x0_f32 + v5 * a3->f0x8_f32 + as_f32(local_98);
        a1->f0x30_f32 = v10 + as_f32(as_u32(v8 + v7) ^ 0x80000000);
        a1->f0x2c_f32 = v11 + as_f32(as_u32(v6) ^ 0x80000000);
    }
    a1->f0x34_32 = 0x7f7fffff;
    if (a4 == NULL) {
        return;
    }
    v12 = *(uint32_u *)a4;
    if (v12 == -1) {
        return;
    }
    v13 = (struct s_141789870_33 *)a1->f0x8_64;
    v14 = (void *)v13->f0x20_64;
    v15 = v13->f0x18_64 + (uint64_t)v12 * 12;
    v16 = *(uint32_u *)v15;
    v17 = *(uint32_u *)(v15 + 4);
    v18 = *(uint32_u *)(v15 + 8);
    if (*(int32_u *)&g_1425579f4 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_1425579f4);
        if (*(uint32_u *)&g_1425579f4 == -1) {
            *(uint32_u *)&g_1425579e8 = 0;
            *(uint32_u *)&g_1425579ec = 1;
            *(uint32_u *)&g_1425579f0 = 2;
            atexit(sub_141a4ac50);
            sub_14170a418(&g_1425579f4);
        }
    }
    local_a8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(&local_90, 12, 3, sub_1402d4060);
    v19 = v14 + v16 * 12;
    local_90 = *(uint64_u *)v19;
    local_88 = *(uint32_u *)(v19 + 8);
    v20 = v14 + v17 * 12;
    local_84 = *(uint64_u *)v20;
    local_7c = *(uint32_u *)(v20 + 8);
    v21 = v14 + v18 * 12;
    local_78 = *(uint64_u *)v21;
    local_70 = *(uint32_u *)(v21 + 8);
    v22 = as_f32((uint32_t)sub_141789d60((void *)a1 + 40, (void *)&local_90 + (uint64_t)*(uint32_u *)&g_1425579e8 * 12, (void *)&local_90 + (uint64_t)*(uint32_u *)&g_1425579ec * 12, (void *)&local_90 + (uint64_t)*(uint32_u *)&g_1425579f0 * 12, &local_98, &local_94));
    if (!(v22 >= a1->f0x34_f32)) {
        v23 = local_94;
        a1->f0x34_f32 = v22;
        a1->f0x38_32 = local_98;
        a1->f0x3c_32 = v23;
        a1->f0x40_32 = v12;
    }
    eh_vector_destructor_iterator(&local_90, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
    return;
}
