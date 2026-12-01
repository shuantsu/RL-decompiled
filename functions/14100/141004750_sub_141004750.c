/* sub_141004750 @ 0x141004750
 * 627 bytes, 29 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141004772 sub_141004750
 *   0x141004873 (indirect)
 *   0x141004880 sub_140fef7d0
 *   0x1410048b1 sub_140fd4cf0
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fec8 g_14238fec8 read 4
 *   0x14238ff90 g_14238ff90 read 4
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i64@rax sub_141004750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141004750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64; /* pointer */
    uint8_t f0x90_8;
    uint8_t _pad_0x91[59];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004750_0) == 205, "");

// 0x141004750 sub_141004750 (627 bytes)
// likely: the result (heuristic)
void *sub_141004750(struct s_141004750_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v5, v7, v17, v19;
    uint32_t v2, v6, v8, v9, v20;
    void *v3, *v10, *v12, *v16;
    uint8_t v4, v18;
    uint128_t v11, v14, v15;
    float v13;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint8_t local_70;
    uint8_t local_68;
    uint64_t local_60;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x70_64;
    if (v1 != 0 && (a1->f0x90_8 & 0x40) == 0) {
        sub_141004750(v1, a2, a3) /* likely */;
        return a2;
    }
    v2 = *(uint32_u *)&g_14238fec8;
    local_88 = (uint64_t)a3;
    v3 = (void *)a1->f0x88_64;
    local_80 = 0;
    local_78 = 0;
    local_70 = 255;
    local_68 = 255;
    local_60 = 0;
    *(uint32_u *)shadow_0 = v2;
    if (v3 != NULL) {
        v4 = *(uint8_t *)v3;
        v5 = 0;
        do {
            v6 = v5 + 1;
            if (*(uint8_t *)(v3 + v6) == 6) {
                v7 = (((uint64_t)v4 + 4) & 0xfffffffc) + (uint64_t)v3 + (v5 << 2);
                goto L_b8;
            }
            v5 = v6;
        } while (v6 < v4);
    }
    v7 = 0;
L_b8:
    v8 = *(uint32_u *)(v7 != 0 ? v7 : (uint64_t)shadow_0);
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 6;
    v9 = *(uint32_u *)shadow_0;
    shadow_3 = v8;
    v10 = (void *)a1->f0x28_64;
    *(uint32_u *)shadow_0 = v9;
    if ((uint8_t)VTCALL(v10, 3)((void *)a1 + 40, shadow_0, v3) /* likely */ == 0) {
        v11 = 0;
    } else {
        v11 = sub_140fef7d0((void *)a1 + 40, (uint16_t)v9);
    }
    v12 = (void *)a1->f0x50_64;
    if (v12 != NULL && (*(uint64_u *)v12 >> 6) & 1) {
        v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, (void *)a1 + 64, v9, &local_88))), 0, 32);
    }
    v13 = as_f32((uint32_t)v11) + as_f32(shadow_3);
    if ((as_u32(v13) & 0x7fffffff) > 0x7f7fffff) {
        v14 = 0x42480000;
    } else {
        v14 = insert128(v11, as_u32(v13), 0, 32);
    }
    if ((a1->f0xcc_8 & 0x10) == 0) {
        v15 = 0;
    } else {
        v16 = (void *)a1->f0x88_64;
        *(uint32_u *)shadow_0 = *(uint32_u *)&g_14238ff90;
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = *(uint8_t *)v16;
            v19 = 0;
            for (;;) {
                v20 = v19 + 1;
                if (*(uint8_t *)(v16 + v20) == 56) break;
                if (v20 >= v18) {
                    v15 = *(uint32_u *)shadow_0;
                    goto L_b25;
                }
                v19 = v20;
            }
            v17 = (((uint64_t)v18 + 4) & 0xfffffffc) + (uint64_t)v16 + (v19 << 2);
        }
        v15 = *(uint32_u *)(v17 != 0 ? v17 : (uint64_t)shadow_0);
    }
L_b25:
    if (((uint32_t)v15 & 0x7fffffff) > 0x7f7fffff) {
        v15 = 0;
    }
    *(uint64_u *)a2 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    return a2;
}
