/* sub_14129a620 @ 0x14129a620
 * 259 bytes, 16 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129a633 __chkstk
 *   0x14129a6da sub_141299c40
 *   0x14129a6f6 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14129a620(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129a620 sub_14129a620 (259 bytes)
// likely: the result (heuristic)
uint64_t sub_14129a620(void *a1, uint32_t a2, uint32_t a3, fn_t a4, uint64_t a5)
{
    uint64_t v1, v4, v12;
    uint32_t v2, v5, v6, v7, v8, v9, v10;
    int32_t v3;
    uint8_t v11;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    if (a2 == 0) {
        return 1;
    }
    v1 = a5;
    v2 = a2;
    do {
        if (a3 != 4097) {
            if (a3 != 4098) {
                if (a3 != 4100) {
                    v3 = (uint32_t)sub_141299c40(a1, v2, &shadow_1);
                    if (v3 < 0) {
                        return 0xffffffff;
                    }
                    v4 = shadow_1;
                    v2 = v2 - v3;
                    a1 = a1 + v3;
                } else {
                    v5 = (uint32_t)*(uint8_t *)a1 << 24;
                    shadow_1 = v5;
                    v6 = ((uint32_t)*(uint8_t *)(a1 + 1) << 16) | v5;
                    shadow_1 = v6;
                    v7 = ((uint32_t)*(uint8_t *)(a1 + 2) << 8) | v6;
                    shadow_1 = v7;
                    v8 = *(uint8_t *)(a1 + 3) | v7;
                    shadow_1 = v8;
                    v4 = v8;
                    v2 = v2 - 4;
                    a1 = a1 + 4;
                }
            } else {
                v9 = (uint32_t)*(uint8_t *)a1 << 8;
                shadow_1 = v9;
                v10 = *(uint8_t *)(a1 + 1) | v9;
                shadow_1 = v10;
                v4 = v10;
                v2 = v2 - 2;
                a1 = a1 + 2;
            }
        } else {
            v11 = *(uint8_t *)a1;
            shadow_1 = v11;
            v4 = v11;
            v2 = v2 - 1;
            a1 = a1 + 1;
        }
        if (a4 != NULL) {
            v12 = a4(v4, v1) /* likely */;
            if ((int32_t)v12 < 1) {
                return v12;
            }
        }
    } while (v2 != 0);
    return 1;
}
