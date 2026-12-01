/* sub_14131de90 @ 0x14131de90
 * 130 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131dea0 __chkstk
 *   0x14131deb1 sub_14028edf0
 *   0x14131dec6 sub_1402790a0
 *   0x14131ded3 class_1420813d8::~class_1420813d8 (deleting)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14131de90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14044f400_0; /* likely: accessed elsewhere (types.h) */

// 0x14131de90 sub_14131de90 (130 bytes)
// likely: the result (heuristic)
struct s_1402790a0_0 *sub_14131de90(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_1402790a0_0 *v1;
    struct s_14044f400_0 *v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0 && a2 == 8) {
        v1 = *(ptr_u *)a1;
        v2 = (struct s_14044f400_0 *)sub_1402790a0(v1);
        if (v2 != NULL) {
            if (((uint32_t)class_1420813d8__deleting_dtor(v2) == 1172) == a3) {
                *(uint64_u *)a1 = 0;
                return v1;
            }
        }
    }
    return NULL;
}
