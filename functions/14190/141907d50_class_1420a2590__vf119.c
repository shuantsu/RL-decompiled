/* class_1420a2590::vf119 @ 0x141907d50
 * name: class_1420a2590::vf119 (vtable); C name class_1420a2590__vf119
 * 61 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141907d83 sub_14190dde0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 119, introduced)
 * vtable slots:
 *   slot 119 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf119(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h */

struct s_14190dde0_1; /* likely: accessed elsewhere (types.h) */

// 0x141907d50 class_1420a2590__vf119 (61 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf119(struct class_1420a2590 *this, struct s_14190dde0_1 *a2, uint128_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a5;
    local_18 = 0;
    local_10 = 0;
    sub_14190dde0(this, a2, &local_18, a3, 1, a4, v1);
    return;
}
