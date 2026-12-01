/* sub_140958d30 @ 0x140958d30
 * 898 bytes, 45 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140958d63 sub_140324c10
 *   0x140958d86 memcpy (import)
 *   0x140958db2 sub_140324c10
 *   0x140958dd5 memcpy (import)
 *   0x140958e01 sub_140324c10
 *   0x140958e24 memcpy (import)
 *   0x140958e50 sub_140324c10
 *   0x140958e73 memcpy (import)
 *   0x140958e9f sub_140324c10
 *   0x140958ec2 memcpy (import)
 *   0x140958eee sub_140324c10
 *   0x140958f11 memcpy (import)
 *   0x140958f3d sub_140324c10
 *   0x140958f60 memcpy (import)
 *   0x140958f8c sub_140324c10
 *   0x140958faf memcpy (import)
 *   0x140958fdb sub_140324c10
 *   0x140958ffe memcpy (import)
 *   0x14095902a sub_140324c10
 *   0x14095904d memcpy (import)
 *   0x140959079 sub_140324c10
 *   0x14095909c memcpy (import)
 * structure: 33 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce9668 g_141ce9668 addr|arg
 *   0x141ce966c g_141ce966c addr|arg
 *   0x141ce9670 g_141ce9670 addr|arg
 *   0x141ce9674 g_141ce9674 addr|arg
 *   0x141ce9678 g_141ce9678 addr|arg
 *   0x141ce967c g_141ce967c addr|arg
 *   0x141ce9680 g_141ce9680 addr|arg
 *   0x141ce9684 g_141ce9684 addr|arg
 *   0x141ce9688 g_141ce9688 addr|arg
 *   0x141ce968c g_141ce968c addr|arg
 *   0x141ce9690 g_141ce9690 addr|arg
 *   0x1424ffcac g_1424ffcac write 4
 *   0x1424ffcd0 g_1424ffcd0 read|write 8
 *   0x1424ffcd8 g_1424ffcd8 read|write 4,8
 *   0x1424ffce0 g_1424ffce0 read|write 8
 *   0x1424ffce8 g_1424ffce8 read|write 4,8
 *   (18 more)
 * interface:
 *   signature: void sub_140958d30()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140958d30 sub_140958d30 (898 bytes)
// likely: that there is no result (heuristic)
void sub_140958d30(void)
{
    uint64_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23, v25, v26, v28,
        v29, v31, v32;
    int32_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33;

    v1 = *(uint64_u *)&g_1424ffcd0;
    if (v1 != (uint64_t)&g_141ce9668) {
        *(uint64_u *)&g_1424ffcd8 = 0;
        if (v1 != 0) {
            v2 = sub_140324c10(v1, 0, 8) /* likely */;
            v3 = *(uint32_u *)&g_1424ffcd8;
            *(uint64_u *)&g_1424ffcd0 = v2;
            if (v3 != 0) {
                memcpy(v2, &g_141ce9668, (int64_t)v3 << 1) /* likely */;
            }
        }
    }
    v4 = *(uint64_u *)&g_1424ffce0;
    if (v4 != (uint64_t)&g_141ce966c) {
        *(uint64_u *)&g_1424ffce8 = 0;
        if (v4 != 0) {
            v5 = sub_140324c10(v4, 0, 8) /* likely */;
            v6 = *(uint32_u *)&g_1424ffce8;
            *(uint64_u *)&g_1424ffce0 = v5;
            if (v6 != 0) {
                memcpy(v5, &g_141ce966c, (int64_t)v6 << 1) /* likely */;
            }
        }
    }
    v7 = *(uint64_u *)&g_1424ffcf0;
    if (v7 != (uint64_t)&g_141ce9670) {
        *(uint64_u *)&g_1424ffcf8 = 0;
        if (v7 != 0) {
            v8 = sub_140324c10(v7, 0, 8) /* likely */;
            v9 = *(uint32_u *)&g_1424ffcf8;
            *(uint64_u *)&g_1424ffcf0 = v8;
            if (v9 != 0) {
                memcpy(v8, &g_141ce9670, (int64_t)v9 << 1) /* likely */;
            }
        }
    }
    v10 = *(uint64_u *)&g_1424ffd00;
    if (v10 != (uint64_t)&g_141ce9674) {
        *(uint64_u *)&g_1424ffd08 = 0;
        if (v10 != 0) {
            v11 = sub_140324c10(v10, 0, 8) /* likely */;
            v12 = *(uint32_u *)&g_1424ffd08;
            *(uint64_u *)&g_1424ffd00 = v11;
            if (v12 != 0) {
                memcpy(v11, &g_141ce9674, (int64_t)v12 << 1) /* likely */;
            }
        }
    }
    v13 = *(uint64_u *)&g_1424ffd10;
    if (v13 != (uint64_t)&g_141ce9678) {
        *(uint64_u *)&g_1424ffd18 = 0;
        if (v13 != 0) {
            v14 = sub_140324c10(v13, 0, 8) /* likely */;
            v15 = *(uint32_u *)&g_1424ffd18;
            *(uint64_u *)&g_1424ffd10 = v14;
            if (v15 != 0) {
                memcpy(v14, &g_141ce9678, (int64_t)v15 << 1) /* likely */;
            }
        }
    }
    v16 = *(uint64_u *)&g_1424ffd20;
    if (v16 != (uint64_t)&g_141ce967c) {
        *(uint64_u *)&g_1424ffd28 = 0;
        if (v16 != 0) {
            v17 = sub_140324c10(v16, 0, 8) /* likely */;
            v18 = *(uint32_u *)&g_1424ffd28;
            *(uint64_u *)&g_1424ffd20 = v17;
            if (v18 != 0) {
                memcpy(v17, &g_141ce967c, (int64_t)v18 << 1) /* likely */;
            }
        }
    }
    v19 = *(uint64_u *)&g_1424ffd30;
    if (v19 != (uint64_t)&g_141ce9680) {
        *(uint64_u *)&g_1424ffd38 = 0;
        if (v19 != 0) {
            v20 = sub_140324c10(v19, 0, 8) /* likely */;
            v21 = *(uint32_u *)&g_1424ffd38;
            *(uint64_u *)&g_1424ffd30 = v20;
            if (v21 != 0) {
                memcpy(v20, &g_141ce9680, (int64_t)v21 << 1) /* likely */;
            }
        }
    }
    v22 = *(uint64_u *)&g_1424ffd40;
    if (v22 != (uint64_t)&g_141ce9684) {
        *(uint64_u *)&g_1424ffd48 = 0;
        if (v22 != 0) {
            v23 = sub_140324c10(v22, 0, 8) /* likely */;
            v24 = *(uint32_u *)&g_1424ffd48;
            *(uint64_u *)&g_1424ffd40 = v23;
            if (v24 != 0) {
                memcpy(v23, &g_141ce9684, (int64_t)v24 << 1) /* likely */;
            }
        }
    }
    v25 = *(uint64_u *)&g_1424ffd50;
    if (v25 != (uint64_t)&g_141ce9688) {
        *(uint64_u *)&g_1424ffd58 = 0;
        if (v25 != 0) {
            v26 = sub_140324c10(v25, 0, 8) /* likely */;
            v27 = *(uint32_u *)&g_1424ffd58;
            *(uint64_u *)&g_1424ffd50 = v26;
            if (v27 != 0) {
                memcpy(v26, &g_141ce9688, (int64_t)v27 << 1) /* likely */;
            }
        }
    }
    v28 = *(uint64_u *)&g_1424ffd60;
    if (v28 != (uint64_t)&g_141ce968c) {
        *(uint64_u *)&g_1424ffd68 = 0;
        if (v28 != 0) {
            v29 = sub_140324c10(v28, 0, 8) /* likely */;
            v30 = *(uint32_u *)&g_1424ffd68;
            *(uint64_u *)&g_1424ffd60 = v29;
            if (v30 != 0) {
                memcpy(v29, &g_141ce968c, (int64_t)v30 << 1) /* likely */;
            }
        }
    }
    v31 = *(uint64_u *)&g_1424ffd70;
    if (v31 != (uint64_t)&g_141ce9690) {
        *(uint64_u *)&g_1424ffd78 = 0;
        if (v31 != 0) {
            v32 = sub_140324c10(v31, 0, 8) /* likely */;
            v33 = *(uint32_u *)&g_1424ffd78;
            *(uint64_u *)&g_1424ffd70 = v32;
            if (v33 != 0) {
                memcpy(v32, &g_141ce9690, (int64_t)v33 << 1) /* likely */;
            }
        }
    }
    *(uint32_u *)&g_1424ffcac = 0;
    return;
}
