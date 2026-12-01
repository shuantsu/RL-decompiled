/* sub_140358680 @ 0x140358680
 * 940 bytes, 44 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403586c9 (indirect)
 *   0x140358719 (indirect)
 *   0x14035873c (indirect)
 *   0x140358767 (indirect)
 *   0x1403587a9 sub_140324c10
 *   0x1403587ca memcpy (import)
 *   0x1403587f6 sub_140324c10
 *   0x140358817 memcpy (import)
 *   0x140358826 sub_1403c4d50
 *   0x140358846 sub_1403963c0
 *   0x140358859 sub_140324820
 *   0x140358899 sub_140324c10
 *   0x1403588ba memcpy (import)
 *   0x1403588e6 sub_140324c10
 *   0x140358907 memcpy (import)
 *   0x140358916 sub_1403c4d50
 *   0x14035894b sub_1403963c0
 *   0x14035895e sub_140324820
 *   0x14035898d sub_140372730
 *   0x1403589e6 sub_1403d5150
 *   0x140358a0e sub_1403b19b0
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b5fcc0 u"Attempt to insert a negative number of elements '%s'"
 *   0x141b5fd30 u"Attempt to insert %i elements at %i an %i-element array '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140358680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140358680_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358680_1) == 48, "");

struct s_140358680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140358680_33 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140358680_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358680_32) == 208, "");

struct s_140358680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358680_33) == 492, "");

struct s_140358680_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358680_34) == 12, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140358680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140358680_36 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_140358680_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358680_35) == 208, "");

struct s_140358680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358680_36) == 492, "");

struct s_140358680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358680_37) == 340, "");

// 0x140358680 sub_140358680 (940 bytes)
// likely: that there is no result (heuristic)
void sub_140358680(uint64_t a1, struct s_140358680_1 *a2)
{
    void *v1, *v6, *v8, *v10, *v11;
    uint64_t v2, v7, v9, v15, v17, v19, v22, v23, v29, v31, v33;
    struct s_140358680_32 *v3;
    struct s_140358680_34 *v4;
    struct s_1403b19b0_0 *v5;
    int32_t v12, v13, v16, v18, v20, v21, v25, v26, v27, v30, v32;
    uint32_t v14, v28;
    struct s_140358680_35 *v24;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd8 = a1;
    *(uint64_u *)&g_1423b0da0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0da0;
    if (v3 == NULL || (*(uint32_u *)(v3->f0x50_64 + 488) & 0x200000) == 0) {
        v3 = NULL;
    }
    v4 = *(ptr_u *)&g_1423b0dd0;
    v5 = *(ptr_u *)&g_1423b0dd8;
    shadow_0 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    shadow_1 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (v4 == NULL) {
        return;
    }
    v12 = shadow_1;
    if (v12 == 0) {
        return;
    }
    if (v12 > -1) {
        v13 = shadow_0;
        if (v13 < 0 || v13 > (int32_t)v4->f0x8_32) {
            if (v3 != NULL) {
                if (v3->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v3 + 72, &local_38);
                    v14 = *(uint32_u *)local_30;
                } else {
                    local_38 = 0;
                    *(uint32_u *)local_30 = 16;
                    *(uint32_u *)&local_30[4] = 16;
                    v15 = sub_140324c10(0, 32, 8) /* likely */;
                    local_38 = v15;
                    v16 = *(uint32_u *)local_30;
                    if (v16 == 0) {
                        v14 = v16;
                    } else {
                        memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                        v14 = *(uint32_u *)local_30;
                    }
                }
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 5;
                *(uint32_u *)&local_30[4] = 5;
                v17 = sub_140324c10(0, 10, 8) /* likely */;
                local_38 = v17;
                v18 = *(uint32_u *)local_30;
                if (v18 == 0) {
                    v14 = v18;
                } else {
                    memcpy(v17, u"None", (int64_t)v18 << 1) /* likely */;
                    v14 = *(uint32_u *)local_30;
                }
            }
            sub_1403963c0(a2, u"Attempt to insert %i elements at %i an %i-element array '%s'", shadow_1, shadow_0, v4->f0x8_32, v14 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_30 = 0;
            v19 = local_38;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
            v20 = v4->f0x8_32;
            v21 = shadow_0;
            if (v21 > -1) {
                v22 = (uint32_t)(v21 < v20 ? v21 : v20);
            } else {
                v22 = 0;
            }
            shadow_0 = v22;
            v23 = shadow_1;
        } else {
            v22 = (uint32_t)v13;
            v23 = (uint32_t)v12;
        }
        sub_140372730(v4, v22, v23, *(uint32_u *)(v3->f0xc8_64 + 116));
        v24 = (struct s_140358680_35 *)v3->f0xc8_64;
        if (v24 != NULL) {
            if ((*(uint32_u *)(v24->f0x50_64 + 488) & 0x100000) != 0) {
                if (*(uint32_u *)(v24->f0xc8_64 + 336) != 0) {
                    v25 = shadow_0;
                    if (v25 < (int32_t)(shadow_1 + v25)) {
                        v26 = v25;
                        do {
                            sub_1403d5150(v24, (int32_t)(v26 * *(uint32_u *)(v3->f0xc8_64 + 116)) + v4->f0x0_64) /* likely */;
                            v27 = v26 + 1;
                            v26 = v27;
                        } while (v26 < (int32_t)(shadow_0 + shadow_1));
                    }
                }
            }
        }
        if (v5 != NULL) {
            sub_1403b19b0(v5, v3, 0xffffffff);
        }
    } else {
        if (v3 != NULL) {
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_38);
                v28 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v29 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v29;
                v30 = *(uint32_u *)local_30;
                if (v30 == 0) {
                    v28 = v30;
                } else {
                    memcpy(v29, u"<uninitialized>", (int64_t)v30 << 1) /* likely */;
                    v28 = *(uint32_u *)local_30;
                }
            }
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v31 = sub_140324c10(0, 10, 8) /* likely */;
            local_38 = v31;
            v32 = *(uint32_u *)local_30;
            if (v32 == 0) {
                v28 = v32;
            } else {
                memcpy(v31, u"None", (int64_t)v32 << 1) /* likely */;
                v28 = *(uint32_u *)local_30;
            }
        }
        sub_1403963c0(a2, u"Attempt to insert a negative number of elements '%s'", v28 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v33 = local_38;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
        }
    }
    return;
}
