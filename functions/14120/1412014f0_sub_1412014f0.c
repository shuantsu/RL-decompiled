/* sub_1412014f0 @ 0x1412014f0
 * 68 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412014fb __chkstk
 *   0x14120150c sub_1411e82c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051fa8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1412014f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412014f0 sub_1412014f0 (68 bytes)
// likely: the result (heuristic)
int32_t sub_1412014f0(struct class_142051fa8 *this, struct s_1411e82c0_0 *a2)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411e82c0(a2);
    if ((uint32_t)v1 != 0) {
        this->f0x8_64 = (uint64_t)a2;
        return 1;
    }
    return v1;
}
