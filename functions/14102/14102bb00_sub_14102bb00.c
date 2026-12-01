/* sub_14102bb00 @ 0x14102bb00
 * 700 bytes, 31 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102bc40 (indirect)
 *   0x14102bc4d sub_140fef7d0
 *   0x14102bc7e sub_140fd4cf0
 *   0x14102bd82 sub_141017f60
 *   0x14102bd98 sub_14102a7b0
 * structure: 15 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238ff38 g_14238ff38 read 4
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: i32@rax sub_14102bb00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102bb00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[76];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[600];
    uint8_t f0x2ec_8;
    uint8_t _pad_0x2ed[3];
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102bb00_1) == 753, "");

struct s_14102bb00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[64];
    uint64_t f0xd0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102bb00_0) == 216, "");

// 0x14102bb00 sub_14102bb00 (700 bytes)
// likely: the result (heuristic)
int32_t sub_14102bb00(struct s_14102bb00_0 *a1, struct s_14102bb00_1 *a2)
{
    uint8_t v1, v3, v15;
    void *v2, *v8, *v11, *v12;
    uint64_t v4, v6, v16, v18, v21, v25;
    uint32_t v5, v9, v17, v23, v24;
    float v7, v10, v13, v19, v20;
    uint128_t v14, v22;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint8_t local_70;
    uint8_t local_68;
    uint64_t local_60;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    if ((a2->f0x2f0_8 & 4) != 0) {
        return 1;
    }
    v1 = a2->f0x2ec_8;
    if ((v1 & 1) == 0) {
        v2 = (void *)a1->f0x88_64;
        local_88 = a2->f0x10_64;
        local_80 = a2->f0x34_32;
        *(uint32_u *)shadow_1 = *(uint32_u *)&g_14238ff38;
        local_78 = 0;
        local_70 = 255;
        local_68 = 255;
        local_60 = 0;
        if (v2 != NULL) {
            v3 = *(uint8_t *)v2;
            v4 = 0;
            do {
                v5 = v4 + 1;
                if (*(uint8_t *)(v2 + v5) == 34) {
                    v6 = (((uint64_t)v3 + 4) & 0xfffffffc) + (uint64_t)v2 + (v4 << 2);
                    goto L_b9;
                }
                v4 = v5;
            } while (v5 < v3);
        }
        v6 = 0;
    L_b9:
        *(uint32_u *)shadow_1 = *(uint32_u *)(v6 != 0 ? v6 : (uint64_t)shadow_1);
        v7 = *(float_u *)shadow_1;
        v8 = (void *)a1->f0x28_64;
        *(uint32_u *)shadow_1 = 0;
        *(uint8_t *)shadow_1 = 34;
        v9 = *(uint32_u *)shadow_1;
        *(uint32_u *)shadow_1 = v9;
        if ((uint8_t)VTCALL(v8, 3)((void *)a1 + 40, shadow_1, v2) /* likely */ == 0) {
            v10 = 0.0f;
        } else {
            v10 = as_f32((uint32_t)sub_140fef7d0((void *)a1 + 40, (uint16_t)v9));
        }
        v11 = (void *)a1->f0x50_64;
        if (v11 != NULL && (*(uint64_u *)v11 >> 34) & 1) {
            v10 = v10 + as_f32((uint32_t)sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, (void *)a1 + 64, v9, &local_88));
        }
        v12 = (void *)a1->f0xd0_64;
        v13 = v7 + v10;
        if (v12 == NULL) {
            v14 = (uint128_t)as_u32(v13);
        } else {
            v15 = *(uint8_t *)v12;
            v16 = 0;
            for (;;) {
                v17 = v16 + 1;
                if (*(uint8_t *)(v12 + v17) == 34) break;
                if (v17 >= v15) {
                    v14 = (uint128_t)as_u32(v13);
                    goto L_b24;
                }
                v16 = v17;
            }
            v18 = (((uint64_t)v15 + 4) & 0xfffffffc) + (uint64_t)v12 + ((uint64_t)(uint32_t)v16 << 3);
            if (v18 == 0) {
                v14 = (uint128_t)as_u32(v13);
            } else {
                v19 = *(float_u *)(v18 + 4) - *(float_u *)v18;
                if (!f32_lessgreater(v19, 0.0f)) {
                    v20 = 0.0f;
                } else {
                    v21 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                    *(uint64_u *)&g_142517c48 = v21;
                    v22 = v_sitof32to64x2(v21 >> 33);
                    v20 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v22, as_u64(as_f64((uint64_t)v22) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v19)))), 0, 64)));
                }
                v14 = (uint128_t)as_u32(v13 + (v20 + *(float_u *)v18));
            }
        }
    L_b24:
        if (!(as_f32((uint32_t)v14) > 0.0f)) {
            v23 = 1;
        } else if (a2->f0x90_32 == 0) {
            v24 = (uint32_t)sub_14102a7b0(a1, v14, a2);
            if (v24 == 1) {
                return 3;
            }
            v23 = v24;
        } else {
            sub_141017f60((double)as_f32((uint32_t)v14), /*out rax*/ &v25);
            a2->f0x84_32 = a2->f0x84_32 + (uint32_t)v25;
            v23 = 1;
        }
    } else {
        a2->f0x2ec_8 = v1 & 0xfe;
        v23 = 1;
    }
    return v23;
}
