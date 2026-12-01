/* sub_14134a3e0 @ 0x14134a3e0
 * 225 bytes, 7 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134a3ff __chkstk
 *   0x14134a413 sub_1411f8690
 *   0x14134a42e sub_1411f8750
 *   0x14134a449 sub_1411f7d90
 *   0x14134a45b sub_1411f7dd0
 *   0x14134a46f sub_1411f7dd0
 *   0x14134a481 sub_1411f7bf0
 *   0x14134a493 sub_1411f85e0
 *   0x14134a49b sub_1411f87a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f591fc "SHA1"
 * interface:
 *   signature: i32@rax sub_14134a3e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14134a3e0 sub_14134a3e0 (225 bytes)
// likely: the result (heuristic)
int32_t sub_14134a3e0(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1411f7bf0_0 *v4;
    struct s_1411f87a0_0 *v5;
    uint32_t v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    __chkstk();
    v4 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    v5 = (struct s_1411f87a0_0 *)sub_1411f8750(v2, "SHA1", v3);
    if (v5 == NULL || v4 == NULL) {
        v6 = 0;
    } else if ((uint32_t)sub_1411f7d90(v4, v5, 0) == 0) {
        v6 = 0;
    } else if ((uint32_t)sub_1411f7dd0(v4, a2, a3) == 0) {
        v6 = 0;
    } else if ((uint32_t)sub_1411f7dd0(v4, a4, (int64_t)v1) == 0) {
        v6 = 0;
    } else {
        v6 = (uint32_t)sub_1411f7bf0(v4, a1, 0) != 0;
    }
    sub_1411f85e0(v4);
    sub_1411f87a0(v5);
    return v6;
}
