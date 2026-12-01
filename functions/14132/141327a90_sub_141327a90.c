/* sub_141327a90 @ 0x141327a90
 * source (likely, from 1 reporter call): providers\implementations\signature\sm2_sig.c:106
 * contains code of (likely; no name: none is this function's alone): sm2sig_set_mdname (providers\implementations\signature\sm2_sig.c:106)
 * 232 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141327aa0 __chkstk
 *   0x141327ac5 sub_1411f8750
 *   0x141327b02 sub_1411f3bf0
 *   0x141327b18 sub_1411ee140
 *   0x141327b32 sub_1411f1920
 *   0x141327b4a sub_1411f1a40
 *   0x141327b61 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff34b0 "digest=%s"
 *   0x141ff4a90 "sm2sig_set_mdname"
 *   0x141ff4aa8 "providers\\implementations\\signature\\sm2_sig.c"
 * interface:
 *   signature: i32@rax sub_141327a90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141326e20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141327a90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[336];
    uint64_t f0x160_64; /* struct s_1411f3bf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141327a90_0) == 360, "");

struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141327a90 sub_141327a90 (232 bytes)
// likely: the result (heuristic)
int32_t sub_141327a90(struct s_141327a90_0 *a1, void *a2)
{
    struct s_1411f3bf0_0 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_1411f3bf0_0 *)a1->f0x160_64;
    if (v1 == NULL) {
        v1 = (struct s_1411f3bf0_0 *)sub_1411f8750(a1->f0x0_64, (void *)a1 + 28, a1->f0x8_64);
        a1->f0x160_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return 0;
        }
    }
    if (a2 == NULL) {
        return 1;
    }
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(a2 + v2) != 0);
    if (v2 <= 49) {
        if ((uint32_t)sub_1411f3bf0(v1, a2) != 0) {
            sub_1411ee140((void *)a1 + 28, a2, 50);
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\signature\\sm2_sig.c", 106, "sm2sig_set_mdname");
    sub_1411f1b40(57, 122, "digest=%s", a2) /* likely */;
    return 0;
}
