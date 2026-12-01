/* sub_1400fb8d0 @ 0x1400fb8d0
 * 705 bytes, 34 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fb954 sub_14015a060
 * structure: 17 ifs, 0 switches, 0 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239fec0 g_14239fec0 read|write 4
 *   0x14251ef98 g_14251ef98 write 1
 *   0x14251ef99 g_14251ef99 read|write 1
 *   0x14251ef9a g_14251ef9a write 1
 *   0x14251ef9b g_14251ef9b write 1
 *   0x14251ef9c g_14251ef9c write 1
 *   0x14251ef9d g_14251ef9d write 1
 *   0x14251ef9e g_14251ef9e write 1
 *   0x14251ef9f g_14251ef9f write 1
 *   0x14251efa0 g_14251efa0 write 1
 *   0x14251efa1 g_14251efa1 write 1
 *   0x14251efa2 g_14251efa2 write 1
 *   0x14251efa3 g_14251efa3 write 1
 *   0x14251efa4 g_14251efa4 write 1
 *   0x14251efa5 g_14251efa5 write 1
 *   0x14251efa6 g_14251efa6 write 1
 *   (4 more)
 * interface:
 *   signature: i32@rax sub_1400fb8d0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400fb8d0 sub_1400fb8d0 (705 bytes)
// likely: the result (heuristic)
int32_t sub_1400fb8d0(void)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    int32_t v2;
    uint64_t v9;
    uint8_t v10, v11, v22;

    cpuid(0, 0, &v1, &v2, &v3, &v4);
    cpuid(1, 0, &v5, &v6, &v7, &v8);
    if ((v8 & 0x4000000) != 0) {
        if ((v7 & 0x8000000) != 0) {
            v9 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        } else {
            v9 = sub_14015a060();
        }
        *(uint8_t *)&g_14251ef99 = v9;
        v10 = v9;
    } else {
        v10 = *(uint8_t *)&g_14251ef99;
    }
    if (v10 == 0) {
        *(uint8_t *)&g_14251ef9a = 0;
        *(uint8_t *)&g_14251ef9b = 0;
        *(uint8_t *)&g_14251ef9c = 0;
        *(uint8_t *)&g_14251ef9f = 0;
        v11 = 0;
    } else {
        *(uint8_t *)&g_14251ef9a = (uint8_t)(v7 >> 9) & 1;
        *(uint8_t *)&g_14251ef9b = (uint8_t)(v7 >> 19) & 1;
        *(uint8_t *)&g_14251ef9c = (uint8_t)(v7 >> 20) & 1;
        *(uint8_t *)&g_14251ef9f = (uint8_t)(v7 >> 25) & 1;
        v11 = ((uint8_t)v7 >> 1) & 1;
    }
    *(uint8_t *)&g_14251efa0 = v11;
    v12 = v7 & 0x18000000;
    if (v12 == 0x18000000) {
        *(uint8_t *)&g_14251ef9d = 0;
    }
    if (v2 > 1953391938) {
        if (v2 == 1953391939) {
            if (v3 != 0x736c7561 || v4 != 0x48727561) {
                v13 = v12;
                goto L_b31;
            }
            cpuid(0xc0000000, 0, &v14, (void *)0, (void *)0, (void *)0);
            if (v14 < 0xc0000001) {
                v13 = v14;
                goto L_b31;
            }
            cpuid(0xc0000001, 0, (void *)0, (void *)0, (void *)0, &v15);
            *(uint8_t *)&g_14251efa6 = (v15 & 0xc) == 12;
            *(uint8_t *)&g_14251efa7 = (v15 & 0xc0) == 192;
            *(uint8_t *)&g_14251efa8 = (v15 & 0x300) == 768;
            v16 = v15 & 0xc00;
            *(uint8_t *)&g_14251efa9 = v16 == 3072;
            *(uint8_t *)&g_14251efaa = (v15 & 0x3000) == 0x3000;
            v13 = v16;
            goto L_b31;
        }
        if (v2 != 1970169159 || v3 != 0x6c65746e || v4 != 0x49656e69) {
            v13 = v12;
            goto L_b31;
        }
        *(uint8_t *)&g_14251efa5 = (v5 & 0xf00) == 3840;
        *(uint32_u *)&g_14239fec0 = (v6 >> 5) & 0x7f8;
        *(uint8_t *)&g_14251efa3 = (uint8_t)(v7 >> 30) & 1;
        if (v1 < 7) {
            v13 = v12;
            goto L_b31;
        }
        cpuid(7, 0, (void *)0, &v17, (void *)0, (void *)0);
        v18 = v17;
    } else {
        if (v2 == 1752462657) {
            if (v3 != 0x444d4163 || v4 != 0x69746e65) {
                v13 = v12;
                goto L_b31;
            }
        } else {
            if (v2 != 1869052232 || v3 != 0x656e6975) {
                v13 = v12;
                goto L_b31;
            }
            if (v4 != 0x6e65476e) {
                v13 = v12;
                goto L_b31;
            }
        }
        cpuid(0x80000005, 0, (void *)0, (void *)0, &v19, (void *)0);
        *(uint32_u *)&g_14239fec0 = (uint8_t)v19;
        *(uint8_t *)&g_14251efa3 = (uint8_t)(v7 >> 30) & 1;
        if (v1 < 7) {
            v13 = (uint8_t)v19;
            goto L_b31;
        }
        cpuid(7, 0, (void *)0, &v20, (void *)0, (void *)0);
        v18 = v20;
    }
    *(uint8_t *)&g_14251efa4 = (uint8_t)(v18 >> 18) & 1;
    *(uint8_t *)&g_14251efa1 = (uint8_t)(v18 >> 19) & 1;
    v21 = v18 >> 29;
    v22 = (uint8_t)v21 & 1;
    v13 = ((uint64_t)v21 & 0xffffffffffffff00) | v22;
    *(uint8_t *)&g_14251efa2 = v22;
    *(uint8_t *)&g_14251ef9e = ((uint8_t)v18 >> 5) & 1;
    if (*(uint32_u *)&g_14239fec0 != 0) {
        *(uint8_t *)&g_14251ef98 = 1;
        return v13;
    }
    *(uint32_u *)&g_14239fec0 = 64;
    *(uint8_t *)&g_14251ef98 = 1;
    return v13;
L_b31:
    if (*(uint32_u *)&g_14239fec0 != 0) {
        *(uint8_t *)&g_14251ef98 = 1;
        return v13;
    }
    *(uint32_u *)&g_14239fec0 = 64;
    *(uint8_t *)&g_14251ef98 = 1;
    return v13;
}
