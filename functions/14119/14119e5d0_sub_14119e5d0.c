/* sub_14119e5d0 @ 0x14119e5d0
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:4234
 * contains code of (likely; no name: none is this function's alone): ssl_init_wbio_buffer (ssl\ssl_lib.c:4234)
 * 188 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e5d7 __chkstk
 *   0x14119e5f9 sub_1411f0cd0
 *   0x14119e601 BIO_new_ex
 *   0x14119e61c sub_1411e2e70
 *   0x14119e630 sub_1411e30d0
 *   0x14119e64c sub_1411e2750
 *   0x14119e651 sub_1411f1920
 *   0x14119e669 sub_1411f1a40
 *   0x14119e67a sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55cf8 "ssl_init_wbio_buffer"
 * interface:
 *   signature: i32@rax sub_14119e5d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119e5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411e30d0_0 * */
    uint64_t f0x20_64; /* struct s_1411e2570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e5d0_0) == 40, "");

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e30d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14119e5d0 sub_14119e5d0 (188 bytes)
// likely: the result (heuristic)
int32_t sub_14119e5d0(struct s_14119e5d0_0 *a1)
{
    struct s_1411e2570_0 *v1;
    struct s_1411e30d0_0 *v2;

    __chkstk();
    if (a1->f0x20_64 != 0) {
        return 1;
    }
    v1 = (struct s_1411e2570_0 *)BIO_new_ex(sub_1411f0cd0());
    if (v1 != NULL) {
        if ((uint32_t)sub_1411e2e70(v1, 117, 1, 0) != 0) {
            v2 = (struct s_1411e30d0_0 *)a1->f0x18_64;
            a1->f0x20_64 = (uint64_t)v1;
            a1->f0x18_64 = sub_1411e30d0(v1, v2);
            return 1;
        }
    }
    sub_1411e2750(v1);
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_lib.c", 4234, "ssl_init_wbio_buffer");
    sub_1411f1b40(20, 0x80007, 0) /* likely */;
    return 0;
}
