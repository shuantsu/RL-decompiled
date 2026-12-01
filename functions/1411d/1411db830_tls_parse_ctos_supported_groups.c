/* tls_parse_ctos_supported_groups @ 0x1411db830
 * name: tls_parse_ctos_supported_groups (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\extensions_srvr.c:896-907
 * name from strings (likely, unique): "tls_parse_ctos_supported_groups" in ssl\statem\extensions_srvr.c:896-907
 * 413 bytes, 14 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411db837 __chkstk
 *   0x1411db91c sub_1411e1720
 *   0x1411db940 sub_1411ae1c0
 *   0x1411db94e sub_1411f1920
 *   0x1411db966 sub_1411f1a40
 *   0x1411db97c sub_1411a0480
 *   0x1411db994 sub_1411f1920
 *   0x1411db9ac sub_1411f1a40
 *   0x1411db9c0 sub_1411a0480
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63f10 "tls_parse_ctos_supported_groups"
 * interface:
 *   signature: i32@rax tls_parse_ctos_supported_groups(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411db830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411db830_32 * */
    uint8_t _pad_0x10[1216];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1524];
    uint64_t f0xac8_64;
    uint64_t f0xad0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db830_0) == 2776, "");

struct s_1411db830_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411db830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db830_32) == 200, "");

struct s_1411db830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db830_33) == 97, "");

// 0x1411db830 tls_parse_ctos_supported_groups (413 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_supported_groups(struct s_1411db830_0 *a1, void *a2)
{
    uint128_t v1, v8;
    uint64_t v2, v4, v6, v7;
    void *v3, *v5;
    struct s_1411db830_32 *v9;
    int32_t v10;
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
                    if (((uint8_t)v7 & 1) == 0) {
                        if (a1->f0x4d0_32 != 0) {
                            v9 = (struct s_1411db830_32 *)a1->f0x8_64;
                            if ((*(uint8_t *)(v9->f0xc0_64 + 96) & 8) != 0) {
                                return 1;
                            }
                            v10 = v9->f0x0_32;
                            if (v10 < 772 || v10 == 65536) {
                                return 1;
                            }
                        }
                        sub_1411e1720();
                        a1->f0xad0_64 = 0;
                        a1->f0xac8_64 = 0;
                        if ((uint32_t)sub_1411ae1c0(local_18, (void *)a1 + 2768, (void *)a1 + 2760) != 0) {
                            return 1;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 907, "tls_parse_ctos_supported_groups");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        return 0;
                    }
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 896, "tls_parse_ctos_supported_groups");
    sub_1411a0480(a1, 50, 110, 0);
    return 0;
}
