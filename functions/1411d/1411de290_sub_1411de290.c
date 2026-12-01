/* sub_1411de290 @ 0x1411de290
 * source (likely, from 2 reporter calls): ssl\statem\extensions_clnt.c:446
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_use_srtp (ssl\statem\extensions_clnt.c:446)
 * 418 bytes, 19 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411de2a1 __chkstk
 *   0x1411de2af sub_1411e16a0
 *   0x1411de2dc sub_1412058f0
 *   0x1411de2f1 sub_141205b70
 *   0x1411de306 sub_141205b70
 *   0x1411de320 sub_1411ec540
 *   0x1411de335 sub_1411ec790
 *   0x1411de34b sub_1412058f0
 *   0x1411de35d sub_1412051a0
 *   0x1411de36f sub_1412058f0
 *   0x1411de37b sub_1412051a0
 *   0x1411de38b sub_1411f1920
 *   0x1411de3a3 sub_1411f1a40
 *   0x1411de3b8 sub_1411a0480
 *   0x1411de3da sub_1411f1920
 *   0x1411de3ed sub_1411f1920
 *   0x1411de405 sub_1411f1a40
 *   0x1411de41a sub_1411a0480
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f643d0 "tls_construct_ctos_use_srtp"
 * interface:
 *   signature: i32@rax sub_1411de290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a0480_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411de290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de290_32) == 12, "");

// 0x1411de290 sub_1411de290 (418 bytes)
// likely: the result (heuristic)
int32_t sub_1411de290(struct s_1411a0480_0 *a1, struct s_1412051a0_0 *a2)
{
    struct s_1411ec790_0 *v1;
    int32_t v2, v7;
    uint32_t v3;
    struct s_1411de290_32 *v4;
    uint64_t v5;
    void *v6;

    __chkstk();
    v1 = (struct s_1411ec790_0 *)sub_1411e16a0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1 + 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 14, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                v2 = (uint32_t)sub_1411ec540(v1);
                if (v2 >= 1) {
                    v3 = 0;
                    do {
                        v4 = (struct s_1411de290_32 *)sub_1411ec790(v1, v3);
                        if (v4 != NULL) {
                            if ((uint32_t)sub_1412058f0(a2, v4->f0x8_32, 2) != 0) goto continue_1411de354;
                        }
                        sub_1411f1920();
                        v5 = 456;
                        v6 = (void *)"tls_construct_ctos_use_srtp";
                        goto L_b15;
                    continue_1411de354:
                        v7 = v3 + 1;
                        v3 = v7;
                    } while ((int32_t)v3 < v2);
                }
                if ((uint32_t)sub_1412051a0(a2) != 0) {
                    if ((uint32_t)sub_1412058f0(a2, 0, 1) != 0) {
                        if ((uint32_t)sub_1412051a0(a2) != 0) {
                            return 1;
                        }
                    }
                }
                sub_1411f1920();
                v5 = 464;
                v6 = (void *)"tls_construct_ctos_use_srtp";
            L_b15:
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", v5, v6);
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 446, "tls_construct_ctos_use_srtp");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
