/* sub_140d05960 @ 0x140d05960
 * 685 bytes, 28 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d059b9 (indirect)
 *   0x140d059e4 (indirect)
 *   0x140d05a0f (indirect)
 *   0x140d05a7c (indirect)
 *   0x140d05ae4 (indirect)
 *   0x140d05afa class_141e02090::class_141e02090
 *   0x140d05b24 sub_141386b30
 *   0x140d05b44 sub_14038e7a0
 *   0x140d05b7d (indirect)
 *   0x140d05b9a sub_14038f780
 *   0x140d05bb9 (indirect)
 *   0x140d05bce sub_14135f700
 *   0x140d05be3 sub_140324820
 *   0x140d05bf0 __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140d05960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d05960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140d05960_32 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05960_1) == 56, "");

struct s_140d05960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140d05960_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05960_0) == 72, "");

struct s_140d05960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140d05960_33 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_140d05960_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05960_32) == 144, "");

struct s_140d05960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05960_33) == 492, "");

struct s_140d05960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05960_34) == 124, "");

struct s_140d05960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d05960_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140d05960_35 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05960_35) == 156, "");

struct s_140d05960_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05960_36) == 492, "");

struct s_140d05960_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d05960_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05960_37) == 104, "");

struct s_140d05960_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386b30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05960_38) == 72, "");

struct s_141386b30_0; /* likely: accessed elsewhere (types.h) */

struct class_141e02090; /* likely: a class, its layout is in types.h */

struct s_140d05960_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05960_39) == 136, "");

struct s_140d05960_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05960_40) == 136, "");

// 0x140d05960 sub_140d05960 (685 bytes)
// likely: that there is no result (heuristic)
void sub_140d05960(struct s_140d05960_0 *a1, struct s_140d05960_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v12, *v13, *v18, *v19, *v20;
    uint64_t v2, v4, v21;
    struct s_140d05960_32 *v7;
    uint32_t v8;
    struct s_140d05960_35 *v9;
    struct s_140d05960_37 *v10;
    struct s_141386b30_0 *v11;
    struct class_141e02090 *v14;
    struct class_141e02090 *v15;
    struct s_140d05960_39 *v16;
    struct s_140d05960_40 *v17;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_d0[4];
    uint64_t local_c8;
    uint8_t local_b8[128];
    uint64_t local_38;

    local_f8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_f8) /* likely */;
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (struct s_140d05960_32 *)a2->f0x18_64;
    if (v7 != NULL) {
        if ((*(uint32_u *)(v7->f0x50_64 + 488) & 0x80000) != 0) {
            v8 = *(uint32_u *)(local_f8 + 120) & 0x8f;
            if (v8 != 8) {
                if (v8 - 9 > 1) goto L_b25;
            }
            v9 = (struct s_140d05960_35 *)v7->f0x88_64;
            for (;;) {
                while (v9 != NULL) {
                    if ((*(uint32_u *)(v9->f0x50_64 + 488) & 0x800000) == 0) goto continue_140d05a70;
                    if ((v9->f0x78_32 & 0x480) != 128) goto L_b25;
                    v10 = (struct s_140d05960_37 *)a1->f0x40_64;
                    v11 = *(ptr_u *)(v10->f0x60_64 + 64);
                    v12 = (void *)(a2->f0x30_64 + (int32_t)v9->f0x98_32);
                    if (*(uint64_u *)(v12 + 8) == 0) goto L_b25;
                    v13 = *(ptr_u *)&g_14251f348;
                    v14 = (struct class_141e02090 *)VCALL(v13, 10)(v13, 64, 0) /* likely */;
                    local_f0 = (uint64_t)v14;
                    if (v14 == NULL) {
                        v15 = NULL;
                    } else {
                        v15 = (struct class_141e02090 *)class_141e02090__ctor(v14, v12, v10);
                    }
                    local_f0 = (uint64_t)v15;
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = 0;
                    sub_141386b30(v11, local_e8, v15, 0) /* likely */;
                    v16 = (struct s_140d05960_39 *)local_f8;
                    v17 = (struct s_140d05960_40 *)sub_14038e7a0(local_b8, *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0);
                    v18 = (void *)v16->f0x70_64;
                    VCALL(v18, 5)(v18, v16->f0x80_64, v17->f0x80_64, local_e8, (uint8_t)(v16->f0x78_32 & 0x8f) == 10) /* likely */;
                    v19 = (void *)local_38;
                    if (v19 != NULL) {
                        *(uint8_t *)v19 = 0;
                        if (local_38 != (uint64_t)local_b8) {
                            sub_14038f780();
                        }
                    }
                    if ((*(uint8_t *)local_d0 & 0x40) != 0) {
                        v20 = (void *)local_d8;
                        VCALL(v20, 2)(v20, local_e8, local_c8) /* likely */;
                        local_d8 = 0;
                    }
                    *(uint32_u *)local_d0 = 0;
                    if (v15 == NULL) goto L_b25;
                    sub_14135f700(v15);
                    goto L_b25;
                continue_140d05a70:
                    v9 = (struct s_140d05960_35 *)v9->f0x60_64;
                }
                v7 = (struct s_140d05960_32 *)VCALL(v7, 82)(v7) /* likely */;
                if (v7 == NULL) break;
                v9 = (struct s_140d05960_35 *)v7->f0x88_64;
            }
        }
    }
L_b25:
    *(uint64_u *)local_100 = 0;
    v21 = local_108;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
