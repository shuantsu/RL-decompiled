/* sub_1408e5f60 @ 0x1408e5f60
 * 773 bytes, 41 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e5fb9 (indirect)
 *   0x1408e5fe6 (indirect)
 *   0x1408e6002 (indirect)
 *   0x1408e6043 (indirect)
 *   0x1408e6084 sub_140324c10
 *   0x1408e60a7 memcpy (import)
 *   0x1408e60b6 sub_1403ab3f0
 *   0x1408e60e6 sub_140396550
 *   0x1408e60fb sub_140324820
 *   0x1408e6175 (indirect)
 *   0x1408e61f1 (indirect)
 *   0x1408e6245 __security_check_cookie
 * structure: 21 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141cdecf0 u"(%s:%04X) AttachedComponents() called with no class"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408e5f60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408e5f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408e5f60_33 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408e5f60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5f60_1) == 48, "");

struct s_1408e5f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64; /* pointer */
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5f60_0) == 1108, "");

struct s_1408e5f60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5f60_32) == 2, "");

struct s_1408e5f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5f60_33) == 160, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e5f60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408e5f60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5f60_34) == 88, "");

struct s_1408e5f60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408e5f60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e5f60_35) == 136, "");

// 0x1408e5f60 sub_1408e5f60 (773 bytes)
// likely: that there is no result (heuristic)
void sub_1408e5f60(struct s_1408e5f60_0 *a1, struct s_1408e5f60_1 *a2)
{
    struct s_1408e5f60_32 *v1, *v3, *v8, *v9, *v10, *v19, *v22, *v32;
    uint64_t v2, v4, v6, v7, v12, v13, v18, v23, v29, v31, v33;
    void *v5, *v16, *v27;
    int32_t v11, v15, v30;
    struct s_1408e5f60_34 *v14;
    struct s_1408e5f60_35 *v17;
    uint8_t v20, v21, v24, v25;
    struct s_1408e5f60_33 *v26;
    uint32_t v28;
    uint16_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[128];

    local_e0 = 0;
    v1 = (struct s_1408e5f60_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_e0) /* likely */;
    local_d8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408e5f60_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_d8;
    v8 = (struct s_1408e5f60_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    if (v8->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (struct s_1408e5f60_32 *)a2->f0x28_64;
    if (local_e0 != 0) {
        local_f8 = v9->f0x0_16;
        v10 = (void *)v9 + 2;
        a2->f0x28_64 = (uint64_t)v10;
        v11 = 0;
        v12 = 0;
        do {
            *(uint64_u *)v7 = 0;
            if (v11 < (int32_t)a1->f0x450_32) {
                v13 = v12 * 56;
                while (*(uint64_u *)v7 == 0) {
                    v14 = *(ptr_u *)(v13 + a1->f0x448_64);
                    v15 = v11 + 1;
                    v12 = v12 + 1;
                    if (v14 == NULL) goto continue_b26;
                    if ((uint32_t)VCALL(v14, 14)(v14) /* likely */ != 0) goto continue_b26;
                    v16 = (void *)local_e0;
                    if (v16 == NULL) {
                        *(ptr_u *)v7 = v14;
                    } else {
                        v17 = (struct s_1408e5f60_35 *)v14->f0x50_64;
                        if (v17 == NULL) goto continue_b26;
                        while (v17 != v16) {
                            v17 = (struct s_1408e5f60_35 *)v17->f0x80_64;
                            if (v17 == NULL) goto continue_b26;
                        }
                        *(ptr_u *)v7 = v14;
                    }
                continue_b26:
                    if (v15 >= (int32_t)a1->f0x450_32) {
                        v11 = v15;
                        break;
                    }
                    v13 = v13 + 56;
                    v11 = v15;
                }
            }
            if (*(uint64_u *)v7 == 0) {
                v18 = (uint64_t)local_f8 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
                a2->f0x28_64 = v18;
                return;
            }
            v19 = (struct s_1408e5f60_32 *)a2->f0x28_64;
            v20 = v19->f0x0_8;
            if (v20 == 48) {
                v21 = v20;
            } else {
                v21 = v20;
                v22 = v19;
                while (v21 != 49) {
                    v23 = v19->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v19->f0x1_8;
                    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v23 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
                    v19 = (struct s_1408e5f60_32 *)a2->f0x28_64;
                    v24 = v19->f0x0_8;
                    if (v24 == 48) {
                        v22 = v19;
                        v21 = v24;
                        break;
                    }
                    v21 = v24;
                    v22 = v19;
                }
                v19 = v22;
            }
            v25 = v19->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v19->f0x1_8;
            if (v25 == 49) {
                a2->f0x28_64 = (uint64_t)v10;
            }
        } while (v21 != 48);
        return;
    }
    v26 = (struct s_1408e5f60_33 *)a2->f0x18_64;
    v27 = (void *)v9 - v26->f0x98_64;
    if (v26 != NULL) {
        sub_1403ab3f0(v26, &local_f0, 0);
        v28 = *(uint32_u *)local_e8;
    } else {
        local_f0 = 0;
        *(uint32_u *)local_e8 = 5;
        *(uint32_u *)&local_e8[4] = 5;
        v29 = sub_140324c10(v26, 10, 8) /* likely */;
        local_f0 = v29;
        v30 = *(uint32_u *)local_e8;
        if (v30 == 0) {
            v28 = v30;
        } else {
            memcpy(v29, u"None", (int64_t)v30 << 1) /* likely */;
            v28 = *(uint32_u *)local_e8;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"(%s:%04X) AttachedComponents() called with no class", v28 != 0 ? local_f0 : (uint64_t)&g_141a682c0, v27) /* likely */;
    *(uint64_u *)local_e8 = 0;
    v31 = local_f0;
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
    }
    v32 = (struct s_1408e5f60_32 *)a2->f0x28_64;
    v33 = v32->f0x0_16;
    a2->f0x28_64 = (uint64_t)v32 + 2;
    v18 = v33 + (*(uint64_u *)(a2->f0x18_64 + 152) + 1);
    a2->f0x28_64 = v18;
    return;
}
