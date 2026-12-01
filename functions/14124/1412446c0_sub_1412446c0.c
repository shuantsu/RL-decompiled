/* sub_1412446c0 @ 0x1412446c0
 * source (likely, from 5 reporter calls): crypto\bn\bn_conv.c:74-121
 * contains code of (likely; no name: none is this function's alone): BN_bn2dec (crypto\bn\bn_conv.c:74)
 * 623 bytes, 23 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412446dd __chkstk
 *   0x1412446ee sub_141214820
 *   0x141244750 sub_1411e16d0
 *   0x14124476d sub_1411e16d0
 *   0x14124478a sub_141214250
 *   0x1412447a4 sub_1404e7ad0
 *   0x1412447c1 sub_141214400
 *   0x1412447d5 sub_1404e7ad0
 *   0x141244809 sub_141247640
 *   0x141244822 sub_1404e7ad0
 *   0x141244850 sub_1412083e0
 *   0x14124488b sub_1412083e0
 *   0x1412448a6 sub_1411f1920
 *   0x1412448be sub_1411f1a40
 *   0x1412448cf sub_1411f1b40
 *   0x1412448e4 sub_1411e1720
 *   0x1412448ec sub_141214310
 *   0x14124490b sub_1411e1720
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f898c8 "crypto\\bn\\bn_conv.c"
 *   0x141f898f0 "BN_bn2dec"
 *   0x141f898fc "%llu"
 *   0x141f89908 "%019llu"
 * interface:
 *   signature: i64@rax sub_1412446c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412446c0 sub_1412446c0 (623 bytes)
// likely: the result (heuristic)
void *sub_1412446c0(struct s_141214250_0 *a1)
{
    int32_t v1, v3, v15, v17;
    uint32_t v2, v4, v10;
    int64_t v5;
    void *v6, *v8, *v11, *v12, *v14, *v16;
    uint64_t v7, v13;
    struct s_1404e7ad0_0 *v9;

    __chkstk();
    v1 = sub_141214820(a1) * 3;
    v2 = (int32_t)mulhi_s32((uint32_t)v1, 0x66666667) >> 2;
    v3 = (v2 >> 31) + (v2 + v1 / 1000);
    v4 = (int32_t)mulhi_s32((uint32_t)(v3 + 2), 0x6bca1af3) >> 3;
    v5 = (int32_t)((v4 >> 31) + (v4 + 1));
    v6 = (void *)sub_1411e16d0(v5 << 3);
    v7 = (int64_t)v3 + 5;
    v8 = (void *)sub_1411e16d0(v7);
    if (v8 == NULL || v6 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_conv.c", 74, "BN_bn2dec");
        sub_1411f1b40(3, 0xc0100, 0) /* likely */;
        v9 = NULL;
        v10 = 0;
    } else {
        v9 = (struct s_1404e7ad0_0 *)sub_141214250(a1);
        if (v9 == NULL) {
            v10 = 0;
        } else if ((uint32_t)sub_1404e7ad0(v9) == 0) {
            if ((uint32_t)sub_141214400(v9) == 0) {
                v11 = v8;
            } else {
                *(uint8_t *)v8 = 45;
                v11 = v8 + 1;
            }
            if ((uint32_t)sub_1404e7ad0(v9) != 0) {
                v12 = v6;
            } else {
                v12 = v6;
                do {
                    if ((int64_t)((uint64_t)v12 - (uint64_t)v6) >> 3 >= v5) {
                        v10 = 0;
                        goto L_b19;
                    }
                    v13 = sub_141247640(v9, 0x8ac7230489e80000);
                    *(uint64_u *)v12 = v13;
                    if (v13 == -1) {
                        v10 = 0;
                        goto L_b19;
                    }
                    v12 = v12 + 8;
                } while ((uint32_t)sub_1404e7ad0(v9) == 0);
            }
            v14 = v12 - 8;
            v15 = (uint32_t)sub_1412083e0(v11, v8 + (v7 - (uint64_t)v11), "%llu", *(uint64_u *)v14) /* likely */;
            if (v15 < 0) {
                v10 = 0;
            } else if (v14 == v6) {
                v10 = 1;
            } else {
                v16 = v11 + v15;
                for (;;) {
                    v14 = v14 - 8;
                    v17 = (uint32_t)sub_1412083e0(v16, v8 + (v7 - (uint64_t)v16), "%019llu", *(uint64_u *)v14) /* likely */;
                    if (v17 < 0) {
                        v10 = 0;
                        break;
                    }
                    if (v14 == v6) {
                        v10 = 1;
                        break;
                    }
                    v16 = v16 + v17;
                }
            }
        } else {
            *(uint16_u *)v8 = 48;
            v10 = 1;
        }
    }
L_b19:
    sub_1411e1720();
    sub_141214310(v9);
    if (v10 == 0) {
        sub_1411e1720();
        v8 = NULL;
    }
    return v8;
}
