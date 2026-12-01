/* sub_1400bf6c0 @ 0x1400bf6c0
 * 920 bytes, 32 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400bfa70, unwind sub_1400bfac0, unwind sub_1400bfae0
 * calls:
 *   0x1400bf80d sub_140092130
 *   0x1400bf83e sub_1400b0580
 *   0x1400bf984 free (import)
 *   0x1400bfa51 free (import)
 * structure: 17 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 * interface:
 *   signature: i32@rax sub_1400bf6c0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400bf6c0 sub_1400bf6c0 (920 bytes)
// likely: the result (heuristic)
int32_t sub_1400bf6c0(void *a1)
{
    uint64_t v1, v2, v4, v8, v9, v11, v12, v15, v16, v17, v18, v19, v21, v22, v23, v25, v27, v28;
    void *v3, *v5, *v20, *v24, *v26, *v29;
    uint32_t v6, v7, v10, v13, v14;
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint8_t local_50[16];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    local_60 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)local_50 = 0x1fffffffffffffff;
    *(uint64_u *)&local_50[8] = 2;
    v1 = sub_140092130(16) /* likely */;
    local_40 = v1;
    local_38 = 0;
    local_30 = v1;
    *(uint64_u *)v1 = 1;
    *(uint64_u *)((void *)v1 + 8) = 0;
    sub_1400b0580(a1 + 24, &local_90, &local_60);
    v2 = local_78;
    v3 = (void *)local_70;
    v4 = v2;
    v5 = (void *)(uint64_t)-(uint32_t)(v2 << 3);
    for (;;) {
        if (v4 == 0) {
            v6 = 0;
            break;
        }
        v7 = (uint32_t)(uint64_t)v5 + 8;
        v8 = v4 - 1;
        if (*(uint64_u *)(v3 + (v4 << 3) - 8) != 0) {
            if ((uint32_t)v8 == -1) {
                v5 = (void *)(uint64_t)v7;
                v6 = 0;
                break;
            }
            v9 = *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v8 << 3));
            if (v9 == 0) {
                v10 = 0;
            } else {
                v11 = 0;
                v12 = 64;
                do {
                    v13 = v11 + v12;
                    v14 = v13 >> 1;
                    if (v9 >> ((uint8_t)(v13 >> 1) & 0x3f) == 0) {
                        v12 = v14;
                    } else {
                        v11 = v14;
                    }
                } while ((uint32_t)v12 - (uint32_t)v11 > 8);
                v10 = (uint32_t)v12 >> 3;
            }
            v5 = (void *)(uint64_t)v7;
            v6 = v10 - v7;
            break;
        }
        v4 = v8;
        v5 = (void *)(uint64_t)v7;
    }
    local_90 = (uint64_t)&g_141fff7e0;
    v15 = local_80;
    v16 = v15 < v2 ? v15 : v2;
    if (v16 != 0) {
        v5 = v3 + (v16 << 3);
        v2 = v16 - 1;
        v17 = v16 & 7;
        if (v17 != 0) {
            v18 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v18 = v18 + 1;
            } while (v17 != v18);
            v16 = v16 - v18;
        }
        if (v2 >= 7) {
            v19 = 0;
            do {
                v20 = v5 + (v19 << 3);
                *(uint64_u *)(v20 - 8) = 0;
                *(uint64_u *)(v20 - 16) = 0;
                *(uint64_u *)(v20 - 24) = 0;
                *(uint64_u *)(v20 - 32) = 0;
                *(uint64_u *)(v20 - 40) = 0;
                *(uint64_u *)(v20 - 48) = 0;
                *(uint64_u *)(v20 - 56) = 0;
                *(uint64_u *)(v20 - 64) = 0;
                v19 = v19 - 8;
            } while (-v16 != v19);
        }
    }
    free(v3, v5, v2) /* likely */;
    local_60 = (uint64_t)&g_141fff7e0;
    v21 = *(uint64_u *)local_50;
    v22 = *(uint64_u *)&local_50[8];
    v23 = v21 < v22 ? v21 : v22;
    v24 = (void *)local_30;
    if (v23 == 0) {
        v25 = __clobbered_rdx;
        free(v24, v25, v22, v23) /* likely */;
        return v6;
    }
    v26 = v24 + (v23 << 3);
    v22 = v23 - 1;
    v27 = v23 & 7;
    if (v27 == 0) {
        v25 = __clobbered_rdx;
    } else {
        v25 = 0;
        do {
            v26 = v26 - 8;
            *(uint64_u *)v26 = 0;
            v25 = v25 + 1;
        } while (v27 != v25);
        v23 = v23 - v25;
    }
    if (v22 >= 7) {
        v23 = -v23;
        v28 = 0;
        do {
            v29 = v26 + (v28 << 3);
            *(uint64_u *)(v29 - 8) = 0;
            *(uint64_u *)(v29 - 16) = 0;
            *(uint64_u *)(v29 - 24) = 0;
            *(uint64_u *)(v29 - 32) = 0;
            *(uint64_u *)(v29 - 40) = 0;
            *(uint64_u *)(v29 - 48) = 0;
            *(uint64_u *)(v29 - 56) = 0;
            *(uint64_u *)(v29 - 64) = 0;
            v28 = v28 - 8;
        } while (v23 != v28);
    }
    free(v24, v25, v22, v23) /* likely */;
    return v6;
}
