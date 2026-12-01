/* sub_1407a6030 @ 0x1407a6030
 * 824 bytes, 39 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a6094 atexit
 *   0x1407a60c9 sub_140324c10
 *   0x1407a6122 sub_1407a7630
 *   0x1407a617b sub_1402d7bd0
 *   0x1407a61a3 sub_140324c10
 *   0x1407a61ce sub_14080a340
 *   0x1407a61e5 sub_1407b3440
 *   0x1407a6201 sub_1407a6370
 *   0x1407a6228 sub_1407d48c0
 *   0x1407a6254 sub_140324c10
 *   0x1407a6277 memcpy (import)
 *   0x1407a62a6 sub_140324c10
 *   0x1407a62c9 memcpy (import)
 *   0x1407a62d9 sub_1403c4d50
 *   0x1407a6304 sub_140396550
 *   0x1407a6319 sub_140324820
 *   0x1407a6334 sub_140396550
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c9f9a0 u"Attempted to add a poly that had non-adjacent duplicate vert..."
 *   0x141c9fa40 u"Poly had < 3 verts or too small of an area after AddVert() c..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fe710 g_1424fe710 read|write|arg 8
 *   0x1424fe718 g_1424fe718 read|write 4,8
 *   0x1424fe71c g_1424fe71c read|write 4
 *   0x1424fe720 g_1424fe720 read|write 4
 * interface:
 *   signature: i64@rax sub_1407a6030(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a6030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6030_1) == 12, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a6030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6030_32) == 1396, "");

struct s_1407a6030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6030_33) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1407a6030 sub_1407a6030 (824 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1407a6030(struct s_1407a6370_0 *a1, struct s_1407a6030_1 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v5, v6, v14, v16;
    int32_t v2, v3, v7, v9, v18, v20, v22, v23, v24, v27;
    uint64_t v4, v10, v11, v12, v17, v19, v21, v26;
    uint16_t v8;
    void *v13, *v25, *v29;
    struct s_1407a6030_33 *v15;
    float v28;
    uint64_t local_68;
    uint8_t local_60[8];

    v1 = *(uint32_u *)&g_1424fe720;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fe720 = v1 | 1;
        *(uint64_u *)&g_1424fe710 = 0;
        *(uint64_u *)&g_1424fe718 = 0;
        atexit(sub_141a112a0);
    }
    v2 = *(uint32_u *)&g_1424fe71c;
    *(uint32_u *)&g_1424fe718 = 0;
    if (v2 > -1 || v2 == 0) {
        v3 = 0;
    } else {
        *(uint32_u *)&g_1424fe71c = 0;
        v4 = *(uint64_u *)&g_1424fe710;
        if (v4 == 0) {
            v3 = 0;
        } else {
            *(uint64_u *)&g_1424fe710 = sub_140324c10(v4, 0, 8) /* likely */;
            v3 = *(uint32_u *)&g_1424fe718;
        }
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v5 = a6;
        v6 = a5;
        v7 = 0;
        do {
            v8 = (uint16_t)sub_1407a7630(a1, a2->f0x0_64 + (int64_t)v7 * 12, a4, v6, 0, v5);
            if (v8 == 0xffff) {
                return NULL;
            }
            v9 = *(uint32_u *)&g_1424fe718;
            v10 = *(uint64_u *)&g_1424fe710;
            v11 = (int64_t)v9 << 1;
            v12 = v10 + v11;
            v13 = (void *)v10;
            while ((uint64_t)v13 < v12) {
                if (*(uint16_u *)v13 != v8) goto continue_1407a6159;
                v14 = (uint32_t)(((uint64_t)v13 - v10) >> 1);
                if (v14 == -1) break;
                if (v14 == (uint32_t)(v9 - 1) || v14 == 0) {
                    v3 = v9;
                    goto continue_b18;
                }
                v15 = (struct s_1407a6030_33 *)sub_1407d48c0(a1);
                if (v15 != NULL) {
                    if (v15->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v15 + 72, &local_68);
                        v16 = *(uint32_u *)local_60;
                    } else {
                        local_68 = 0;
                        *(uint32_u *)local_60 = 16;
                        *(uint32_u *)&local_60[4] = 16;
                        v17 = sub_140324c10(0, 32, 8) /* likely */;
                        local_68 = v17;
                        v18 = *(uint32_u *)local_60;
                        if (v18 == 0) {
                            v16 = v18;
                        } else {
                            memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                            v16 = *(uint32_u *)local_60;
                        }
                    }
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 5;
                    *(uint32_u *)&local_60[4] = 5;
                    v19 = sub_140324c10(0, 10, 8) /* likely */;
                    local_68 = v19;
                    v20 = *(uint32_u *)local_60;
                    if (v20 == 0) {
                        v16 = v20;
                    } else {
                        memcpy(v19, u"None", (int64_t)v20 << 1) /* likely */;
                        v16 = *(uint32_u *)local_60;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"Attempted to add a poly that had non-adjacent duplicate verts... abort (%s)", v16 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_60 = 0;
                v21 = local_68;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                }
                return NULL;
            continue_1407a6159:
                v13 = v13 + 2;
            }
            v22 = v9 + 1;
            *(uint32_u *)&g_1424fe718 = v22;
            v23 = *(uint32_u *)&g_1424fe71c;
            if (v22 <= v23) {
                *(uint16_u *)(v10 + v11) = v8;
                v3 = *(uint32_u *)&g_1424fe718;
            } else {
                v24 = (uint32_t)sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
                *(uint32_u *)&g_1424fe71c = v24;
                v25 = *(ptr_u *)&g_1424fe710;
                if (v25 != NULL || v24 >= 1) {
                    v26 = sub_140324c10(v25, (uint32_t)(v24 << 1), 8) /* likely */;
                    *(uint64_u *)&g_1424fe710 = v26;
                    *(uint16_u *)(v26 + v11) = v8;
                    v3 = *(uint32_u *)&g_1424fe718;
                } else {
                    *(uint16_u *)(v25 + v11) = v8;
                    v3 = *(uint32_u *)&g_1424fe718;
                }
            }
        continue_b18:
            v27 = v7 + 1;
            v7 = v27;
        } while (v7 < (int32_t)a2->f0x8_32);
    }
    if (v3 >= 3) {
        v28 = *(float_u *)(sub_14080a340() + 1392);
        if (!(v28 > as_f32((uint32_t)sub_1407b3440(&g_1424fe710, a1)))) {
            v29 = (void *)sub_1407a6370(a1, &g_1424fe710, a3);
            return v29;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 211, u"Poly had < 3 verts or too small of an area after AddVert() calls.. skipping this poly!") /* likely */;
    return NULL;
}
