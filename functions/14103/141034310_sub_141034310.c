/* sub_141034310 @ 0x141034310
 * 445 bytes, 23 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103438a (indirect)
 *   0x1410343eb (indirect)
 *   0x1410343f7 sub_140fef7d0
 *   0x141034427 sub_140fd4cf0
 *   0x1410344ac sub_1410336f0
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i32@rax sub_141034310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141034260_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141034310_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034310_2) == 88, "");

struct s_141034310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410336f0_0 * */
    uint64_t f0x8_64; /* struct s_141034310_35 * */
    uint64_t f0x10_64; /* struct s_141034310_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034310_0) == 24, "");

struct s_140fd4cf0_1; /* likely: accessed elsewhere (types.h) */

struct s_141034310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034310_32) == 8, "");

struct s_141034310_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034310_33) == 12, "");

struct s_141034310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034310_34) == 49, "");

struct s_141034310_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034310_35) == 49, "");

struct s_1410336f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141034310 sub_141034310 (445 bytes)
// likely: the result (heuristic)
int32_t sub_141034310(struct s_141034310_0 *a1, uint64_t a2, struct s_141034310_2 *a3)
{
    void *v1, *v3, *v6, *v9, *v11;
    uint32_t v2, v7, v15;
    struct s_141034310_32 *v4;
    struct s_140fd4cf0_1 *v5;
    float v8;
    struct s_141034310_33 *v10;
    uint64_t v12, v13;
    struct s_141034310_35 *v14;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint64_t local_40;
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    if (a3 != NULL) {
        v1 = (void *)a3->f0x50_64;
        *(uint32_u *)shadow_2 = 0;
        *(uint8_t *)shadow_2 = 49;
        v2 = *(uint32_u *)shadow_2;
        if (v1 == NULL || !((*(uint64_u *)v1 >> 49) & 1)) {
            v3 = (void *)a3->f0x28_64;
            *(uint32_u *)shadow_2 = v2;
            if ((uint8_t)VTCALL(v3, 3)((void *)a3 + 40, shadow_2) /* likely */ == 0) goto L_b12;
            v4 = (void *)a3 + 40;
            v5 = (void *)a3 + 64;
        } else {
            v4 = (void *)a3 + 40;
            v5 = (void *)a3 + 64;
        }
        v6 = (void *)v4->f0x0_64;
        *(uint32_u *)shadow_2 = 0;
        local_60 = 0;
        local_58 = 0;
        local_40 = 0;
        *(uint8_t *)shadow_2 = 49;
        v7 = *(uint32_u *)shadow_2;
        *(uint32_u *)shadow_2 = v7;
        local_50 = 255;
        local_48 = 255;
        local_68 = a2;
        if ((uint8_t)VTCALL(v6, 3)(v4, shadow_2) /* likely */ == 0) {
            v8 = 0.0f;
        } else {
            v8 = as_f32((uint32_t)sub_140fef7d0(v4, (uint16_t)v7));
        }
        v9 = (void *)a3->f0x50_64;
        if (v9 != NULL && (*(uint64_u *)v9 >> 49) & 1) {
            v8 = v8 + as_f32((uint32_t)sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, v5, v7, &local_68));
        }
        return f32_to_i32_trunc(v8);
    }
L_b12:
    v10 = (struct s_141034310_33 *)a1->f0x10_64;
    if (v10 != NULL) {
        v11 = (void *)v10->f0x0_64;
        v12 = ((uint64_t)v10->f0x8_32 << 4) + (uint64_t)v11;
        if ((uint64_t)v11 != v12) {
            while (*(uint64_u *)v11 != a2) {
                v11 = v11 + 16;
                if ((uint64_t)v11 == v12) break;
            }
        }
        v13 = (uint64_t)v11 == ((uint64_t)v10->f0x8_32 << 4) + v10->f0x0_64 ? 0 : (uint64_t)v11 + 8;
        if (v13 != 0) {
            return (uint32_t)(*(uint8_t *)(*(uint64_u *)v13 + 48) != 0);
        }
    }
    v14 = (struct s_141034310_35 *)a1->f0x8_64;
    if (v14 == NULL) {
        v15 = (uint8_t)sub_1410336f0(a1->f0x0_64);
        return v15;
    }
    return (uint32_t)(v14->f0x30_8 != 0);
}
