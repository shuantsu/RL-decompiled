/* tls_construct_cke_dhe @ 0x1411ca2f0
 * name: tls_construct_cke_dhe (string, likely)
 * source (likely, from 6 reporter calls): ssl\statem\statem_clnt.c:2913-2960
 * name from strings (likely, unique): "tls_construct_cke_dhe" in ssl\statem\statem_clnt.c:2913-2954
 * 548 bytes, 15 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ca301 __chkstk
 *   0x1411ca32a sub_1411f1920
 *   0x1411ca342 sub_1411f1a40
 *   0x1411ca356 sub_1411a0480
 *   0x1411ca363 sub_1411c3400
 *   0x1411ca370 sub_1411f1920
 *   0x1411ca388 sub_1411f1a40
 *   0x1411ca39c sub_1411a0480
 *   0x1411ca3b2 ssl_derive
 *   0x1411ca3c7 sub_1411fa6d0
 *   0x1411ca3d4 sub_1411f1920
 *   0x1411ca3ec sub_1411f1a40
 *   0x1411ca400 sub_1411a0480
 *   0x1411ca408 sub_1411fa4c0
 *   0x1411ca423 sub_1411fb1c0
 *   0x1411ca441 sub_141205c60
 *   0x1411ca44a sub_1411f1920
 *   0x1411ca462 sub_1411f1a40
 *   0x1411ca477 sub_1411a0480
 *   0x1411ca488 memset (import)
 *   0x1411ca49e sub_141205cf0
 *   0x1411ca4a7 sub_1411f1920
 *   0x1411ca4bf sub_1411f1a40
 *   0x1411ca4d4 sub_1411a0480
 *   0x1411ca4f3 sub_1411e1720
 *   0x1411ca4fb sub_1411fa4c0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f62040 "tls_construct_cke_dhe"
 * interface:
 *   signature: i32@rax tls_construct_cke_dhe(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ca2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64; /* struct s_14120b7c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca2f0_0) == 1208, "");

struct s_141205c60_0; /* likely: accessed elsewhere (types.h) */

struct s_14120b7c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ca2f0 tls_construct_cke_dhe (548 bytes)
// likely: the result (heuristic)
int32_t tls_construct_cke_dhe(struct s_1411ca2f0_0 *a1, struct s_141205c60_0 *a2)
{
    struct s_14120b7c0_1 *v1;
    struct s_1411fa4c0_0 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_14120b7c0_1 *)a1->f0x4b0_64;
    shadow_2 = 0;
    shadow_0 = 0;
    if (v1 != NULL) {
        v2 = (struct s_1411fa4c0_0 *)sub_1411c3400(a1, v1);
        if (v2 != NULL) {
            if ((uint32_t)ssl_derive(a1, v2, v1, 0) == 0) {
                v3 = 0;
            } else {
                v4 = sub_1411fa6d0(v2, &shadow_0);
                if (v4 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2933, "tls_construct_cke_dhe");
                    sub_1411a0480(a1, (uint32_t)(v4 + 80), 0xc0103, 0);
                    sub_1411fa4c0(v2);
                    return 0;
                }
                v5 = (int32_t)sub_1411fb1c0(v2);
                v6 = v5 - v4;
                if (v5 != v4) {
                    if ((uint32_t)sub_141205c60(a2, v6, &shadow_2, 2) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2947, "tls_construct_cke_dhe");
                        sub_1411a0480(a1, 80, 0xc0103, 0);
                        v3 = 0;
                        goto L_b14;
                    }
                    memset(shadow_2, 0, v6) /* likely */;
                }
                if ((uint32_t)sub_141205cf0(a2, shadow_0, v4, 2) != 0) {
                    v3 = 1;
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2954, "tls_construct_cke_dhe");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    v3 = 0;
                }
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2919, "tls_construct_cke_dhe");
            sub_1411a0480(a1, (uint32_t)((uint64_t)v2 + 80), 0xc0103, 0);
            v3 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2913, "tls_construct_cke_dhe");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        v2 = NULL;
        v3 = 0;
    }
L_b14:
    sub_1411e1720();
    sub_1411fa4c0(v2);
    return v3;
}
