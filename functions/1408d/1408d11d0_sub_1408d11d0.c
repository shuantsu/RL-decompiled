/* sub_1408d11d0 @ 0x1408d11d0
 * 803 bytes, 34 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d1228 (indirect)
 *   0x1408d1253 (indirect)
 *   0x1408d126f (indirect)
 *   0x1408d12af (indirect)
 *   0x1408d12f1 sub_140324c10
 *   0x1408d1314 memcpy (import)
 *   0x1408d1323 sub_1403ab3f0
 *   0x1408d1353 sub_140396550
 *   0x1408d1368 sub_140324820
 *   0x1408d13bd sub_1405f0e80
 *   0x1408d13c9 sub_1405f4bc0
 *   0x1408d13ea sub_1405ef920
 *   0x1408d1400 sub_1405ef820
 *   0x1408d1469 (indirect)
 *   0x1408d14c6 sub_140324820
 *   0x1408d14d3 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141cdefa0 u"(%s:%04X) AllAnimNodes() called with no Animations"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f9f50 g_1424f9f50 read|write 8
 * interface:
 *   signature: void sub_1408d11d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408d11d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408d11d0_33 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408d11d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d11d0_1) == 48, "");

struct s_1408d11d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* struct s_1405ef820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d11d0_0) == 672, "");

struct s_1408d11d0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408d11d0_32) == 2, "");

struct s_1408d11d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d11d0_33) == 160, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405ef820_0; /* likely: accessed elsewhere (types.h) */

// 0x1408d11d0 sub_1408d11d0 (803 bytes)
// likely: that there is no result (heuristic)
void sub_1408d11d0(struct s_1408d11d0_0 *a1, struct s_1408d11d0_1 *a2)
{
    struct s_1408d11d0_32 *v1, *v3, *v8, *v11, *v13, *v17, *v20, *v30;
    uint64_t v2, v4, v6, v7, v12, v16, v21, v25, v27, v29, v31;
    void *v5, *v9, *v10, *v15;
    int32_t v14, v28;
    uint8_t v18, v19, v22, v23;
    struct s_1408d11d0_33 *v24;
    uint32_t v26;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[128];

    local_d8 = 0;
    v1 = (struct s_1408d11d0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    local_d0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408d11d0_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_d0) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_d0;
    v8 = (struct s_1408d11d0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    if (v8->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (a1->f0x298_64 != 0) {
        local_e8 = 0;
        *(uint64_u *)local_e0 = 0;
        v9 = (void *)local_d8;
        if (v9 == NULL) {
            sub_1405ef820(a1->f0x298_64, &local_e8, 0);
        } else {
            v10 = *(ptr_u *)&g_1424f9f50;
            if (v10 == NULL) {
                *(uint64_u *)&g_1424f9f50 = sub_1405f0e80(u"Engine");
                sub_1405f4bc0();
                v9 = (void *)local_d8;
                v10 = *(ptr_u *)&g_1424f9f50;
            }
            if (v9 == v10) {
                sub_1405ef820(a1->f0x298_64, &local_e8, 0);
            } else {
                sub_1405ef920(a1->f0x298_64, &local_e8, v9);
            }
        }
        v11 = (struct s_1408d11d0_32 *)a2->f0x28_64;
        v12 = v11->f0x0_16;
        v13 = (void *)v11 + 2;
        a2->f0x28_64 = (uint64_t)v13;
        v14 = 0;
        v15 = (void *)local_e8;
        v16 = 0;
        for (;;) {
            if (v14 >= *(int32_u *)local_e0) {
                *(uint64_u *)v7 = 0;
                a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v12;
                break;
            }
            *(uint64_u *)v7 = *(uint64_u *)(v15 + (v16 << 3));
            v17 = (struct s_1408d11d0_32 *)a2->f0x28_64;
            v18 = v17->f0x0_8;
            if (v18 == 48) {
                v19 = v18;
            } else {
                v19 = v18;
                v20 = v17;
                while (v19 != 49) {
                    v21 = v17->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v17->f0x1_8;
                    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
                    v17 = (struct s_1408d11d0_32 *)a2->f0x28_64;
                    v22 = v17->f0x0_8;
                    if (v22 == 48) {
                        v20 = v17;
                        v19 = v22;
                        break;
                    }
                    v19 = v22;
                    v20 = v17;
                }
                v17 = v20;
                v15 = (void *)local_e8;
            }
            v23 = v17->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v17->f0x1_8;
            if (v23 == 49) {
                a2->f0x28_64 = (uint64_t)v13;
            }
            if (v19 == 48) break;
            v14 = v14 + 1;
            v16 = v16 + 1;
        }
        *(uint64_u *)local_e0 = 0;
        if (v15 != NULL) {
            sub_140324820(v15) /* likely */;
        }
    } else {
        v24 = (struct s_1408d11d0_33 *)a2->f0x18_64;
        v25 = a2->f0x28_64 - v24->f0x98_64;
        if (v24 != NULL) {
            sub_1403ab3f0(v24, &local_e8, 0);
            v26 = *(uint32_u *)local_e0;
        } else {
            local_e8 = 0;
            *(uint32_u *)local_e0 = 5;
            *(uint32_u *)&local_e0[4] = 5;
            v27 = sub_140324c10(v24, 10, 8) /* likely */;
            local_e8 = v27;
            v28 = *(uint32_u *)local_e0;
            if (v28 == 0) {
                v26 = v28;
            } else {
                memcpy(v27, u"None", (int64_t)v28 << 1) /* likely */;
                v26 = *(uint32_u *)local_e0;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 769, u"(%s:%04X) AllAnimNodes() called with no Animations", v26 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v25) /* likely */;
        *(uint64_u *)local_e0 = 0;
        v29 = local_e8;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
        v30 = (struct s_1408d11d0_32 *)a2->f0x28_64;
        v31 = v30->f0x0_16;
        a2->f0x28_64 = (uint64_t)v30 + 2;
        a2->f0x28_64 = v31 + (*(uint64_u *)(a2->f0x18_64 + 152) + 1);
    }
    return;
}
