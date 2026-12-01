/* sub_1411dab40 @ 0x1411dab40
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c:549
 * contains code of (likely; no name: none is this function's alone): tls_parse_ctos_psk_kex_modes (ssl\statem\extensions_srvr.c:549)
 * 232 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dab47 __chkstk
 *   0x1411dabf0 sub_1411f1920
 *   0x1411dac08 sub_1411f1a40
 *   0x1411dac1b sub_1411a0480
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63eb8 "tls_parse_ctos_psk_kex_modes"
 * interface:
 *   signature: i32@rax sub_1411dab40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dab40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2528];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[316];
    uint32_t f0xb20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dab40_0) == 2852, "");

// 0x1411dab40 sub_1411dab40 (232 bytes)
// likely: the result (heuristic)
int32_t sub_1411dab40(struct s_1411dab40_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2, v4, v7;
    void *v3, *v6;
    uint8_t v5, v8;
    uint8_t local_18[16];

    __chkstk();
    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_18 = v1;
    v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v2 != 0) {
        v3 = *(ptr_u *)local_18;
        v4 = v2 - 1;
        *(uint64_u *)&local_18[8] = v4;
        v5 = *(uint8_t *)v3;
        v6 = v3 + 1;
        *(ptr_u *)local_18 = v6;
        if (v4 >= v5) {
            *(ptr_u *)local_18 = v6 + v5;
            *(uint64_u *)&local_18[8] = v4 - v5;
            if (v4 == v5) {
                *(uint128_u *)a2 = *(uint128_u *)local_18;
                if (v5 != 0) {
                    v7 = v5;
                    while (v7 != 0) {
                        v8 = *(uint8_t *)v6;
                        v7 = v7 - 1;
                        v6 = v6 + 1;
                        if (v8 != 1) {
                            if (v8 == 0 && (a1->f0x9e0_32 >> 10) & 1) {
                                a1->f0xb20_32 = a1->f0xb20_32 | 1;
                            }
                        } else {
                            a1->f0xb20_32 = a1->f0xb20_32 | 2;
                        }
                    }
                    return 1;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 549, "tls_parse_ctos_psk_kex_modes");
    sub_1411a0480(a1, 50, 110, 0);
    return 0;
}
