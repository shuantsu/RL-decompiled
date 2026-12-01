/* sub_140606090 @ 0x140606090
 * 652 bytes, 35 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406060f2 (indirect)
 *   0x140606119 (indirect)
 *   0x140606147 (indirect)
 *   0x140606163 (indirect)
 *   0x1406061a5 (indirect)
 *   0x1406062a6 (indirect)
 *   0x1406062f6 __security_check_cookie
 * structure: 19 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140606090(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140606090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140606090_36 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140606090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606090_1) == 48, "");

struct s_140606090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_140606090_33 * */
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606090_0) == 436, "");

struct s_140606090_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140606090_32) == 2, "");

struct s_140606090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140606090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606090_33) == 16, "");

struct s_140606090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140606090_35 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[88];
    uint64_t f0xf0_64; /* struct s_140606090_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606090_34) == 248, "");

struct s_140606090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140606090_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606090_35) == 136, "");

struct s_140606090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606090_36) == 160, "");

// 0x140606090 sub_140606090 (652 bytes)
// likely: that there is no result (heuristic)
void sub_140606090(struct s_140606090_0 *a1, struct s_140606090_1 *a2)
{
    struct s_140606090_32 *v1, *v4, *v6, *v10, *v12, *v16, *v23, *v26;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v18, v22, v27;
    void *v8, *v19;
    struct s_140606090_34 *v14;
    int64_t v17, v21;
    struct s_140606090_35 *v20;
    uint8_t v24, v25, v28, v29;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[128];

    v1 = (struct s_140606090_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_d0 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_d0) /* likely */;
    v4 = (struct s_140606090_32 *)a2->f0x28_64;
    local_d8 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v6 = (struct s_140606090_32 *)a2->f0x28_64;
    local_c8 = 0;
    v7 = v6->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v6->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_c8) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = (struct s_140606090_32 *)a2->f0x28_64;
    v11 = v9 != 0 ? v9 : (uint64_t)&local_c8;
    a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
    if (v10->f0x1_8 != 65) {
        v12 = (void *)v10 + 1;
    } else {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
        v12 = (struct s_140606090_32 *)a2->f0x28_64;
    }
    if (a1->f0x1b0_32 == 0) {
        v14 = NULL;
    } else {
        v14 = *(ptr_u *)(a1->f0x1a8_64 + 8);
    }
    v15 = v12->f0x0_16;
    v16 = (void *)v12 + 2;
    a2->f0x28_64 = (uint64_t)v16;
    v17 = 0;
    for (;;) {
        *(uint64_u *)v11 = 0;
        if (v14 != NULL) {
            v18 = local_d8;
            v19 = (void *)local_d0;
            for (;;) {
                if (*(uint64_u *)v11 != 0) goto L_b25;
                if (v18 == 0 || v14->f0x90_64 == v18) {
                    if (v19 == NULL) {
                        *(ptr_u *)v11 = v14;
                        v18 = local_d8;
                        v19 = (void *)local_d0;
                    } else {
                        v20 = (struct s_140606090_35 *)v14->f0x50_64;
                        if (v20 != NULL) {
                            while (v20 != v19) {
                                v20 = (struct s_140606090_35 *)v20->f0x80_64;
                                if (v20 == NULL) goto L_b19;
                            }
                            *(ptr_u *)v11 = v14;
                            v18 = local_d8;
                            v19 = (void *)local_d0;
                        }
                    }
                }
            L_b19:
                v14 = (struct s_140606090_34 *)v14->f0xf0_64;
                if (v14 != NULL) continue;
                v21 = (int32_t)a1->f0x1b0_32;
                v22 = v17 * 24;
                for (;;) {
                    v17 = v17 + 1;
                    v22 = v22 + 24;
                    if (v17 >= v21) goto break_b24;
                    v14 = *(ptr_u *)(v22 + a1->f0x1a8_64 + 8);
                    if (v14 != NULL) break;
                }
            }
        }
    break_b24:
        if (*(uint64_u *)v11 == 0) {
            a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v15;
            break;
        }
    L_b25:
        v23 = (struct s_140606090_32 *)a2->f0x28_64;
        v24 = v23->f0x0_8;
        if (v24 == 48) {
            v25 = v24;
        } else {
            v25 = v24;
            v26 = v23;
            for (;;) {
                if (v25 == 49) {
                    v23 = v26;
                    break;
                }
                v27 = v23->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v23->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v27 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v23 = (struct s_140606090_32 *)a2->f0x28_64;
                v28 = v23->f0x0_8;
                if (v28 == 48) {
                    v25 = v28;
                    break;
                }
                v25 = v28;
                v26 = v23;
            }
        }
        v29 = v23->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v23->f0x1_8;
        if (v29 == 49) {
            a2->f0x28_64 = (uint64_t)v16;
        }
        if (v25 == 48) break;
    }
    return;
}
