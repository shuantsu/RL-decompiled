/* ed448_digest_sign @ 0x141325160
 * name: ed448_digest_sign (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\signature\eddsa_sig.c:195-204
 * name from strings (likely, unique): "ed448_digest_sign" in providers\implementations\signature\eddsa_sig.c:195-204
 * 284 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132517b __chkstk
 *   0x141325193 sub_14028edf0
 *   0x1413251ab sub_1411f1920
 *   0x1413251c3 sub_1411f1a40
 *   0x1413251d2 sub_1411f1b40
 *   0x14132521b sub_1412b33b0
 *   0x141325224 sub_1411f1920
 *   0x14132523c sub_1411f1a40
 *   0x14132524c sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4110 "providers\\implementations\\signature\\eddsa_sig.c"
 *   0x141ff4188 "ed448_digest_sign"
 * interface:
 *   signature: i32@rax ed448_digest_sign(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141325160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141325160_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325160_0) == 16, "");

struct s_141325160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325160_32) == 88, "");

// 0x141325160 ed448_digest_sign (284 bytes)
// likely: the result (heuristic)
int32_t ed448_digest_sign(struct s_141325160_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct s_141325160_32 *v3;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = (struct s_141325160_32 *)a1->f0x8_64;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a2 == 0) {
        *(uint64_u *)a3 = 114;
        return 1;
    }
    if (a4 <= 113) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\eddsa_sig.c", 195, "ed448_digest_sign");
        sub_1411f1b40(57, 106, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_1412b33b0(a1->f0x0_64, a2, v1, v2, (void *)v3 + 20, v3->f0x50_64, 0, 0, v3->f0x8_64) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\eddsa_sig.c", 204, "ed448_digest_sign");
        sub_1411f1b40(57, 175, 0) /* likely */;
        return 0;
    }
    *(uint64_u *)a3 = 114;
    return 1;
}
