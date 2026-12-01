/* sub_141574590 @ 0x141574590
 * 125 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415745ad sub_14163d400
 *   0x1415745b8 sub_141621d70
 *   0x1415745c5 sub_141640f40
 *   0x1415745d8 class_142027918::class_142027918
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141574590(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rdi, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d400_0; /* likely: accessed elsewhere (types.h) */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_142027918; /* likely: a class, its layout is in types.h */

struct s_14154c1a0_3; /* likely: accessed elsewhere (types.h) */

struct s_14154acc0_1; /* likely: accessed elsewhere (types.h) */

// 0x141574590 sub_141574590 (125 bytes)
// likely: the result (heuristic)
void *sub_141574590(uint64_t a1, void *a2, struct s_14163d400_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14154acc0_1 *v1;
    struct s_1416134c0_1 *v2;
    struct class_142027918 *v3;

    v1 = (struct s_14154acc0_1 *)a5;
    v2 = (struct s_1416134c0_1 *)sub_14163d400(a3, a6, a4);
    v3 = (struct class_142027918 *)sub_141621d70(v2);
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    *(uint64_u *)a2 = class_142027918__ctor(v3, v2, v1, sub_141640f40());
    return a2;
}
