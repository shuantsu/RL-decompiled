/* sub_1412931f0 @ 0x1412931f0
 * source (likely, from 1 reporter call): crypto\dh\dh_key.c:396
 * contains code of (likely; no name: none is this function's alone): ossl_dh_buf2key (crypto\dh\dh_key.c:396)
 * 243 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141293200 __chkstk
 *   0x14129321e sub_141213be0
 *   0x141293239 sub_141239250
 *   0x141293248 sub_141214820
 *   0x141293268 sub_1412a81b0
 *   0x14129327f sub_141239300
 *   0x14129329e sub_1411f1920
 *   0x1412932b6 sub_1411f1a40
 *   0x1412932c4 sub_1411f1b40
 *   0x1412932cc sub_141214310
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa9eb8 "crypto\\dh\\dh_key.c"
 *   0x141fa9ee0 "ossl_dh_buf2key"
 * interface:
 *   signature: i32@rax sub_1412931f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239180_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141239300_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412931f0 sub_1412931f0 (243 bytes)
// likely: the result (heuristic)
int32_t sub_1412931f0(struct s_141239300_0 *a1, void *a2, uint32_t a3)
{
    struct s_141213fa0_0 *v1;
    uint32_t v2;
    struct s_141214820_0 *v3;
    uint64_t v4, v5;
    uint64_t local_18;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_141213fa0_0 *)sub_141213be0(a2, a3, 0);
    if (v1 == NULL) {
        v2 = 106;
    } else {
        sub_141239250(a1, &local_18, 0, 0);
        v3 = (struct s_141214820_0 *)local_18;
        if (v3 == NULL) {
            v2 = 107;
        } else if ((int32_t)((uint32_t)sub_141214820(v3) + 7) / 8 == 0) {
            v2 = 107;
        } else {
            v4 = sub_1412a81b0(a1, v1, shadow_3);
            if ((uint32_t)v4 != 0) {
                v5 = sub_141239300(a1, v1, 0);
                if ((uint32_t)v5 == 1) {
                    return v5;
                }
                v2 = 106;
            } else {
                v2 = v4 + 102;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dh\\dh_key.c", 396, "ossl_dh_buf2key");
    sub_1411f1b40(5, v2, 0) /* likely */;
    sub_141214310(v1);
    return 0;
}
