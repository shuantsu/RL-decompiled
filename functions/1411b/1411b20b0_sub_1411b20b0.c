/* sub_1411b20b0 @ 0x1411b20b0
 * source (likely, from 2 reporter calls): ssl\statem\statem_lib.c:2381-2386
 * contains code of (likely; no name: none is this function's alone): tls13_save_handshake_digest_for_pha (ssl\statem\statem_lib.c:2381-2386, in 2 functions)
 * 230 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b20b7 __chkstk
 *   0x1411b20d3 sub_1411d48d0
 *   0x1411b20dc sub_1411f8690
 *   0x1411b20ed sub_1411f1920
 *   0x1411b2105 sub_1411f1a40
 *   0x1411b211a sub_1411a0480
 *   0x1411b2131 EVP_MD_CTX_copy_ex
 *   0x1411b213a sub_1411f1920
 *   0x1411b2152 sub_1411f1a40
 *   0x1411b2167 sub_1411a0480
 *   0x1411b2173 sub_1411f85e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a868 "tls13_save_handshake_digest_for_pha"
 * interface:
 *   signature: i32@rax sub_1411b20b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b20b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_1411f7f50_1 * */
    uint8_t _pad_0x198[2600];
    uint64_t f0xbc0_64; /* struct s_1411f7f50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b20b0_0) == 3016, "");

struct s_1411f7f50_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7f50_1; /* likely: accessed elsewhere (types.h) */

// 0x1411b20b0 sub_1411b20b0 (230 bytes)
// likely: the result (heuristic)
int32_t sub_1411b20b0(struct s_1411b20b0_0 *a1)
{
    struct s_1411f7f50_0 *v1;

    __chkstk();
    if (a1->f0xbc0_64 != 0) {
        return 1;
    }
    if ((uint32_t)sub_1411d48d0(a1, 1) == 0) {
        return 0;
    }
    v1 = (struct s_1411f7f50_0 *)sub_1411f8690();
    a1->f0xbc0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        if ((uint32_t)EVP_MD_CTX_copy_ex(v1, a1->f0x190_64) != 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 2386, "tls13_save_handshake_digest_for_pha");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        sub_1411f85e0(a1->f0xbc0_64);
        a1->f0xbc0_64 = 0;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_lib.c", 2381, "tls13_save_handshake_digest_for_pha");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
