/* sub_1411dd600 @ 0x1411dd600
 * source (likely, from 1 reporter call): ssl\statem\extensions_clnt.c:53
 * contains code of (likely; no name: none is this function's alone): tls_construct_ctos_server_name (ssl\statem\extensions_clnt.c:53)
 * 292 bytes, 14 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dd60b __chkstk
 *   0x1411dd63c sub_1412058f0
 *   0x1411dd651 sub_141205b70
 *   0x1411dd666 sub_141205b70
 *   0x1411dd678 sub_1412058f0
 *   0x1411dd6b4 sub_141205cf0
 *   0x1411dd6c0 sub_1412051a0
 *   0x1411dd6cc sub_1412051a0
 *   0x1411dd6e5 sub_1411f1920
 *   0x1411dd6fd sub_1411f1a40
 *   0x1411dd712 sub_1411a0480
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64248 "tls_construct_ctos_server_name"
 * interface:
 *   signature: i32@rax sub_1411dd600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dd600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2640];
    uint64_t f0xa50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd600_0) == 2648, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411dd600 sub_1411dd600 (292 bytes)
// likely: the result (heuristic)
int32_t sub_1411dd600(struct s_1411dd600_0 *a1, struct s_1412051a0_0 *a2)
{
    void *v1, *v4;
    uint8_t v2;
    uint32_t v3;

    __chkstk();
    if (a1->f0xa50_64 == 0) {
        return 2;
    }
    if ((uint32_t)sub_1412058f0(a2, 0, 2) != 0) {
        if ((uint32_t)sub_141205b70(a2, 2) != 0) {
            if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                if ((uint32_t)sub_1412058f0(a2, 0, 1) != 0) {
                    v1 = (void *)a1->f0xa50_64;
                    v2 = *(uint8_t *)v1;
                    v3 = 0;
                    for (v4 = (uint64_t)v1; v2 != 0; v4 = (uint64_t)v4 + 1, v2 = *(uint8_t *)v4, v3 = v3 + 1) {
                        if (v3 > 0x7fffffff) break;
                    }
                    if ((uint32_t)sub_141205cf0(a2, v1, v3 & 0x7fffffff, 2) != 0) {
                        if ((uint32_t)sub_1412051a0(a2) != 0) {
                            if ((uint32_t)sub_1412051a0(a2) != 0) {
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 53, "tls_construct_ctos_server_name");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
