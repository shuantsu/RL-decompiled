/* sub_14137deb0 @ 0x14137deb0
 * 151 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137ded3 sub_1413c2910
 *   0x14137defc sub_14137cfa0
 *   0x14137df1c sub_14137cc20
 *   0x14137df2c sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137deb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137cfa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14137cc20_2; /* likely: accessed elsewhere (types.h) */

struct s_14137cc20_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14137deb0 sub_14137deb0 (151 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14137deb0(struct s_14137cc20_2 *a1, struct s_14137cfa0_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_14137cc20_0 *v1;
    struct s_14135f700_0 *v2;
    void *v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        sub_1413c2910(a1, a2);
    }
    shadow_1 = 0;
    v1 = (struct s_14137cc20_0 *)sub_14137cfa0(a1, a2, a3, &shadow_1, 0, 0, a4);
    v2 = (struct s_14135f700_0 *)shadow_1;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_14137cc20(v1, v2, a1, (uint8_t)a3, 0);
    }
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return v3;
}
