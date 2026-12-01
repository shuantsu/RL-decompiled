/* sub_1411db0c0 @ 0x1411db0c0
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c
 * contains code of (likely; no name: none is this function's alone): tls_parse_ctos_sig_algs (ssl\statem\extensions_srvr.c)
 * 243 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411db0c7 __chkstk
 *   0x1411db15b sub_1411ae140
 *   0x1411db164 sub_1411f1920
 *   0x1411db17b sub_1411f1920
 *   0x1411db193 sub_1411f1a40
 *   0x1411db1a6 sub_1411a0480
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63e50 "tls_parse_ctos_sig_algs"
 * interface:
 *   signature: i32@rax sub_1411db0c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411db0c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db0c0_0) == 1236, "");

// 0x1411db0c0 sub_1411db0c0 (243 bytes)
// likely: the result (heuristic)
int32_t sub_1411db0c0(struct s_1411db0c0_0 *a1, void *a2)
{
    uint128_t v1, v8;
    uint64_t v2, v4, v6, v7, v9;
    void *v3, *v5;
    uint8_t local_18[16];

    __chkstk();
    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_18 = v1;
    v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v2 >= 2) {
        v3 = *(ptr_u *)local_18;
        v4 = v2 - 2;
        v5 = v3 + 2;
        v6 = (uint64_t)*(uint8_t *)v3 << 8;
        *(ptr_u *)local_18 = v5;
        *(uint64_u *)&local_18[8] = v4;
        v7 = v6 | *(uint8_t *)(v3 + 1);
        if (v4 >= v7) {
            *(ptr_u *)local_18 = v5 + v7;
            *(uint64_u *)&local_18[8] = v4 - v7;
            if (v4 == v7) {
                v8 = *(uint128_u *)local_18;
                *(ptr_u *)local_18 = v5;
                *(uint64_u *)&local_18[8] = v7;
                *(uint128_u *)a2 = v8;
                if (v7 != 0) {
                    if (a1->f0x4d0_32 != 0) {
                        return 1;
                    }
                    if ((uint32_t)sub_1411ae140(a1, local_18, 0) != 0) {
                        return 1;
                    }
                    sub_1411f1920();
                    v9 = 293;
                    goto L_b9;
                }
            }
        }
    }
    sub_1411f1920();
    v9 = 288;
L_b9:
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v9, "tls_parse_ctos_sig_algs");
    sub_1411a0480(a1, 50, 110, 0);
    return 0;
}
