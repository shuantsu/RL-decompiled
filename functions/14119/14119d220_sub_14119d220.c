/* sub_14119d220 @ 0x14119d220
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:1385
 * contains code of (likely; no name: none is this function's alone): SSL_set_fd (ssl\ssl_lib.c:1385)
 * 348 bytes, 23 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119d230 __chkstk
 *   0x14119d23d sub_1411f0100
 *   0x14119d245 BIO_new_ex
 *   0x14119d252 sub_1411f1920
 *   0x14119d26a sub_1411f1a40
 *   0x14119d27a sub_1411f1b40
 *   0x14119d29e sub_1411e2e70
 *   0x14119d2b2 sub_1411e3040
 *   0x14119d2c9 sub_1411e3420
 *   0x14119d2e1 sub_1411e3050
 *   0x14119d2ee sub_1411e2830
 *   0x14119d303 sub_1411e30d0
 *   0x14119d313 sub_1411e3040
 *   0x14119d330 sub_1411e3040
 *   0x14119d344 sub_1411e2830
 *   0x14119d353 sub_1411e2830
 *   0x14119d362 sub_14119d040
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55b70 "SSL_set_fd"
 * interface:
 *   signature: i32@rax sub_14119d220(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119d040_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14119d220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411e2570_0 * */
    uint64_t f0x18_64; /* struct s_1411e2570_0 * */
    uint64_t f0x20_64; /* struct s_1411e3040_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d220_0) == 40, "");

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3040_0; /* likely: accessed elsewhere (types.h) */

// 0x14119d220 sub_14119d220 (348 bytes)
// likely: the result (heuristic)
int32_t sub_14119d220(struct s_14119d220_0 *a1, uint32_t a2)
{
    struct s_1411e2570_0 *v1, *v3, *v6;
    struct s_1411e3040_0 *v2, *v4, *v5, *v7;
    uint64_t v8, v9;

    __chkstk();
    v1 = (struct s_1411e2570_0 *)BIO_new_ex(sub_1411f0100());
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 1385, "SSL_set_fd");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 20), 0x80007, 0) /* likely */;
        return 0;
    }
    sub_1411e2e70(v1, 104, 0, a2);
    if ((uint64_t)v1 == a1->f0x10_64) {
        v2 = (struct s_1411e3040_0 *)a1->f0x20_64;
        if (v2 == NULL) {
            v3 = (struct s_1411e2570_0 *)a1->f0x18_64;
        } else {
            v3 = (struct s_1411e2570_0 *)sub_1411e3040(v2);
        }
        if (v1 == v3) {
            return 1;
        }
    }
    sub_1411e3420(v1);
    v4 = (struct s_1411e3040_0 *)a1->f0x20_64;
    if ((uint64_t)v1 == a1->f0x10_64) {
        if (v4 != NULL) {
            a1->f0x18_64 = sub_1411e3050(a1->f0x18_64);
        }
        sub_1411e2830(a1->f0x18_64);
        v5 = (struct s_1411e3040_0 *)a1->f0x20_64;
        a1->f0x18_64 = (uint64_t)v1;
        if (v5 == NULL) {
            return 1;
        }
        a1->f0x18_64 = sub_1411e30d0(v5, v1);
        return 1;
    }
    if (v4 == NULL) {
        v6 = (struct s_1411e2570_0 *)a1->f0x18_64;
    } else {
        v6 = (struct s_1411e2570_0 *)sub_1411e3040(v4);
    }
    if (v1 == v6) {
        v7 = (struct s_1411e3040_0 *)a1->f0x20_64;
        v8 = a1->f0x10_64;
        if (v7 == NULL) {
            v9 = a1->f0x18_64;
        } else {
            v9 = sub_1411e3040(v7);
        }
        if (v8 != v9) {
            sub_1411e2830(a1->f0x10_64);
            a1->f0x10_64 = (uint64_t)v1;
            return 1;
        }
    }
    sub_1411e2830(a1->f0x10_64);
    a1->f0x10_64 = (uint64_t)v1;
    sub_14119d040(a1, v1);
    return 1;
}
