/* sub_141711600 @ 0x141711600
 * 305 bytes, 20 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417116fd sub_1417117f0
 *   0x14171170d __security_check_cookie
 *   0x14171172b __report_rangecheckfailure
 * structure: 12 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206bc58 "123456789"
 * interface:
 *   signature: void sub_141711600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417117f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141711600 sub_141711600 (305 bytes)
// likely: that there is no result (heuristic)
void sub_141711600(struct s_1417117f0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint8_t v3, v4, v11;
    void *v5, *v8, *v10;
    int8_t v6, v9;
    int32_t v7;
    uint8_t local_f8[32];
    uint8_t local_d8[192];

    v1 = (uint64_t)a2;
    v2 = 0;
    do {
        v3 = *(uint8_t *)a3;
        if (v3 == 0) break;
        if (a2 == NULL || v3 != 64) {
            v4 = v3;
        } else {
            v5 = a3 + 1;
            if (*(uint8_t *)v5 == 0) {
                v4 = v3;
            } else {
                v6 = *(uint8_t *)v5;
                if (v6 == 49) {
                    v7 = 0;
                } else {
                    v1 = (v1 & 0xffffffffffffff00) | 49;
                    v8 = (void *)"123456789";
                    v7 = 0;
                    while ((uint8_t)v1 != 0) {
                        v8 = v8 + 1;
                        v9 = *(uint8_t *)v8;
                        v1 = (uint32_t)v9;
                        v7 = v7 + 1;
                        if (v9 == v6) break;
                    }
                    if (v7 > 7) {
                        v4 = v6;
                        a3 = v5;
                        goto L_b15;
                    }
                }
                v1 = ((int64_t)v7 << 5) + (uint64_t)a2;
                if (v2 > 190) goto continue_b16;
                v10 = (void *)v1;
                for (;;) {
                    v11 = *(uint8_t *)v10;
                    if (v11 == 0 || (uint64_t)v10 >= v1 + 32) {
                        v1 = (uint64_t)v10;
                        goto continue_b16;
                    }
                    *(uint8_t *)(local_f8 + v2 + 32) = v11;
                    v10 = v10 + 1;
                    v2 = v2 + 1;
                    if (v2 >= 191) {
                        v1 = (uint64_t)v10;
                        goto continue_b16;
                    }
                }
            }
        }
    L_b15:
        *(uint8_t *)(local_f8 + v2 + 32) = v4;
        v5 = a3;
        v2 = v2 + 1;
    continue_b16:
        a3 = v5 + 1;
    } while (v2 < 191);
    if (v2 > 191) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint8_t *)(local_f8 + v2 + 32) = 0;
    sub_1417117f0(a1, local_d8);
    return;
}
