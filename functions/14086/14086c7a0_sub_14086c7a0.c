/* sub_14086c7a0 @ 0x14086c7a0
 * 483 bytes, 28 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086c7da sub_1403c4d50
 *   0x14086c7f5 sub_1406ce640
 *   0x14086c806 sub_1403bd850
 *   0x14086c81d sub_140324820
 *   0x14086c833 sub_140854550
 *   0x14086c841 sub_1406ce4c0
 *   0x14086c876 (indirect)
 *   0x14086c88e sub_140889b80
 *   0x14086c8a7 sub_1403c4d50
 *   0x14086c8c2 (indirect)
 *   0x14086c8d6 sub_140324820
 *   0x14086c8ea sub_1403c4d50
 *   0x14086c8f7 sub_1402d3fe0
 *   0x14086c90c sub_140324820
 *   0x14086c938 sub_1403a6150
 *   0x14086c955 sub_140892b30
 * structure: 15 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_14086c7a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086c7a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c7a0_0) == 60, "");

struct s_14086c7a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c7a0_32) == 12, "");

struct s_14086c7a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14086c7a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c7a0_33) == 88, "");

struct s_14086c7a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086c7a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c7a0_34) == 136, "");

struct s_14086c7a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c7a0_35) == 12, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_14086c7a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086c7a0_36) == 8, "");

// 0x14086c7a0 sub_14086c7a0 (483 bytes)
// likely: the result (heuristic)
int32_t sub_14086c7a0(struct s_14086c7a0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v15;
    struct s_14086c7a0_32 *v2;
    void *v3;
    struct s_14086c7a0_33 *v4;
    uint64_t v5, v6, v8, v10, v11, v12, v13;
    struct s_14086c7a0_34 *v7;
    struct s_14086c7a0_35 *v9;
    struct s_14086c7a0_36 *v14;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14086c7a0_32 *)sub_1403c4d50(&shadow_1, &local_48);
        if (v2->f0x8_32 == 0) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)v2->f0x0_64;
        }
        v4 = (struct s_14086c7a0_33 *)sub_1403bd850(sub_1406ce640(), a1, v3, 0);
        local_40 = 0;
        v5 = local_48;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_48 = 0;
        }
        if (v4 == NULL) {
            v1 = 0;
        } else if (sub_140854550(v4) != (uint64_t)a1) {
            v1 = 0;
        } else {
            v6 = sub_1406ce4c0();
            if (v6 != 0) {
                v7 = (struct s_14086c7a0_34 *)v4->f0x50_64;
                while (v7 != NULL) {
                    if ((uint64_t)v7 == v6) goto L_14086c889;
                    v7 = (struct s_14086c7a0_34 *)v7->f0x80_64;
                }
                v1 = (uint32_t)VCALL(v4, 49)(v4, 0, 0, a3) /* likely */;
                goto L_b21;
            }
        L_14086c889:
            sub_140889b80(&shadow_0, a1, v4);
            v8 = *(uint64_u *)(v4->f0x0_64 + 392);
            v9 = (struct s_14086c7a0_35 *)sub_1403c4d50(&shadow_0, &local_38);
            if (v9->f0x8_32 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = v9->f0x0_64;
            }
            v11 = ((fn_t)v8)(v4, v10, a1, a3) /* likely */;
            local_30 = 0;
            v12 = local_38;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            if ((uint32_t)v11 == 0) {
                v1 = 0;
            } else {
                sub_1402d3fe0((void *)v4 + 120, sub_1403c4d50(&shadow_0, &local_38));
                local_30 = 0;
                v13 = local_38;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                }
                v1 = 1;
            }
        }
    }
L_b21:
    if (a1->f0x38_32 == -1) {
        v14 = (struct s_14086c7a0_36 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
    } else {
        v14 = (void *)a1 + 72;
    }
    shadow_0 = v14->f0x0_64;
    if ((uint32_t)sub_140892b30(__noarg, &shadow_1, &shadow_0, a3) != 0 || v1 != 0) {
        v15 = 1;
    } else {
        v15 = 0;
    }
    return v15;
}
