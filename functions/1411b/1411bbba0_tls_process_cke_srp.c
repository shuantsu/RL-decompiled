/* tls_process_cke_srp @ 0x1411bbba0
 * name: tls_process_cke_srp (string, likely)
 * source (likely, from 6 reporter calls): ssl\statem\statem_srvr.c:3070-3084
 * name from strings (likely, unique): "tls_process_cke_srp" in ssl\statem\statem_srvr.c:3070-3084
 * 507 bytes, 11 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bbba7 __chkstk
 *   0x1411bbc04 sub_141213be0
 *   0x1411bbc15 sub_1411f1920
 *   0x1411bbc2d sub_1411f1a40
 *   0x1411bbc43 sub_1411a0480
 *   0x1411bbc5a sub_141214c10
 *   0x1411bbc6e sub_1404e7ad0
 *   0x1411bbc96 sub_1411e1720
 *   0x1411bbcaf sub_1411edbf0
 *   0x1411bbcd3 sub_1411f1920
 *   0x1411bbceb sub_1411f1a40
 *   0x1411bbd01 sub_1411a0480
 *   0x1411bbd11 sub_1411bd600
 *   0x1411bbd25 sub_1411f1920
 *   0x1411bbd3d sub_1411f1a40
 *   0x1411bbd53 sub_1411a0480
 *   0x1411bbd60 sub_1411f1920
 *   0x1411bbd78 sub_1411f1a40
 *   0x1411bbd8e sub_1411a0480
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5af20 "tls_process_cke_srp"
 * interface:
 *   signature: i32@rax tls_process_cke_srp(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bbba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* struct s_1411bbba0_32 * */
    uint8_t _pad_0x918[720];
    uint64_t f0xbe8_64; /* pointer */
    uint64_t f0xbf0_64; /* struct s_141214c10_1 * */
    uint8_t _pad_0xbf8[24];
    uint64_t f0xc10_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bbba0_0) == 3096, "");

struct s_1411bbba0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bbba0_1) == 16, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214c10_1; /* likely: accessed elsewhere (types.h) */

struct s_1411bbba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bbba0_32) == 872, "");

// 0x1411bbba0 tls_process_cke_srp (507 bytes)
// likely: the result (heuristic)
int32_t tls_process_cke_srp(struct s_1411bbba0_0 *a1, struct s_1411bbba0_1 *a2)
{
    uint64_t v1, v3, v7;
    void *v2, *v4;
    uint32_t v5;
    struct s_1404e7ad0_0 *v6;
    bool v8;

    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 >= 2) {
        v2 = (void *)a2->f0x0_64;
        v3 = v1 - 2;
        v4 = v2 + 2;
        v5 = *(uint8_t *)(v2 + 1) | ((uint32_t)*(uint8_t *)v2 << 8);
        a2->f0x0_64 = (uint64_t)v4;
        a2->f0x8_64 = v3;
        if (v3 >= v5) {
            a2->f0x8_64 = v3 - v5;
            a2->f0x0_64 = (uint64_t)v4 + v5;
            v6 = (struct s_1404e7ad0_0 *)sub_141213be0(v4, v5, 0);
            a1->f0xc10_64 = (uint64_t)v6;
            if (v6 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3074, "tls_process_cke_srp");
                sub_1411a0480(a1, 80, 0x80003, 0);
                return 0;
            }
            if ((int32_t)sub_141214c10(v6, a1->f0xbf0_64) <= -1) {
                if ((uint32_t)sub_1404e7ad0(a1->f0xc10_64) == 0) {
                    sub_1411e1720();
                    v7 = sub_1411edbf0(a1->f0xbe8_64, "ssl\\statem\\statem_srvr.c", 3082) /* likely */;
                    *(uint64_u *)(a1->f0x910_64 + 864) = v7;
                    if (*(uint64_u *)(a1->f0x910_64 + 864) != 0) {
                        v8 = (uint32_t)sub_1411bd600(a1) != 0;
                        return v8;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3084, "tls_process_cke_srp");
                    sub_1411a0480(a1, 80, 0xc0100, 0);
                    return 0;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3078, "tls_process_cke_srp");
            sub_1411a0480(a1, 47, 371, 0);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3070, "tls_process_cke_srp");
    sub_1411a0480(a1, 50, 347, 0);
    return 0;
}
