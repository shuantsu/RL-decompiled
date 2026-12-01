/* sub_1413a3db0 @ 0x1413a3db0
 * 191 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a3dda sub_14138a800
 *   0x1413a3dec sub_141389d20
 *   0x1413a3e07 sub_141389d20
 *   0x1413a3e1a sub_141389d20
 *   0x1413a3e49 sub_141389d20
 * tail calls:
 *   sub_141387140
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a3db0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9, xmm0); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420150a0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x54_32, f0x58_32, f0x5c_32, f0x60_32 */

// 0x1413a3db0 sub_1413a3db0 (191 bytes)
// likely: that there is no result (heuristic)
void sub_1413a3db0(struct class_1420150a0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    struct class_14200cec0 *v2;
    float v3, v4, v5, v6;

    v1 = a5;
    sub_14138a800(a1->f0x88_64, a2, a3);
    sub_141389d20(a1->f0x88_64, a4, a3);
    sub_141389d20(a1->f0x88_64, a4, v1);
    sub_141389d20(a1->f0x88_64, a2, v1);
    v2 = (struct class_14200cec0 *)a1->f0x88_64;
    v3 = v2->f0x54_f32;
    v4 = v2->f0x5c_f32;
    if (!f32_unordered(v4, v3) && !f32_lessgreater(v4, v3)) {
        v5 = v2->f0x60_f32;
        v6 = v2->f0x58_f32;
        if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
            sub_141387140(a1->f0x88_64); return;
        }
    }
    sub_141389d20(v2, v3, v2->f0x58_32);
    sub_141387140(a1->f0x88_64); return;
}
