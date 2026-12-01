/* sub_140d4fcb0 @ 0x140d4fcb0
 * 870 bytes, 54 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4fd49 SteamInternal_ContextInit (import)
 *   0x140d4fd61 (indirect)
 *   0x140d4fd87 SteamInternal_ContextInit (import)
 *   0x140d4fd9f (indirect)
 *   0x140d4fdd7 SteamInternal_ContextInit (import)
 *   0x140d4fdef (indirect)
 *   0x140d4fea2 SteamInternal_ContextInit (import)
 *   0x140d4feb6 SteamInternal_ContextInit (import)
 *   0x140d4fed2 (indirect)
 *   0x140d4ff31 sub_140d3e240
 *   0x140d4ff71 sub_140d3e240
 *   0x140d4fffa sub_14030d350
 *   0x140d50007 __security_check_cookie
 * structure: 25 ifs, 0 switches, 9 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142382370 g_142382370 arg
 *   0x14250bbc0 g_14250bbc0 addr
 *   0x14250bcb0 g_14250bcb0 read 8
 *   0x14250bf60 g_14250bf60 addr
 *   0x14250bfb0 g_14250bfb0 addr
 *   0x14250bfd0 g_14250bfd0 addr
 * interface:
 *   signature: void sub_140d4fcb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2aef0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140d4fcb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[244];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4fcb0_0) == 268, "");

struct s_140d4fcb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4fcb0_32) == 104, "");

struct s_140d4fcb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4fcb0_33) == 104, "");

struct s_140d4fcb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4fcb0_34) == 104, "");

struct s_140d4fcb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4fcb0_35) == 104, "");

struct s_140d4fcb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4fcb0_36) == 104, "");

// 0x140d4fcb0 sub_140d4fcb0 (870 bytes)
// likely: that there is no result (heuristic)
void sub_140d4fcb0(struct s_140d4fcb0_0 *a1)
{
    int32_t v1, v34;
    uint64_t v2, v3, v4, v9, v22;
    int64_t v5, v8, v14, v16, v17, v20, v24, v25, v26, v30;
    void *v6, *v10, *v11, *v12, *v15, *v18, *v21, *v23, *v27, *v31;
    struct s_140d4fcb0_0 *v7;
    uint32_t v13, v19;
    float v28, v29, v32, v33;
    uint8_t local_78[8];
    uint8_t local_70[2];
    uint8_t local_6e[6];
    uint8_t local_68[4];
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_58[4];
    uint32_t local_54;
    uint32_t local_50;

    v1 = a1->f0x108_32;
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)local_78 = 0;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = v2 + a1->f0x100_64;
            v4 = *(uint64_u *)v3;
            v5 = (uint64_t)&g_14250bbc0;
            for (;;) {
                v6 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
                if (*(uint8_t *)VCALL(v6, 13)(v6, local_70, v4, *(uint64_u *)v5) /* likely */ == 0) goto continue_140d4fd6d;
            L_b19:
                v7 = a1;
                v8 = 0;
                do {
                    if (v7->f0x8_32 == 1 && v7->f0x0_64 == *(uint64_u *)v3) {
                        *(uint64_u *)v3 = 0;
                        break;
                    }
                    v8 = v8 + 1;
                    v7 = (void *)v7 + 16;
                } while (v8 < 4);
                v9 = *(uint64_u *)v3;
                if (v9 != 0) {
                    v10 = (void *)a1 + 104;
                    v11 = v10;
                    v12 = (void *)a1 + 8;
                    v13 = 0;
                    v14 = 0;
                    do {
                        if (*(uint32_u *)v11 == 1 || *(uint32_u *)v12 != 2) goto continue_140d4fe70;
                        v15 = (void *)a1 + 128;
                        v16 = 0;
                        v17 = 0;
                        while (*(uint64_u *)v15 != v9) {
                            v17 = v17 + 1;
                            if (v17 >= 4) {
                                v16 = 0xffffffff;
                                break;
                            }
                            v15 = v15 + 8;
                            v16 = (uint32_t)v16 + 1;
                        }
                        sub_140d3e240(a1, v13, v16);
                        *(uint64_u *)v3 = 0;
                        goto L_b48;
                    continue_140d4fe70:
                        v14 = v14 + 1;
                        v11 = v11 + 4;
                        v12 = v12 + 16;
                        v13 = v13 + 1;
                    } while (v14 < 4);
                    v18 = (void *)a1 + 8;
                    v19 = 0;
                    v20 = 0;
                    for (;;) {
                        if (*(uint32_u *)v10 != 1 && *(uint32_u *)v18 == 0) {
                            if (*(uint64_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96) != 0) {
                                v21 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
                                if (*(uint8_t *)VCALL(v21, 13)(v21, local_6e, v9, *(uint64_u *)&g_14250bcb0) /* likely */ != 0) {
                                    v22 = *(uint64_u *)v3;
                                    v23 = (void *)a1 + 128;
                                    v24 = 0;
                                    v25 = 0;
                                    while (*(uint64_u *)v23 != v22) {
                                        v25 = v25 + 1;
                                        if (v25 >= 4) {
                                            v24 = 0xffffffff;
                                            break;
                                        }
                                        v23 = v23 + 8;
                                        v24 = (uint32_t)v24 + 1;
                                    }
                                    sub_140d3e240(a1, v19, v24);
                                    *(uint64_u *)v3 = 0;
                                    break;
                                }
                            }
                        }
                        v9 = *(uint64_u *)v3;
                        v20 = v20 + 1;
                        if (v9 == 0) break;
                        if (v20 >= 4) break;
                        v10 = v10 + 4;
                        v18 = v18 + 16;
                        v19 = v19 + 1;
                    }
                }
            L_b48:
                break;
            continue_140d4fd6d:
                v5 = v5 + 8;
                if (v5 >= (int64_t)&g_14250bf60) {
                    v26 = (uint64_t)&g_14250bf60;
                    for (;;) {
                        v27 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
                        VCALL(v27, 16)(v27, local_68, v4, *(uint64_u *)v26) /* likely */;
                        v28 = as_f32(local_64);
                        if (f32_unordered(v28, 0.0f) || f32_lessgreater(v28, 0.0f)) goto L_b19;
                        v29 = as_f32(local_60);
                        if (f32_unordered(v29, 0.0f) || f32_lessgreater(v29, 0.0f)) goto L_b19;
                        v26 = v26 + 8;
                        if (v26 >= (int64_t)&g_14250bfb0) {
                            v30 = (uint64_t)&g_14250bfb0;
                            for (;;) {
                                v31 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
                                VCALL(v31, 16)(v31, local_58, v4, *(uint64_u *)v30) /* likely */;
                                v32 = as_f32(local_54);
                                if (f32_unordered(v32, 0.0f) || f32_lessgreater(v32, 0.0f)) goto L_b19;
                                v33 = as_f32(local_50);
                                if (f32_unordered(v33, 0.0f) || f32_lessgreater(v33, 0.0f)) goto L_b19;
                                v30 = v30 + 8;
                                if (v30 >= (int64_t)&g_14250bfd0) goto break_b49;
                            }
                        }
                    }
                }
            }
        break_b49:
            v34 = *(uint32_u *)local_78 + 1;
            *(uint32_u *)local_78 = v34;
            v2 = v2 + 8;
        } while (v34 < (int32_t)a1->f0x108_32);
    }
    *(uint64_u *)local_78 = 0;
    sub_14030d350((void *)a1 + 256, local_78);
    return;
}
