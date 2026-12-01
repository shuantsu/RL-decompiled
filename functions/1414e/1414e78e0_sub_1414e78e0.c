/* sub_1414e78e0 @ 0x1414e78e0
 * 587 bytes, 36 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e790a sub_1414d64f0
 *   0x1414e791b sub_1414e77a0
 *   0x1414e7933 sub_1415147e0
 *   0x1414e7940 sub_1414e77a0
 *   0x1414e7962 sub_141517940
 *   0x1414e7974 sub_1414d64f0
 *   0x1414e79af sub_1413cda30
 *   0x1414e79d9 (indirect)
 *   0x1414e79fd sub_141533150
 *   0x1414e7a2e sub_141533860
 *   0x1414e7a56 sub_1414ff7c0
 *   0x1414e7a66 sub_141533300
 *   0x1414e7a7d sub_1414e77a0
 *   0x1414e7a8c sub_1413c5580
 *   0x1414e7ac7 (indirect)
 *   0x1414e7ae1 sub_1414e77a0
 *   0x1414e7af0 sub_1413c5580
 *   0x1414e7aff sub_1414e77a0
 *   0x1414e7b0e sub_1414e77a0
 * structure: 20 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420088c8 g_1420088c8 addr|stored
 *   0x142020fe8 g_142020fe8 stored
 * interface:
 *   signature: i64@rax sub_1414e78e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e78e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414e78e0_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e78e0_0) == 64, "");

struct s_1414e78e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414e78e0_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[192];
    uint64_t f0xe0_64; /* struct s_1414e78e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e78e0_32) == 232, "");

struct s_1414e78e0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e78e0_33) == 1, "");

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e78e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414e78e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e78e0_34) == 40, "");

struct s_1414e78e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e78e0_35) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e78e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e78e0_36) == 28, "");

struct s_1414e78e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e78e0_37) == 28, "");

// 0x1414e78e0 sub_1414e78e0 (587 bytes)
// likely: the result (heuristic)
uint64_t sub_1414e78e0(struct s_1414e78e0_0 *a1, uint32_t a2)
{
    struct s_1414e78e0_32 *v1, *v3, *v7, *v14;
    struct s_1414e78e0_33 *v2, *v4;
    uint8_t v5;
    uint64_t v6, v8, v13, v16, v17, v19;
    struct s_1414e78e0_36 *v9;
    uint32_t v10, v12;
    struct s_1414e78e0_37 *v11;
    struct s_1413cda30_0 *v15;
    void *v18;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80;
    uint8_t local_60;
    uint64_t local_58;
    uint8_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1414d64f0(&local_60, *(uint64_u *)(a1->f0x0_64 + 8));
    v1 = (struct s_1414e78e0_32 *)a1->f0x0_64;
    v2 = (struct s_1414e78e0_33 *)v1->f0x8_64;
    if (v2->f0x0_8 >= 5) {
        sub_1414e77a0(v2);
    }
    v1->f0x8_64 = v1->f0x8_64 - 32;
    if (v1->f0x8_64 < v1->f0x10_64) {
        sub_1415147e0((void *)v1 + 8);
    }
    local_40 = 0;
    sub_1414e77a0(&local_40);
    v3 = (struct s_1414e78e0_32 *)a1->f0x0_64;
    local_40 = 1;
    v3->f0x8_64 = v3->f0x8_64 + 32;
    if (v3->f0x8_64 >= v3->f0x18_64) {
        sub_141517940((void *)v3 + 8);
    }
    v4 = (struct s_1414e78e0_33 *)v3->f0x8_64;
    if (v4 == NULL) {
        v5 = 1;
    } else {
        sub_1414d64f0(v4, &local_40);
        v5 = local_40;
    }
    if (a2 != 85) {
        sub_141533860(&local_60, &shadow_0, a1->f0x0_64, 0xffffffff, 0);
        v6 = a1->f0x38_64;
        v7 = (struct s_1414e78e0_32 *)a1->f0x0_64;
        local_80 = 0;
        v8 = sub_1414ff7c0(v7, &shadow_0, &local_80, v6, 0, 0, 0);
        if ((uint8_t)v8 != 0) {
            v8 = sub_141533300(&local_80, a1->f0x0_64);
            if (v8 != 0) {
                if (local_80 >= 5) {
                    sub_1414e77a0(&local_80);
                }
                v9 = (struct s_1414e78e0_36 *)shadow_0;
                v10 = v9->f0x18_32;
                v9->f0x18_32 = v10 - 1;
                if (v10 != 1) goto L_b26;
                sub_1413c5580(v9);
                goto L_b26;
            }
        }
        if (local_80 >= 5) {
            v8 = sub_1414e77a0(&local_80);
        }
        v11 = (struct s_1414e78e0_37 *)shadow_0;
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 != 1) {
            v13 = v8;
            goto L_b31;
        }
        v13 = sub_1413c5580(v11);
        goto L_b31;
    }
    v14 = (struct s_1414e78e0_32 *)a1->f0x0_64;
    if (local_60 != 7) {
        v13 = sub_141533150(&local_60, v14);
        if (v13 == 0) goto L_b31;
        v8 = v13 + 32;
    } else if (v14 == NULL) {
        v8 = 0;
        v13 = 0;
    } else {
        v15 = (struct s_1413cda30_0 *)local_58;
        if (v15 == NULL) {
            v8 = 0;
            v13 = 0;
        } else {
            v16 = sub_1413cda30(v15, *(uint64_u *)(*(uint64_u *)(v14->f0xe0_64 + 32) + 16));
            if (v16 == 0) {
                v8 = 0;
                v13 = 0;
            } else {
                v17 = *(uint8_t *)(v16 + 106) >> 7 != 0 ? v16 : 0;
                if (v17 == 0) {
                    v8 = 0;
                    v13 = 0;
                } else {
                    v18 = (void *)(v17 + ((uint64_t)*(uint8_t *)(v17 + 109) << 2));
                    v13 = VCALL(v18, 1)(v18) /* likely */;
                    v8 = v13 == 0 ? 0 : v13 + 8;
                }
            }
        }
    }
    if (v8 != 0) {
    L_b26:
        v19 = a1->f0x0_64;
        local_98 = (uint64_t)&g_142020fe8;
        local_90 = v19;
        local_88 = (uint64_t)a1 + 64;
        VCALL(v8, 8)(v8, v19 + 232, &local_98, 11, 0) /* likely */;
        local_98 = (uint64_t)&g_1420088c8;
        v13 = (uint64_t)&g_1420088c8;
    }
L_b31:
    if (v5 >= 5) {
        v13 = sub_1414e77a0(&local_40);
    }
    if (local_60 >= 5) {
        v13 = sub_1414e77a0(&local_60);
    }
    return v13;
}
