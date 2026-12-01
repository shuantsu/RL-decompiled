/* sub_14162c730 @ 0x14162c730
 * library candidates (likely; the code of each): ?HasUnrealizedChores@ScheduleGroupSegmentBase@details@Concurrency@@IEAA_NXZ, __acrt_can_use_vista_locale_apis, __vcrt_thread_attach
 * 20 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162c734 sub_141650740
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 21, class_142052988 slot 21, class_142053880 slot 21
 * vtable slots:
 *   slot 21 of 0x142051230 vtable_142051230 [code]
 *   slot 21 of 0x142052988 vtable_142052988 [code]
 *   slot 21 of 0x142053c90 vtable_142053c90 [code]
 * interface:
 *   signature: i8@rax sub_14162c730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h */

struct s_141650740_1; /* likely: accessed elsewhere (types.h) */

// 0x14162c730 sub_14162c730 (20 bytes)
// likely: the result (heuristic)
int8_t sub_14162c730(struct class_142051fa8 *this, struct s_141650740_1 *a2)
{
    bool v1;

    v1 = sub_141650740(this, a2) != 0;
    return v1;
}
