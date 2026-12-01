/* sub_141315120 @ 0x141315120
 * source (likely, from 2 reporter calls): providers\implementations\rands\seed_src.c:103
 * contains code of (likely; no name: none is this function's alone): seed_src_generate (providers\implementations\rands\seed_src.c:103, in 2 functions)
 * 283 bytes, 8 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131512b __chkstk
 *   0x141315142 sub_1411f1920
 *   0x14131515a sub_1411f1a40
 *   0x141315175 sub_1411f1b40
 *   0x141315196 ossl_rand_pool_new
 *   0x1413151a3 sub_1411f1920
 *   0x1413151b9 sub_1411f1a40
 *   0x1413151c9 sub_1411f1b40
 *   0x1413151e8 sub_141259df0
 *   0x1413151f8 sub_14028ee20
 *   0x141315203 sub_1411ab670
 *   0x141315211 memcpy (import)
 *   0x141315219 sub_141259ab0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fec420 "providers\\implementations\\rands\\seed_src.c"
 *   0x141fec450 "seed_src_generate"
 * interface:
 *   signature: i32@rax sub_141315120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141315120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315120_0) == 12, "");

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x141315120 sub_141315120 (283 bytes)
// likely: the result (heuristic)
int32_t sub_141315120(struct s_141315120_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_14028ee20_0 *v1;
    uint64_t v2, v3;

    __chkstk();
    if (a1->f0x8_32 != 1) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\seed_src.c", 103, "seed_src_generate");
        sub_1411f1b40(57, (uint64_t)(a1->f0x8_32 != 2) + 192, 0) /* likely */;
        return 0;
    }
    v1 = (struct s_14028ee20_0 *)ossl_rand_pool_new(a4, 1, a3, a3);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\seed_src.c", (uint32_t)((uint64_t)v1 + 109), "seed_src_generate");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
        return 0;
    }
    v2 = sub_141259df0(v1);
    if (v2 != 0) {
        v3 = sub_14028ee20(v1);
        memcpy(a2, sub_1411ab670(v1), v3) /* likely */;
    }
    sub_141259ab0(v1);
    return v2 != 0;
}
