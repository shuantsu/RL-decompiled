/* sub_14057d9c0 @ 0x14057d9c0
 * 738 bytes, 41 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c63a0, unwind sub_1419c63d0
 * calls:
 *   0x14057da52 sub_1402ed320
 *   0x14057da6c (indirect)
 *   0x14057da8a (indirect)
 *   0x14057dacc sub_140581920
 *   0x14057dae2 (indirect)
 *   0x14057db06 sub_140581920
 *   0x14057db1c (indirect)
 *   0x14057dbb7 (indirect)
 *   0x14057dbdc (indirect)
 *   0x14057dbfd (indirect)
 *   0x14057dc1b (indirect)
 *   0x14057dc32 (indirect)
 *   0x14057dc58 (indirect)
 *   0x14057dc77 (indirect)
 *   0x14057dc89 __security_check_cookie
 * structure: 23 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141bf5b88 u"bInitializeShadersOnDemand"
 *   0x141bf5bc0 u"Engine.ISVHacks"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f7664 g_1424f7664 read|arg 4
 *   0x1424f7668 g_1424f7668 read|write 4
 * interface:
 *   signature: void sub_14057d9c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14057d9c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057d9c0_3) == 104, "");

struct s_14057d9c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057d9c0_2) == 96, "");

struct s_14057d9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057d9c0_0) == 48, "");

struct s_14057d9c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[87];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14057d9c0_32) == 128, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14057d9c0 sub_14057d9c0 (738 bytes)
// likely: that there is no result (heuristic)
void sub_14057d9c0(struct s_14057d9c0_0 *a1, uint64_t a2, struct s_14057d9c0_2 *a3, struct s_14057d9c0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct s_14057d9c0_32 *v1;
    uint32_t v2, v11, v18;
    uint64_t v3, v4, v5, v7, v8, v9, v12, v13;
    void *v6, *v10, *v14, *v15, *v16, *v17, *v19, *v20;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_c0 = a2;
    v1 = (struct s_14057d9c0_32 *)a6;
    local_c8 = 0;
    if (v1 == NULL) {
        local_b8 = 0;
        v2 = 2;
        v3 = 0;
        v4 = 0;
        v5 = local_b8;
    } else {
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            if (*(uint32_u *)&g_1424f7668 == 0) {
                *(uint32_u *)&g_1424f7668 = 1;
                sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"Engine.ISVHacks", u"bInitializeShadersOnDemand", &g_1424f7664, &g_1423b9700);
            }
            if (*(uint32_u *)&g_1424f7664 == 0) goto L_b7;
        }
        if ((v1->f0x20_8 & 1) == 0) {
            VCALL(v1, 6)(v1) /* likely */;
        }
    L_b7:
        v3 = v1->f0x78_64;
        local_b8 = v3;
        if (v3 != 0) {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 206)(v6, v3) /* likely */;
        }
        v2 = 1;
        v4 = local_b8;
        v5 = v3;
    }
    local_c8 = v2;
    if (a4 == NULL) {
        v7 = 0;
    } else {
        if ((a4->f0x20_8 & 1) == 0) {
            if (*(uint32_u *)&g_1423b8e00 == 0) {
                if ((uint32_t)sub_140581920() == 0) goto L_b17;
            }
            if ((a4->f0x20_8 & 1) == 0) {
                VCALL(a4, 6)(a4) /* likely */;
            }
        }
    L_b17:
        v7 = a4->f0x60_64;
    }
    if (a3 == NULL) {
        v8 = 0;
    } else {
        if ((a3->f0x20_8 & 1) == 0) {
            if (*(uint32_u *)&g_1423b8e00 == 0) {
                if ((uint32_t)sub_140581920() == 0) goto L_b25;
            }
            if ((a3->f0x20_8 & 1) == 0) {
                VCALL(a3, 6)(a3) /* likely */;
            }
        }
    L_b25:
        v8 = a3->f0x58_64;
    }
    v9 = a1->f0x28_64;
    if (v9 == 0) {
        *(uint128_u *)local_98 = 0;
        local_88 = 0;
        local_78 = 0;
        local_68 = 0;
        *(uint32_u *)local_98 = a5;
        local_b0 = 0;
        local_a8 = 0;
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 15)(v10, &local_c0, local_c0, local_98, v8, 0, 0, v7, v3, a7) /* likely */;
        v11 = v2 | 4;
        local_c8 = v11;
        v9 = local_c0;
        v12 = a1->f0x28_64;
        if (v9 == 0) {
            v13 = v9;
        } else {
            v14 = *(ptr_u *)&g_1424f43b0;
            VCALL(v14, 204)(v14, v9) /* likely */;
            v13 = local_c0;
        }
        a1->f0x28_64 = v9;
        if (v12 != 0) {
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 230)(v15, v12) /* likely */;
            v13 = local_c0;
            v9 = a1->f0x28_64;
        }
        if (v13 == 0) {
            v2 = v11;
        } else {
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 230)(v16, v13) /* likely */;
            v9 = a1->f0x28_64;
            v2 = v11;
        }
    }
    v17 = *(ptr_u *)&g_1424f43b0;
    VCALL(v17, 96)(v17, v9) /* likely */;
    if (((uint8_t)v2 & 2) != 0) {
        v18 = v2 & 0xfffffffd;
        local_c8 = v18;
        if (v4 == 0) {
            v2 = v18;
        } else {
            v19 = *(ptr_u *)&g_1424f43b0;
            VCALL(v19, 232)(v19, v4) /* likely */;
            v2 = v18;
        }
    }
    if (((uint8_t)v2 & 1) != 0 && v5 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 232)(v20, v5) /* likely */;
    }
    return;
}
