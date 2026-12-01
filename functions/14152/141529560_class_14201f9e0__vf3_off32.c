/* class_14201f9e0::vf3_off32 @ 0x141529560
 * name: class_14201f9e0::vf3_off32 (vtable); C name class_14201f9e0__vf3_off32
 * 48 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_141528a50
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x142022c10 "data"
 * class: class_14201f9e0 (slot 3 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14201fa28 vtable_14201fa28 [code]
 * interface:
 *   signature: i8@rax class_14201f9e0__vf3_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_141528a50_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

// 0x141529560 class_14201f9e0__vf3_off32 (48 bytes)
// likely: the result (heuristic)
int8_t class_14201f9e0__vf3_off32(struct class_14201a6b0 *this, struct s_141528a50_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v2) != *(uint8_t *)("data" + v2)) break;
        if (v2 == 4) {
            return 1;
        }
        v2 = v2 + 1;
    }
    return sub_141528a50(this, a2, a3, a4, a5);
}
