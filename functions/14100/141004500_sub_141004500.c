/* sub_141004500 @ 0x141004500
 * 582 bytes, 32 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141004548 sub_141003920
 *   0x141004598 (indirect)
 *   0x1410045da (indirect)
 *   0x1410045e6 sub_140fef7d0
 *   0x141004615 sub_140fd4cf0
 *   0x141004689 sub_140fd4cf0
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_141004500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141004500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* struct s_141004500_0 * */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
    uint8_t _pad_0x98[48];
    uint16_t f0xc8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004500_0) == 202, "");

struct s_141004500_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[12];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint16_t f0x14_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004500_3) == 22, "");

struct s_141003920_2; /* likely: accessed elsewhere (types.h) */

struct s_141004500_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004500_32) == 8, "");

// 0x141004500 sub_141004500 (582 bytes)
// likely: that there is no result (heuristic)
void sub_141004500(struct s_141004500_0 *a1, void *a2, struct s_141003920_2 *a3, struct s_141004500_3 *a4)
{
    struct s_141004500_0 *v1;
    uint16_t v2;
    void *v3, *v5, *v7, *v10, *v11, *v12, *v17, *v18;
    uint32_t v4, v8, v15, v22;
    struct s_141004500_32 *v6;
    float v9;
    uint8_t v13, v20;
    uint64_t v14, v16, v19, v21;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if ((a1->f0x90_64 & 0xfff800000000) == 0) {
        for (;;) {
            v1 = (struct s_141004500_0 *)a1->f0x70_64;
            if (v1 == NULL) break;
            if ((v1->f0x90_64 & 0xfff800000000) != 0) {
                a1 = v1;
                break;
            }
            a1 = v1;
        }
    }
    sub_141003920(a1, a2, a3);
    v2 = a1->f0xc8_16;
    *(uint32_u *)shadow_0 = 0;
    a4->f0x14_16 = v2;
    v3 = (void *)a1->f0x50_64;
    *(uint8_t *)shadow_0 = 43;
    v4 = *(uint32_u *)shadow_0;
    if (v3 == NULL || !((*(uint64_u *)v3 >> 43) & 1)) {
        v5 = (void *)a1->f0x28_64;
        *(uint32_u *)shadow_0 = v4;
        if ((uint8_t)VTCALL(v5, 3)((void *)a1 + 40, shadow_0) /* likely */ == 0) goto L_b13;
        v6 = (void *)a1 + 40;
    } else {
        v6 = (void *)a1 + 40;
    }
    v7 = (void *)v6->f0x0_64;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 43;
    v8 = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = v8;
    if ((uint8_t)VTCALL(v7, 3)(v6, shadow_0) /* likely */ == 0) {
        v9 = 0.0f;
    } else {
        v9 = as_f32((uint32_t)sub_140fef7d0(v6, (uint16_t)v8));
    }
    v10 = (void *)a1->f0x50_64;
    if (v10 != NULL && (*(uint64_u *)v10 >> 43) & 1) {
        v9 = v9 + as_f32((uint32_t)sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, (void *)a1 + 64, v8, a2));
    }
    a4->f0x14_8 = (uint8_t)(v9 > 0.0f ? (uint32_t)64 : 0) | (a4->f0x14_8 & 0xbf);
L_b13:
    v11 = (void *)a1->f0x50_64;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 42;
    if (v11 == NULL || !((*(uint64_u *)v11 >> 42) & 1)) {
        v12 = (void *)a1->f0x88_64;
        *(uint32_u *)shadow_0 = 0x42c80000;
        if (v12 != NULL) {
            v13 = *(uint8_t *)v12;
            v14 = 0;
            do {
                v15 = v14 + 1;
                if (*(uint8_t *)(v12 + v15) == 42) {
                    v16 = (((uint64_t)v13 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v14 << 2) + (uint64_t)v12;
                    goto L_b21;
                }
                v14 = v15;
            } while (v15 < v13);
        }
        v16 = 0;
    L_b21:
        a4->f0x0_32 = *(uint32_u *)(v16 != 0 ? v16 : (uint64_t)shadow_0);
    } else {
        v17 = *(ptr_u *)&g_pGameSyncMgr;
        *(uint32_u *)shadow_0 = 0;
        *(uint8_t *)shadow_0 = 42;
        a4->f0x0_32 = (uint32_t)sub_140fd4cf0(v17, (void *)a1 + 64, *(uint32_u *)shadow_0, a2);
    }
    v18 = (void *)a1->f0x88_64;
    *(uint32_u *)shadow_0 = 0;
    if (v18 == NULL) {
        v19 = 0;
        a4->f0x4_32 = *(uint32_u *)(v19 != 0 ? v19 : (uint64_t)shadow_0);
        return;
    }
    v20 = *(uint8_t *)v18;
    v21 = 0;
    for (;;) {
        v22 = v21 + 1;
        if (*(uint8_t *)(v18 + v22) == 85) break;
        if (v22 >= v20) {
            v19 = 0;
            a4->f0x4_32 = *(uint32_u *)(v19 != 0 ? v19 : (uint64_t)shadow_0);
            return;
        }
        v21 = v22;
    }
    v19 = (((uint64_t)v20 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v21 << 2) + (uint64_t)v18;
    a4->f0x4_32 = *(uint32_u *)(v19 != 0 ? v19 : (uint64_t)shadow_0);
    return;
}
