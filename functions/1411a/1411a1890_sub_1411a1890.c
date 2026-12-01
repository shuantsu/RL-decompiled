/* sub_1411a1890 @ 0x1411a1890
 * source (likely, from 5 reporter calls): ssl\ssl_sess.c:131-143
 * contains code of (likely; no name: none is this function's alone): SSL_SESSION_new (ssl\ssl_sess.c:131-142, in 2 functions)
 * 389 bytes, 16 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a1895 __chkstk
 *   0x1411a18a4 sub_14119f510
 *   0x1411a18cb sub_1411e1a00
 *   0x1411a18d8 sub_1411f1920
 *   0x1411a18f0 sub_1411f1a40
 *   0x1411a1900 sub_1411f1b40
 *   0x1411a1934 _time64 (import)
 *   0x1411a1977 sub_1411ecba0
 *   0x1411a198d sub_1411f1920
 *   0x1411a19a5 sub_1411f1a40
 *   0x1411a19b6 sub_1411f1b40
 *   0x1411a19d2 sub_1411ed3d0
 *   0x1411a19e2 sub_1411ecb70
 *   0x1411a19f7 sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f574b8 "ssl\\ssl_sess.c"
 *   0x141f574c8 "SSL_SESSION_new"
 * interface:
 *   signature: i64@rax sub_1411a1890()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a1890_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[156];
    uint64_t f0x388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1890_16) == 912, "");

// 0x1411a1890 sub_1411a1890 (389 bytes)
// likely: the result (heuristic)
struct s_1411a1890_16 *sub_1411a1890(void)
{
    struct s_1411a1890_16 *v1;
    int64_t v2, v3, v4;
    uint32_t v5;
    uint64_t v6;

    __chkstk();
    if ((uint32_t)sub_14119f510(0x200000, 0) == 0) {
        return NULL;
    }
    v1 = (struct s_1411a1890_16 *)sub_1411e1a00(912);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_sess.c", 131, "SSL_SESSION_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 20), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v1->f0x2d0_64 = 304;
    v1->f0x2c8_32 = 1;
    v1->f0x2cc_32 = 1;
    v2 = _time64(0) /* likely */;
    v3 = v1->f0x2d0_64;
    v1->f0x2d8_64 = v2;
    if (v3 <= -1) {
        v1->f0x2d0_64 = 0;
        v3 = 0;
    }
    v4 = v2 + v3;
    v1->f0x2e0_64 = v4;
    if (v2 < 1 || v4 >= v2) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    v1->f0x2e8_32 = v5;
    v6 = sub_1411ecba0();
    v1->f0x388_64 = v6;
    if (v6 != 0) {
        if ((uint32_t)sub_1411ed3d0(2, v1, (void *)v1 + 768) != 0) {
            return v1;
        }
        sub_1411ecb70(v1->f0x388_64);
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_sess.c", 142, "SSL_SESSION_new");
        sub_1411f1b40(20, 0xc0100, 0) /* likely */;
    }
    sub_1411e1720();
    return NULL;
}
