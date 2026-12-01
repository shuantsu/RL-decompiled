/* sub_1408a1490 @ 0x1408a1490
 * 619 bytes, 33 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a14f2 (indirect)
 *   0x1408a151f (indirect)
 *   0x1408a153b (indirect)
 *   0x1408a157c (indirect)
 *   0x1408a159c sub_1405b61e0
 *   0x1408a15a8 sub_1405ba710
 *   0x1408a1682 (indirect)
 *   0x1408a16d5 __security_check_cookie
 * structure: 18 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: void sub_1408a1490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a1490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a1490_35 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a1490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1490_1) == 48, "");

struct s_1408a1490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* pointer */
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1490_0) == 492, "");

struct s_1408a1490_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408a1490_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a1490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a1490_34 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1490_33) == 249, "");

struct s_1408a1490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a1490_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1490_34) == 136, "");

struct s_1408a1490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1490_35) == 160, "");

// 0x1408a1490 sub_1408a1490 (619 bytes)
// likely: that there is no result (heuristic)
void sub_1408a1490(struct s_1408a1490_0 *a1, struct s_1408a1490_1 *a2)
{
    struct s_1408a1490_32 *v1, *v4, *v9, *v10, *v14, *v21, *v24;
    uint64_t v2, v3, v5, v7, v8, v11, v12, v13, v16, v25;
    void *v6, *v18;
    int32_t v15, v20;
    struct s_1408a1490_33 *v17;
    struct s_1408a1490_34 *v19;
    uint8_t v22, v23, v26, v27;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    v1 = (struct s_1408a1490_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_c8 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_c8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_1408a1490_32 *)a2->f0x28_64;
    local_c0 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_c0) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_c0;
    v9 = (struct s_1408a1490_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    if (v9->f0x1_8 != 65) {
        v10 = (void *)v9 + 1;
    } else {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
        v10 = (struct s_1408a1490_32 *)a2->f0x28_64;
    }
    if (local_c8 == 0) {
        v12 = *(uint64_u *)&g_1424f7ea8;
        if (v12 == 0) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v12 = *(uint64_u *)&g_1424f7ea8;
            v10 = (struct s_1408a1490_32 *)a2->f0x28_64;
        }
        local_c8 = v12;
    }
    v13 = v10->f0x0_16;
    v14 = (void *)v10 + 2;
    a2->f0x28_64 = (uint64_t)v14;
    v15 = 0;
    v16 = 0;
    for (;;) {
        *(uint64_u *)v8 = 0;
        if (v15 < (int32_t)a1->f0x1e8_32) {
            v17 = NULL;
            v18 = (void *)local_c8;
            while (v17 == NULL) {
                v17 = *(ptr_u *)(a1->f0x1e0_64 + (v16 << 3));
                if (v17 == NULL || (v17->f0xf8_8 & 0x10) != 0) {
                    v17 = NULL;
                    goto continue_b20;
                }
                if (v18 != NULL) {
                    v19 = (struct s_1408a1490_34 *)v17->f0x50_64;
                    if (v19 == NULL) {
                        v17 = NULL;
                        goto continue_b20;
                    }
                    while (v19 != v18) {
                        v19 = (struct s_1408a1490_34 *)v19->f0x80_64;
                        if (v19 == NULL) {
                            v17 = *(ptr_u *)v8;
                            goto continue_b20;
                        }
                    }
                }
                *(ptr_u *)v8 = v17;
                v18 = (void *)local_c8;
            continue_b20:
                v20 = v15 + 1;
                v16 = v16 + 1;
                if (v20 >= (int32_t)a1->f0x1e8_32) {
                    v15 = v20;
                    break;
                }
                v15 = v20;
            }
        }
        if (*(uint64_u *)v8 == 0) {
            a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v13;
            break;
        }
        v21 = (struct s_1408a1490_32 *)a2->f0x28_64;
        v22 = v21->f0x0_8;
        if (v22 == 48) {
            v23 = v22;
        } else {
            v23 = v22;
            v24 = v21;
            while (v23 != 49) {
                v25 = v21->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v21->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v25 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v21 = (struct s_1408a1490_32 *)a2->f0x28_64;
                v26 = v21->f0x0_8;
                if (v26 == 48) {
                    v24 = v21;
                    v23 = v26;
                    break;
                }
                v23 = v26;
                v24 = v21;
            }
            v21 = v24;
        }
        v27 = v21->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v21->f0x1_8;
        if (v27 == 49) {
            a2->f0x28_64 = (uint64_t)v14;
        }
        if (v23 == 48) break;
    }
    return;
}
