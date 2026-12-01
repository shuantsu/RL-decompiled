/* sub_1418f4300 @ 0x1418f4300
 * 1325 bytes, 34 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01040
 * calls:
 *   0x1418f447b (indirect)
 *   0x1418f45f7 (indirect)
 *   0x1418f461b sub_14177ace0
 *   0x1418f463f sub_14177ad10
 *   0x1418f46d5 sub_14177ad10
 *   0x1418f4750 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1418f4770 sub_1418f13b0
 *   0x1418f47ae sub_1418f4300
 *   0x1418f47d1 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1418f47dd __security_check_cookie
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i64@rax sub_1418f4300(i32 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read r8); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f4300_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_1418f13b0_0 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64; /* pointer */
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[12];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64; /* struct s_1418f4300_33 * */
            uint64_t f0x90_64;
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[4];
            uint64_t f0x6c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4300_3) == 160, "");

struct s_1418f4300_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4300_1) == 8, "");

struct s_1418f4300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4300_32) == 62, "");

struct s_1418f4300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4300_33) == 32, "");

struct s_1418f4300_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4300_34) == 24, "");

struct s_1418f4300_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4300_35) == 12, "");

struct s_1418f4300_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f4300_36) == 12, "");

struct s_1418f13b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418f4300 sub_1418f4300 (1325 bytes)
// likely: the result (heuristic)
uint64_t sub_1418f4300(uint32_t a1, struct s_1418f4300_1 *a2, float a3, struct s_1418f4300_3 *a4)
{
    uint64_t v1, v10, v11, v34, v38, v39, v40;
    float v2, v3, v4, v5, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v33, v35;
    struct s_1418f4300_32 *v6;
    struct s_1418f4300_33 *v7;
    uint16_t v8;
    uint32_t v9, v41;
    struct s_1418f4300_34 *v12;
    uint128_t v31, v37;
    struct s_1418f4300_35 *v32;
    struct s_1418f4300_36 *v36;
    uint8_t local_178[32];
    uint64_t local_158;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[8];
    uint32_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint8_t local_124[8];
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[12];
    uint8_t local_fc[12];
    uint8_t local_f0[16];
    uint8_t local_e0[32];
    uint8_t local_78[16];

    local_110 = 0xfffffffffffffffe;
    v1 = a1;
    local_148 = a1;
    if (a4->f0x0_32 != 0) {
        return v1;
    }
    v2 = a4->f0x50_f32 - a2->f0x0_f32;
    v3 = a4->f0x58_f32;
    if (as_f32(as_u32(v2) & 0x7fffffff) > v3 + a3) {
        return v1;
    }
    v4 = a4->f0x54_f32 - a2->f0x4_f32;
    v5 = a4->f0x5c_f32;
    if (as_f32((uint32_t)((uint128_t)as_u32(v4) & 0x7fffffff)) > v5 + a3) {
        return v1;
    }
    if (as_f32((uint32_t)((uint128_t)as_u32(v4 * a4->f0x48_f32 - v2 * a4->f0x4c_f32) & 0x7fffffff)) > (v5 + v3) * a3) {
        return v1;
    }
    v6 = *(ptr_u *)((v1 << 4) + a4->f0x18_64 + 8);
    if (v6 != NULL) {
        for (;;) {
            local_118 = v6->f0x20_64;
            if ((a4->f0x44_32 & v6->f0x38_32) != 0) {
                v7 = (struct s_1418f4300_33 *)a4->f0x88_64;
                v8 = v6->f0x3c_16;
                if (v8 != 0xffff) {
                    v9 = v6->f0x10_32;
                    if (((uint8_t)v9 & 2) == 0) {
                        v6->f0x10_32 = v9 | 2;
                        v10 = v7->f0x18_64 + (uint64_t)v8 * 24;
                        v11 = *(uint64_u *)&g_14255b968;
                        if (v11 != 0) {
                            ((fn_t)v11)(v6->f0x8_64, v10) /* likely */;
                        }
                    }
                    v12 = (struct s_1418f4300_34 *)(v7->f0x18_64 + (uint64_t)v6->f0x3c_16 * 24);
                } else {
                    v12 = NULL;
                }
                v13 = v12->f0xc_f32;
                v14 = v12->f0x0_f32;
                v15 = v13 - v14;
                v16 = a4->f0x6c_f32 - (v14 + v13);
                v17 = a4->f0x78_f32;
                if (!(as_f32((uint32_t)((uint128_t)as_u32(v16) & 0x7fffffff)) > v17 + v15)) {
                    v18 = v12->f0x10_f32;
                    v19 = v12->f0x4_f32;
                    v20 = v18 - v19;
                    v21 = a4->f0x70_f32 - (v19 + v18);
                    v22 = a4->f0x7c_f32;
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(v21) & 0x7fffffff)) > v22 + v20)) {
                        v23 = v12->f0x14_f32;
                        v24 = v12->f0x8_f32;
                        v25 = v23 - v24;
                        v26 = a4->f0x74_f32 - (v24 + v23);
                        v27 = a4->f0x80_f32;
                        if (!(as_f32((uint32_t)((uint128_t)as_u32(v26) & 0x7fffffff)) > v27 + v25)) {
                            v28 = a4->f0x64_f32;
                            v29 = a4->f0x68_f32;
                            if (!(as_f32((uint32_t)((uint128_t)as_u32(v28 * v26 - v29 * v21) & 0x7fffffff)) > v27 * v20 + v22 * v25)) {
                                v30 = a4->f0x60_f32;
                                v31 = (uint128_t)as_u32(v29 * v16 - v30 * v26) & 0x7fffffff;
                                if (!(as_f32((uint32_t)v31) > v27 * v15 + v17 * v25)) {
                                    if (!(as_f32((uint32_t)((uint128_t)as_u32(v30 * v21 - v28 * v16) & 0x7fffffff)) > v22 * v15 + v17 * v20)) {
                                        v1 = ((fn_t)a4->f0x90_64)(v6, (void *)a4 + 64, a4->f0x98_64, v31) /* likely */;
                                        if (((uint8_t)v1 & 1) != 0) {
                                            a4->f0x0_32 = 1;
                                            return v1;
                                        }
                                        if (((uint8_t)v1 & 2) != 0) {
                                            sub_14177ace0((void *)a4 + 52, local_140, a4->f0x40_32);
                                            *(uint64_u *)local_130 = a4->f0x28_64;
                                            local_128 = a4->f0x30_32;
                                            v32 = (struct s_1418f4300_35 *)sub_14177ad10((void *)a4 + 40, local_108, local_140);
                                            *(uint64_u *)local_124 = v32->f0x0_64;
                                            local_11c = v32->f0x8_32;
                                            v33 = *(float_u *)local_140 * 0.5f;
                                            a4->f0x48_f32 = v33;
                                            v34 = (uint64_t)local_178 + ((uint64_t)a4->f0x10_32 << 2);
                                            v35 = *(float_u *)(v34 + 56) * 0.5f;
                                            a4->f0x4c_f32 = v35;
                                            a4->f0x50_f32 = (*(float_u *)local_130 + *(float_u *)local_124) * 0.5f;
                                            a4->f0x54_f32 = (*(float_u *)(v34 + 84) + *(float_u *)(v34 + 72)) * 0.5f;
                                            a4->f0x58_32 = (uint128_t)as_u32(v33) & 0x7fffffff;
                                            a4->f0x5c_32 = (uint128_t)as_u32(v35) & 0x7fffffff;
                                            a4->f0x60_64 = *(uint64_u *)local_140;
                                            a4->f0x68_32 = local_138;
                                            v36 = (struct s_1418f4300_36 *)sub_14177ad10(local_124, local_fc, local_130);
                                            a4->f0x6c_64 = v36->f0x0_64;
                                            a4->f0x74_32 = v36->f0x8_32;
                                            a4->f0x78_32 = a4->f0x60_32 & 0x7fffffff;
                                            a4->f0x7c_32 = (uint128_t)a4->f0x64_32 & 0x7fffffff;
                                            a4->f0x80_32 = (uint128_t)a4->f0x68_32 & 0x7fffffff;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v6 = (struct s_1418f4300_32 *)local_118;
            if (v6 == NULL) break;
        }
    }
    local_158 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(local_e0, 8, 4, sub_1402d4060);
    if ((uint32_t)sub_1418f13b0(a4->f0x8_64, local_148, local_e0, &local_144, local_f0) == 0) {
        v1 = eh_vector_destructor_iterator(local_e0, 8, 4, AK__TempAlloc__DumpTempAllocsToFile);
        return v1;
    }
    v37 = local_144;
    v38 = 0;
    v39 = 4;
    do {
        v40 = *(uint32_u *)(v38 + a4->f0x20_64);
        v41 = *(uint32_u *)(local_78 + (v40 << 2) - 120);
        if (v41 != -1) {
            sub_1418f4300(v41, local_e0 + (v40 << 3), v37, a4) /* likely */;
        }
        v38 = v38 + 4;
        v39 = v39 - 1;
    } while (v39 != 0);
    v1 = eh_vector_destructor_iterator(local_e0, 8, 4, AK__TempAlloc__DumpTempAllocsToFile);
    return v1;
}
