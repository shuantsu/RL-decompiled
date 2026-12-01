/* sub_14119b5b0 @ 0x14119b5b0
 * source (likely, from 1 reporter call): ssl\ssl_lib.c:2746
 * contains code of (likely; no name: none is this function's alone): SSL_CTX_set_cipher_list (ssl\ssl_lib.c:2746)
 * 127 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119b5b5 __chkstk
 *   0x14119b5da sub_1411a4350
 *   0x14119b5e7 sub_14119d920
 *   0x14119b5f0 sub_1411f1920
 *   0x14119b608 sub_1411f1a40
 *   0x14119b619 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55c08 "SSL_CTX_set_cipher_list"
 * interface:
 *   signature: i32@rax sub_14119b5b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119b5b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14119b5b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411ec020_0 * */
    uint8_t _pad_0x28[296];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b5b0_0) == 344, "");

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14119b5b0 sub_14119b5b0 (127 bytes)
// likely: the result (heuristic)
int32_t sub_14119b5b0(struct s_14119b5b0_0 *a1, uint64_t a2)
{
    struct s_1411ec790_0 *v1;

    __chkstk();
    v1 = (struct s_1411ec790_0 *)sub_1411a4350(a1, a1->f0x20_64, (void *)a1 + 16, (void *)a1 + 24, a2, a1->f0x150_64);
    if (v1 != NULL) {
        if ((uint32_t)sub_14119d920(v1) != 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 2746, "SSL_CTX_set_cipher_list");
        sub_1411f1b40(20, 185, 0) /* likely */;
    }
    return 0;
}
