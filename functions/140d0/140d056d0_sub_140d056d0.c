/* sub_140d056d0 @ 0x140d056d0
 * 648 bytes, 28 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0572b (indirect)
 *   0x140d05756 (indirect)
 *   0x140d057cc (indirect)
 *   0x140d05834 (indirect)
 *   0x140d0584a class_141e02090::class_141e02090
 *   0x140d05874 sub_141386b30
 *   0x140d0588f sub_14038e7a0
 *   0x140d058c9 (indirect)
 *   0x140d058e6 sub_14038f780
 *   0x140d05905 (indirect)
 *   0x140d0591a sub_14135f700
 *   0x140d0592f sub_140324820
 *   0x140d0593c __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140d056d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d056d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140d056d0_32 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d056d0_1) == 56, "");

struct s_140d056d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140d056d0_36 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d056d0_0) == 136, "");

struct s_140d056d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140d056d0_33 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_140d056d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d056d0_32) == 144, "");

struct s_140d056d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d056d0_33) == 492, "");

struct s_140d056d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d056d0_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140d056d0_34 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d056d0_34) == 156, "");

struct s_140d056d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d056d0_35) == 492, "");

struct s_140d056d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140d056d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d056d0_36) == 104, "");

struct s_140d056d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386b30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d056d0_37) == 72, "");

struct s_141386b30_0; /* likely: accessed elsewhere (types.h) */

struct class_141e02090; /* likely: a class, its layout is in types.h */

struct s_140d056d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d056d0_38) == 136, "");

// 0x140d056d0 sub_140d056d0 (648 bytes)
// likely: that there is no result (heuristic)
void sub_140d056d0(struct s_140d056d0_0 *a1, struct s_140d056d0_1 *a2)
{
    void *v1, *v3, *v4, *v10, *v11, *v15, *v16, *v17;
    uint64_t v2, v18;
    struct s_140d056d0_32 *v5;
    uint32_t v6;
    struct s_140d056d0_34 *v7;
    struct s_140d056d0_36 *v8;
    struct s_141386b30_0 *v9;
    struct class_141e02090 *v12;
    struct class_141e02090 *v13;
    struct s_140d056d0_38 *v14;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint8_t local_e8[4];
    uint64_t local_e0;
    uint8_t local_c8[128];
    uint64_t local_48;

    local_118 = 0;
    *(uint64_u *)local_110 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_118) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140d056d0_32 *)a2->f0x18_64;
    if (v5 != NULL) {
        if ((*(uint32_u *)(v5->f0x50_64 + 488) & 0x80000) != 0) {
            v6 = a1->f0x78_32 & 0x8f;
            if (v6 != 8) {
                if (v6 - 9 > 1) goto L_b25;
            }
            v7 = (struct s_140d056d0_34 *)v5->f0x88_64;
            for (;;) {
                while (v7 != NULL) {
                    if ((*(uint32_u *)(v7->f0x50_64 + 488) & 0x800000) == 0) goto continue_140d057c0;
                    if ((v7->f0x78_32 & 0x480) != 128) goto L_b25;
                    v8 = (struct s_140d056d0_36 *)a1->f0x40_64;
                    v9 = *(ptr_u *)(v8->f0x60_64 + 64);
                    v10 = (void *)(a2->f0x30_64 + (int32_t)v7->f0x98_32);
                    if (*(uint64_u *)(v10 + 8) == 0) goto L_b25;
                    v11 = *(ptr_u *)&g_14251f348;
                    v12 = (struct class_141e02090 *)VCALL(v11, 10)(v11, 64, 0) /* likely */;
                    local_108 = (uint64_t)v12;
                    if (v12 == NULL) {
                        v13 = NULL;
                    } else {
                        v13 = (struct class_141e02090 *)class_141e02090__ctor(v12, v10, v8);
                    }
                    local_108 = (uint64_t)v13;
                    local_f0 = 0;
                    *(uint32_u *)local_e8 = 0;
                    sub_141386b30(v9, local_100, v13, 0) /* likely */;
                    v14 = (struct s_140d056d0_38 *)sub_14038e7a0(local_c8, *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0);
                    v15 = (void *)a1->f0x70_64;
                    VCALL(v15, 5)(v15, a1->f0x80_64, v14->f0x80_64, local_100, (uint8_t)(a1->f0x78_32 & 0x8f) == 10) /* likely */;
                    v16 = (void *)local_48;
                    if (v16 != NULL) {
                        *(uint8_t *)v16 = 0;
                        if (local_48 != (uint64_t)local_c8) {
                            sub_14038f780();
                        }
                    }
                    if ((*(uint8_t *)local_e8 & 0x40) != 0) {
                        v17 = (void *)local_f0;
                        VCALL(v17, 2)(v17, local_100, local_e0) /* likely */;
                        local_f0 = 0;
                    }
                    *(uint32_u *)local_e8 = 0;
                    if (v13 == NULL) goto L_b25;
                    sub_14135f700(v13);
                    goto L_b25;
                continue_140d057c0:
                    v7 = (struct s_140d056d0_34 *)v7->f0x60_64;
                }
                v5 = (struct s_140d056d0_32 *)VCALL(v5, 82)(v5) /* likely */;
                if (v5 == NULL) break;
                v7 = (struct s_140d056d0_34 *)v5->f0x88_64;
            }
        }
    }
L_b25:
    *(uint64_u *)local_110 = 0;
    v18 = local_118;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
