/* sub_14119e4c0 @ 0x14119e4c0
 * source (likely, from 1 reporter call): ssl\ssl_lib.c
 * contains code of (likely; no name: none is this function's alone): ssl_handshake_hash (ssl\ssl_lib.c)
 * 257 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e4dd __chkstk
 *   0x14119e4fd sub_1411f30a0
 *   0x14119e505 sub_1411f3b90
 *   0x14119e518 sub_1411f8690
 *   0x14119e525 sub_1411f1920
 *   0x14119e537 EVP_MD_CTX_copy_ex
 *   0x14119e549 sub_1411f7bf0
 *   0x14119e55c sub_1411f1920
 *   0x14119e568 sub_1411f1920
 *   0x14119e580 sub_1411f1a40
 *   0x14119e595 sub_1411a0480
 *   0x14119e59d sub_1411f85e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55d10 "ssl_handshake_hash"
 * interface:
 *   signature: i32@rax sub_14119e4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119e4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_1411f7f50_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e4c0_0) == 408, "");

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x14119e4c0 sub_14119e4c0 (257 bytes)
// likely: the result (heuristic)
int32_t sub_14119e4c0(struct s_14119e4c0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    struct s_1411f7f50_1 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_1411f7bf0_0 *v4;
    uint32_t v5;

    __chkstk();
    v1 = (struct s_1411f7f50_1 *)a1->f0x190_64;
    v2 = (uint32_t)sub_1411f3b90(sub_1411f30a0(v1));
    if (v2 < 0) {
        sub_1411f1920();
        v3 = 4801;
        v4 = NULL;
    } else if ((uint64_t)v2 > a3) {
        sub_1411f1920();
        v3 = 4801;
        v4 = NULL;
    } else {
        v4 = (struct s_1411f7bf0_0 *)sub_1411f8690();
        if (v4 != NULL) {
            if ((uint32_t)EVP_MD_CTX_copy_ex(v4, v1) != 0) {
                if ((int32_t)sub_1411f7bf0(v4, a2, 0) >= 1) {
                    *(uint64_u *)a4 = v2;
                    v5 = 1;
                    sub_1411f85e0(v4);
                    return v5;
                }
            }
            sub_1411f1920();
            v3 = 4813;
        } else {
            sub_1411f1920();
            v3 = 4807;
        }
    }
    sub_1411f1a40("ssl\\ssl_lib.c", v3, "ssl_handshake_hash");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    v5 = 0;
    sub_1411f85e0(v4);
    return v5;
}
