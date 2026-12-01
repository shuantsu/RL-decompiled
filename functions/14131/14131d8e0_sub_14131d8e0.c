/* sub_14131d8e0 @ 0x14131d8e0
 * 68 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131d8e7 __chkstk
 *   0x14131d8f1 sub_1402790a0
 *   0x14131d8fe class_1420813d8::~class_1420813d8 (deleting)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131d8e0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14044f400_0; /* likely: accessed elsewhere (types.h) */

// 0x14131d8e0 sub_14131d8e0 (68 bytes)
// likely: the result (heuristic)
int32_t sub_14131d8e0(struct s_1402790a0_0 *a1, uint32_t a2)
{
    struct s_14044f400_0 *v1;

    __chkstk();
    v1 = (struct s_14044f400_0 *)sub_1402790a0(a1);
    if (v1 != NULL) {
        if (((uint32_t)class_1420813d8__deleting_dtor(v1) == 1172) == a2) {
            return 1;
        }
    }
    return 0;
}
