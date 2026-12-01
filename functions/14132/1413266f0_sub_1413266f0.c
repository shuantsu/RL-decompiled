/* sub_1413266f0 @ 0x1413266f0
 * source (likely, from 1 reporter call): providers\implementations\signature\mac_legacy_sig.c
 * contains code of (likely; no name: none is this function's alone): mac_digest_sign_init (providers\implementations\signature\mac_legacy_sig.c)
 * 325 bytes, 17 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141326709 __chkstk
 *   0x141326721 sub_14028edf0
 *   0x14132673d sub_1411f1920
 *   0x141326753 sub_1411f1a40
 *   0x141326761 sub_1411f1b40
 *   0x141326789 sub_14131f3b0
 *   0x141326796 sub_14131f280
 *   0x1413267ae sub_1411f3460
 *   0x1413267c6 sub_1411ab670
 *   0x1413267fe sub_14133c780
 *   0x14132681e sub_141217130
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff4790 "providers\\implementations\\signature\\mac_legacy_sig.c"
 *   0x141ff47d8 "mac_digest_sign_init"
 * interface:
 *   signature: i32@rax sub_1413266f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413266f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1411f3460_0 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413266f0_2) == 72, "");

struct s_1413266f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413266f0_2 * */
    uint64_t f0x18_64; /* struct s_141217130_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413266f0_0) == 32, "");

struct s_1411f3460_0; /* likely: accessed elsewhere (types.h) */

struct s_141217130_0; /* likely: accessed elsewhere (types.h) */

// 0x1413266f0 sub_1413266f0 (325 bytes)
// likely: the result (heuristic)
int32_t sub_1413266f0(struct s_1413266f0_0 *a1, void *a2, struct s_1413266f0_2 *a3, uint64_t a4)
{
    struct s_1413266f0_2 *v1;
    struct s_1411f3460_0 *v2;
    void *v3, *v4;
    uint64_t v5;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0 || a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1413266f0_2 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (a3 == NULL) goto L_b10;
    } else if (a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\signature\\mac_legacy_sig.c", 109, "mac_digest_sign_init");
        sub_1411f1b40(57, 114, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_14131f3b0(a3) == 0) {
        return 0;
    }
    sub_14131f280(a1->f0x10_64);
    a1->f0x10_64 = (uint64_t)a3;
    v1 = a3;
L_b10:
    v2 = (struct s_1411f3460_0 *)v1->f0x28_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_1411f3460(v2);
        v1 = (struct s_1413266f0_2 *)a1->f0x10_64;
    }
    v4 = (void *)v1->f0x38_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = sub_1411ab670(v4);
        v1 = (struct s_1413266f0_2 *)a1->f0x10_64;
    }
    if ((uint32_t)sub_14133c780(a1->f0x18_64, 0, v3, a2, v5, v1->f0x40_64, 0, 0) != 0) {
        if ((uint32_t)sub_141217130(a1->f0x18_64) != 0) {
            return 1;
        }
    }
    return 0;
}
