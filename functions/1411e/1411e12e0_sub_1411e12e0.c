/* sub_1411e12e0 @ 0x1411e12e0
 * source (likely, from 1 reporter call): ssl\ssl_rsa.c:123
 * contains code of (likely; no name: none is this function's alone): ssl_set_pkey (ssl\ssl_rsa.c:123)
 * 210 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e12eb __chkstk
 *   0x1411e1301 sub_1411a6d00
 *   0x1411e130b sub_1411f1920
 *   0x1411e1323 sub_1411f1a40
 *   0x1411e1334 sub_1411f1b40
 *   0x1411e135c X509_check_private_key
 *   0x1411e1373 sub_1411fa4c0
 *   0x1411e137b sub_1411fbb30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64768 "ssl\\ssl_rsa.c"
 *   0x141f64778 "ssl_set_pkey"
 * interface:
 *   signature: i32@rax sub_1411e12e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fa3e0_1; /* likely: accessed elsewhere (types.h) */

struct s_141200350_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e12e0 sub_1411e12e0 (210 bytes)
// likely: the result (heuristic)
int32_t sub_1411e12e0(void *a1, struct s_1411fa3e0_1 *a2)
{
    uint64_t v1;
    struct s_141200350_0 *v2;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if (sub_1411a6d00(a2, &shadow_2) != 0) {
        v1 = shadow_2;
        v2 = *(ptr_u *)(a1 + v1 * 40 + 32);
        if (v2 != NULL) {
            if ((uint32_t)X509_check_private_key(v2, a2) == 0) {
                return 0;
            }
            v1 = shadow_2;
        }
        sub_1411fa4c0(*(uint64_u *)(a1 + v1 * 40 + 40));
        sub_1411fbb30(a2);
        *(ptr_u *)(a1 + shadow_2 * 40 + 40) = a2;
        *(ptr_u *)a1 = a1 + ((shadow_2 * 5 + 4) << 3);
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_rsa.c", 123, "ssl_set_pkey");
    sub_1411f1b40(20, 247, 0) /* likely */;
    return 0;
}
