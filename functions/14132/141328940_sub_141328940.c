/* sub_141328940 @ 0x141328940
 * source (likely, from 1 reporter call): providers\implementations\asymciphers\rsa_enc.c:117
 * contains code of (likely; no name: none is this function's alone): rsa_init (providers\implementations\asymciphers\rsa_enc.c:117)
 * 212 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141328955 __chkstk
 *   0x141328969 sub_14028edf0
 *   0x141328985 ossl_rsa_check_key
 *   0x141328991 sub_14121dc30
 *   0x14132899e sub_14121d620
 *   0x1413289b2 sub_14121dc20
 *   0x1413289bb sub_1411f1920
 *   0x1413289d3 sub_1411f1a40
 *   0x1413289e4 sub_1411f1b40
 *   0x141328a0d sub_1413285b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4e20 "providers\\implementations\\asymciphers\\rsa_enc.c"
 *   0x141ff4e50 "rsa_init"
 * interface:
 *   signature: i32@rax sub_141328940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413285b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14121d620_0; /* likely: accessed elsewhere (types.h) */

struct s_141328940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14121d620_0 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141328940_0) == 24, "");

// 0x141328940 sub_141328940 (212 bytes)
// likely: the result (heuristic)
int32_t sub_141328940(struct s_141328940_0 *a1, struct s_14121d620_0 *a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((uint32_t)ossl_rsa_check_key(a1->f0x0_64, a2, a4) == 0) {
        return 0;
    }
    if ((uint32_t)sub_14121dc30(a2) != 0) {
        sub_14121d620(a1->f0x8_64);
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x14_32 = a4;
        if ((uint32_t)sub_14121dc20(a2, 0xf000) == 0) {
            a1->f0x10_32 = 1;
            v1 = sub_1413285b0(a1, a3);
            return v1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\asymciphers\\rsa_enc.c", 117, "rsa_init");
        sub_1411f1b40(57, 0xc0103, 0) /* likely */;
    }
    return 0;
}
