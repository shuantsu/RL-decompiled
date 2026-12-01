/* sub_140d407d0 @ 0x140d407d0
 * 584 bytes, 18 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d40821 sub_140324c10
 *   0x140d40846 sub_1402d7bd0
 *   0x140d40866 sub_140324c10
 *   0x140d4087b memset (import)
 *   0x140d4090e sub_140bded70
 *   0x140d409cc sub_14039d0f0
 *   0x140d409ec (indirect)
 *   0x140d409f7 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4c40 g_1422b4c40 read 4
 * interface:
 *   signature: i32@rax sub_140d407d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d407d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d407d0_1) == 12, "");

struct s_140d407d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d407d0_0) == 44, "");

struct s_140d407d0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d407d0_32) == 4, "");

// 0x140d407d0 sub_140d407d0 (584 bytes)
// likely: the result (heuristic)
int32_t sub_140d407d0(struct s_140d407d0_0 *a1, struct s_140d407d0_1 *a2)
{
    int32_t v1, v5, v6, v12, v14, v16;
    struct s_140d407d0_32 *v2, *v4;
    uint32_t v3, v7, v15;
    uint64_t v8, v9, v10, v11, v13, v17;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0xc_32;
    local_48 = 0;
    *(uint64_u *)local_3c = 0;
    local_40 = 0;
    if (v1 == 0) {
        v2 = NULL;
        v3 = 0;
        v4 = NULL;
    } else {
        *(uint32_u *)local_3c = v1;
        if (v1 < 1) {
            v2 = NULL;
            v3 = v1;
            v4 = NULL;
        } else {
            v2 = (struct s_140d407d0_32 *)sub_140324c10(0, (uint32_t)v1, 8) /* likely */;
            local_48 = (uint64_t)v2;
            v3 = v1;
            v4 = v2;
        }
    }
    local_40 = v1;
    if (v1 > (int32_t)v3) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v1, v3, 1);
        *(uint32_u *)local_3c = v5;
        if (v2 != NULL || v5 >= 1) {
            v2 = (struct s_140d407d0_32 *)sub_140324c10(v2, (uint32_t)v5, 8) /* likely */;
            local_48 = (uint64_t)v2;
            v4 = v2;
        } else {
            v2 = NULL;
        }
    }
    memset(v2, 0, (int64_t)v1) /* likely */;
    v6 = a2->f0x8_32;
    v4->f0x0_8 = (uint8_t)((uint32_t)v6 >> 24);
    v4->f0x1_8 = (uint8_t)((uint32_t)v6 >> 16);
    v4->f0x2_8 = (uint8_t)((uint32_t)v6 >> 8);
    v4->f0x3_8 = v6;
    *(uint32_u *)&local_3c[4] = 4;
    if (v6 < 1) {
        v7 = 4;
    } else {
        v8 = 0;
        v9 = 4;
        v10 = (uint32_t)v6;
        do {
            v11 = a2->f0x0_64 + v8;
            v12 = v9 + 1;
            *(uint8_t *)((void *)v4 + (int32_t)v9) = *(uint8_t *)v11;
            v13 = v12 + (uint64_t)v4;
            *(uint8_t *)v13 = *(uint8_t *)(v11 + 11);
            *(uint8_t *)(v13 + 1) = *(uint8_t *)(v11 + 10);
            *(uint8_t *)(v13 + 2) = *(uint8_t *)(v11 + 9);
            *(uint8_t *)(v13 + 3) = *(uint8_t *)(v11 + 8);
            *(uint32_u *)&local_3c[4] = v12 + 4;
            sub_140bded70(&local_48, v11 + 16);
            v14 = *(uint32_u *)&local_3c[4];
            v15 = v14 + 1;
            *(uint32_u *)&local_3c[4] = v15;
            v4 = (struct s_140d407d0_32 *)local_48;
            *(uint8_t *)((void *)v4 + v14) = *(uint8_t *)(v11 + 32);
            v8 = v8 + 40;
            v9 = v15;
            v10 = v10 - 1;
        } while (v10 != 0);
        v7 = v15;
    }
    if (a1->f0x10_32 != 0) {
        a1->f0x28_32 = a1->f0x28_32 + 20;
    }
    *(uint8_t *)((int32_t)a1->f0x28_32 + a1->f0x18_64) = (uint8_t)(v7 >> 24);
    *(uint8_t *)((int32_t)(a1->f0x28_32 + 1) + a1->f0x18_64) = (uint8_t)(v7 >> 16);
    *(uint8_t *)((int32_t)(a1->f0x28_32 + 2) + a1->f0x18_64) = (uint8_t)(v7 >> 8);
    *(uint8_t *)((int32_t)(a1->f0x28_32 + 3) + a1->f0x18_64) = v7;
    a1->f0x28_32 = a1->f0x28_32 + 4;
    v16 = a1->f0x28_32;
    shadow_0 = a1->f0x20_32 - v16;
    sub_14039d0f0(*(uint32_u *)&g_1422b4c40, v16 + a1->f0x18_64, &shadow_0, v4, v7, 0, 0, /*out rax*/ &v17);
    a1->f0x28_32 = a1->f0x28_32 + shadow_0;
    if ((uint32_t)v17 != 0 && a1->f0x10_32 != 0) {
        VCALL(a1, 0)(a1) /* likely */;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return v17;
}
