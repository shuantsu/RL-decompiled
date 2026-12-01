/* tls_parse_ctos_use_srtp @ 0x1411db9d0
 * name: tls_parse_ctos_use_srtp (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\extensions_srvr.c:476-519
 * name from strings (likely, unique): "tls_parse_ctos_use_srtp" in ssl\statem\extensions_srvr.c:476-519
 * 564 bytes, 26 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411db9d9 __chkstk
 *   0x1411db9e7 sub_1411e16a0
 *   0x1411dba74 sub_1411e16a0
 *   0x1411dba8a sub_1411ec540
 *   0x1411dbac5 sub_1411ec790
 *   0x1411dbb26 sub_1411f1920
 *   0x1411dbb3e sub_1411f1a40
 *   0x1411dbb54 sub_1411a0480
 *   0x1411dbb82 sub_1411f1920
 *   0x1411dbb9a sub_1411f1a40
 *   0x1411dbba7 sub_1411f1920
 *   0x1411dbbbd sub_1411f1920
 *   0x1411dbbd5 sub_1411f1a40
 *   0x1411dbbea sub_1411a0480
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63ea0 "tls_parse_ctos_use_srtp"
 * interface:
 *   signature: i32@rax tls_parse_ctos_use_srtp(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411db9d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db9d0_1) == 16, "");

struct s_1411db9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2960];
    uint64_t f0xb90_64; /* struct s_1411db9d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db9d0_0) == 2968, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411db9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411db9d0_32) == 12, "");

// 0x1411db9d0 tls_parse_ctos_use_srtp (564 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_use_srtp(struct s_1411db9d0_0 *a1, struct s_1411db9d0_1 *a2)
{
    uint64_t v1, v3, v8, v9, v11, v16, v17, v20, v22;
    void *v2, *v4, *v10, *v18, *v19, *v21;
    uint32_t v5, v12, v13;
    struct s_1411ec790_0 *v6;
    int32_t v7, v15;
    struct s_1411db9d0_32 *v14;

    __chkstk();
    if (sub_1411e16a0(a1) == 0) {
        return 1;
    }
    v1 = a2->f0x8_64;
    if (v1 >= 2) {
        v2 = (void *)a2->f0x0_64;
        v3 = v1 - 2;
        v4 = v2 + 2;
        v5 = ((uint32_t)*(uint8_t *)v2 << 8) | *(uint8_t *)(v2 + 1);
        a2->f0x0_64 = (uint64_t)v4;
        a2->f0x8_64 = v3;
        if (((uint8_t)v5 & 1) == 0 && v3 >= v5) {
            a2->f0x0_64 = (uint64_t)v4 + v5;
            a2->f0x8_64 = v3 - v5;
            v6 = (struct s_1411ec790_0 *)sub_1411e16a0(a1);
            a1->f0xb90_64 = 0;
            v7 = (uint32_t)sub_1411ec540(v6);
            if (v5 != 0) {
                v8 = v5;
                do {
                    if (v8 < 2) {
                        sub_1411f1920();
                        v9 = 488;
                        v10 = (void *)"tls_parse_ctos_use_srtp";
                        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v9, v10);
                        v11 = 353;
                        sub_1411a0480(a1, 50, v11, 0);
                        return 0;
                    }
                    v12 = ((uint32_t)*(uint8_t *)v4 << 8) | *(uint8_t *)(v4 + 1);
                    if (v7 < 1) goto continue_b13;
                    v13 = 0;
                    for (;;) {
                        v14 = (struct s_1411db9d0_32 *)sub_1411ec790(v6, v13);
                        if (v14->f0x8_32 == v12) break;
                        v15 = v13 + 1;
                        if (v15 >= v7) goto continue_b13;
                        v13 = v15;
                    }
                    a1->f0xb90_64 = (uint64_t)v14;
                    v7 = v13;
                continue_b13:
                    v8 = v8 - 2;
                    v4 = v4 + 2;
                } while (v8 != 0);
            }
            v16 = a2->f0x8_64;
            if (v16 == 0) {
                sub_1411f1920();
                v17 = 513;
                v18 = (void *)"tls_parse_ctos_use_srtp";
                sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v17, v18);
                v11 = 353;
                sub_1411a0480(a1, 50, v11, 0);
                return 0;
            }
            v19 = (void *)a2->f0x0_64;
            v20 = *(uint8_t *)v19;
            v21 = v19 + 1;
            v22 = v16 - 1;
            a2->f0x0_64 = (uint64_t)v21;
            a2->f0x8_64 = v22;
            if (v22 >= v20) {
                a2->f0x0_64 = (uint64_t)v21 + v20;
                a2->f0x8_64 = v22 - v20;
                if (v22 == v20) {
                    return 1;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 519, "tls_parse_ctos_use_srtp");
            v11 = 352;
            sub_1411a0480(a1, 50, v11, 0);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 476, "tls_parse_ctos_use_srtp");
    sub_1411a0480(a1, 50, 353, 0);
    return 0;
}
