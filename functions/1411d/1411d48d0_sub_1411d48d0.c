/* sub_1411d48d0 @ 0x1411d48d0
 * source (likely, from 4 reporter calls): ssl\s3_enc.c:376-394
 * contains code of (likely; no name: none is this function's alone): ssl3_digest_cached_records (ssl\s3_enc.c:376-394, in 2 functions)
 * 469 bytes, 13 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d48e0 __chkstk
 *   0x1411d490d sub_1411e2570
 *   0x1411d4919 sub_1411f1920
 *   0x1411d4931 sub_1411f1a40
 *   0x1411d4946 sub_1411a0480
 *   0x1411d495d sub_1411f8690
 *   0x1411d496e sub_1411f1920
 *   0x1411d4986 sub_1411f1a40
 *   0x1411d499b sub_1411a0480
 *   0x1411d49b5 sub_1411a51e0
 *   0x1411d49bf sub_1411f1920
 *   0x1411d49d7 sub_1411f1a40
 *   0x1411d49ec sub_1411a0480
 *   0x1411d4a10 sub_1411f7d90
 *   0x1411d4a28 sub_1411f7dd0
 *   0x1411d4a31 sub_1411f1920
 *   0x1411d4a49 sub_1411f1a40
 *   0x1411d4a5e sub_1411a0480
 *   0x1411d4a80 sub_1411e2750
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f629b0 "ssl\\s3_enc.c"
 *   0x141f62a20 "ssl3_digest_cached_records"
 * interface:
 *   signature: i32@rax sub_1411d48d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d48d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* struct s_1411e2570_0 * */
    uint64_t f0x190_64; /* struct s_1411f7dd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d48d0_0) == 408, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d48d0 sub_1411d48d0 (469 bytes)
// likely: the result (heuristic)
int32_t sub_1411d48d0(struct s_1411d48d0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0x190_64 == 0) {
        v1 = (uint32_t)sub_1411e2570(a1->f0x188_64, 3, 0, &shadow_0) /* likely */;
        if (v1 <= 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_enc.c", 376, "ssl3_digest_cached_records");
            sub_1411a0480(a1, 80, 332, 0);
            return 0;
        }
        v2 = sub_1411f8690();
        a1->f0x190_64 = v2;
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_enc.c", 382, "ssl3_digest_cached_records");
            sub_1411a0480(a1, 80, 0xc0100, 0);
            return 0;
        }
        v3 = (void *)sub_1411a51e0(a1);
        if (v3 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\s3_enc.c", 389, "ssl3_digest_cached_records");
            sub_1411a0480(a1, 80, 297, 0);
            return 0;
        }
        if ((uint32_t)sub_1411f7d90(a1->f0x190_64, v3, 0) != 0) {
            if ((uint32_t)sub_1411f7dd0(a1->f0x190_64, shadow_0, (int64_t)v1) != 0) goto L_b10;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_enc.c", 394, "ssl3_digest_cached_records");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
L_b10:
    if (a2 == 0) {
        sub_1411e2750(a1->f0x188_64);
        a1->f0x188_64 = 0;
    }
    return 1;
}
