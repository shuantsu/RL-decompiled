/* sub_140d05410 @ 0x140d05410
 * 694 bytes, 31 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d05469 (indirect)
 *   0x140d05494 (indirect)
 *   0x140d054bf (indirect)
 *   0x140d0553c (indirect)
 *   0x140d05598 (indirect)
 *   0x140d055ae class_141e02090::class_141e02090
 *   0x140d055dd sub_141386b30
 *   0x140d055fd sub_14038e7a0
 *   0x140d05636 (indirect)
 *   0x140d05653 sub_14038f780
 *   0x140d05672 (indirect)
 *   0x140d05687 sub_14135f700
 *   0x140d0569c sub_140324820
 *   0x140d056a9 __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140d05410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d05410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140d05410_32 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05410_1) == 56, "");

struct s_140d05410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d05410_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05410_0) == 104, "");

struct s_140d05410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140d05410_33 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_140d05410_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05410_32) == 144, "");

struct s_140d05410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05410_33) == 492, "");

struct s_140d05410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05410_34) == 124, "");

struct s_140d05410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d05410_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140d05410_35 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05410_35) == 156, "");

struct s_140d05410_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05410_36) == 492, "");

struct class_141e02090; /* likely: a class, its layout is in types.h */

struct s_140d05410_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386b30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05410_37) == 72, "");

struct s_141386b30_0; /* likely: accessed elsewhere (types.h) */

struct s_140d05410_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05410_38) == 136, "");

struct s_140d05410_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d05410_39) == 136, "");

// 0x140d05410 sub_140d05410 (694 bytes)
// likely: that there is no result (heuristic)
void sub_140d05410(struct s_140d05410_0 *a1, struct s_140d05410_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v11, *v12, *v17, *v18, *v19;
    uint64_t v2, v4, v20;
    struct s_140d05410_32 *v7;
    struct s_140d05410_34 *v8;
    uint32_t v9;
    struct s_140d05410_35 *v10;
    struct class_141e02090 *v13;
    struct class_141e02090 *v14;
    struct s_140d05410_38 *v15;
    struct s_140d05410_39 *v16;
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
    v7 = (struct s_140d05410_32 *)a2->f0x18_64;
    if (v7 == NULL || (*(uint32_u *)(v7->f0x50_64 + 488) & 0x80000) == 0) {
        v7 = NULL;
    }
    v8 = (struct s_140d05410_34 *)local_f8;
    if (v8 != NULL && v7 != NULL) {
        v9 = v8->f0x78_32 & 0x8f;
        if (v9 != 8) {
            if (v9 - 9 > 1) goto L_b28;
        }
        v10 = (struct s_140d05410_35 *)v7->f0x88_64;
        for (;;) {
            while (v10 != NULL) {
                if ((*(uint32_u *)(v10->f0x50_64 + 488) & 0x800000) == 0) goto continue_140d05530;
                if ((v10->f0x78_32 & 0x480) != 128) goto L_b28;
                v11 = (void *)(a2->f0x30_64 + (int32_t)v10->f0x98_32);
                if (*(uint64_u *)(v11 + 8) == 0) goto L_b28;
                v12 = *(ptr_u *)&g_14251f348;
                v13 = (struct class_141e02090 *)VCALL(v12, 10)(v12, 64, 0) /* likely */;
                local_f0 = (uint64_t)v13;
                if (v13 == NULL) {
                    v14 = NULL;
                } else {
                    v14 = (struct class_141e02090 *)class_141e02090__ctor(v13, v11, a1);
                }
                local_f0 = (uint64_t)v14;
                local_d8 = 0;
                *(uint32_u *)local_d0 = 0;
                sub_141386b30(*(uint64_u *)(a1->f0x60_64 + 64), local_e8, v14, 0) /* likely */;
                v15 = (struct s_140d05410_38 *)local_f8;
                v16 = (struct s_140d05410_39 *)sub_14038e7a0(local_b8, *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0);
                v17 = (void *)v15->f0x70_64;
                VCALL(v17, 5)(v17, v15->f0x80_64, v16->f0x80_64, local_e8, (uint8_t)(v15->f0x78_32 & 0x8f) == 10) /* likely */;
                v18 = (void *)local_38;
                if (v18 != NULL) {
                    *(uint8_t *)v18 = 0;
                    if (local_38 != (uint64_t)local_b8) {
                        sub_14038f780();
                    }
                }
                if ((*(uint8_t *)local_d0 & 0x40) != 0) {
                    v19 = (void *)local_d8;
                    VCALL(v19, 2)(v19, local_e8, local_c8) /* likely */;
                    local_d8 = 0;
                }
                *(uint32_u *)local_d0 = 0;
                if (v14 == NULL) goto L_b28;
                sub_14135f700(v14);
                goto L_b28;
            continue_140d05530:
                v10 = (struct s_140d05410_35 *)v10->f0x60_64;
            }
            v7 = (struct s_140d05410_32 *)VCALL(v7, 82)(v7) /* likely */;
            if (v7 == NULL) break;
            v10 = (struct s_140d05410_35 *)v7->f0x88_64;
        }
    }
L_b28:
    *(uint64_u *)local_100 = 0;
    v20 = local_108;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
