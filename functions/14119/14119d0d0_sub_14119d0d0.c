/* sub_14119d0d0 @ 0x14119d0d0
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:2764
 * contains code of (likely; no name: none is this function's alone): SSL_set_cipher_list (ssl\ssl_lib.c:2764)
 * 143 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119d0d5 __chkstk
 *   0x14119d10a sub_1411a4350
 *   0x14119d117 sub_14119d920
 *   0x14119d120 sub_1411f1920
 *   0x14119d138 sub_1411f1a40
 *   0x14119d149 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55c20 "SSL_set_cipher_list"
 * interface:
 *   signature: i32@rax sub_14119d0d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119d0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1328];
    uint64_t f0x530_64; /* struct s_1411ec020_0 * */
    uint8_t _pad_0x538[856];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411a4350_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d0d0_0) == 2472, "");

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a4350_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14119d0d0 sub_14119d0d0 (143 bytes)
// likely: the result (heuristic)
int32_t sub_14119d0d0(struct s_14119d0d0_0 *a1, uint64_t a2)
{
    struct s_1411ec790_0 *v1;

    __chkstk();
    v1 = (struct s_1411ec790_0 *)sub_1411a4350(a1->f0x9a0_64, a1->f0x530_64, (void *)a1 + 1312, (void *)a1 + 1320, a2, a1->f0x890_64);
    if (v1 != NULL) {
        if ((uint32_t)sub_14119d920(v1) != 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 2764, "SSL_set_cipher_list");
        sub_1411f1b40(20, 185, 0) /* likely */;
    }
    return 0;
}
