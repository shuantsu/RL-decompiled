/* class_141b8c4e0::vf79 @ 0x1406bced0
 * name: class_141b8c4e0::vf79 (vtable); C name class_141b8c4e0__vf79
 * 39 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406bcedd class_141b8c248::vf79
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3e40 g_1422c3e40 read 4
 * class: class_141b8c4e0 (slot 79, overrides class_141b8c248::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141b8c4e0 vtable_141b8c4e0 [code]
 * interface:
 *   signature: i32@rax class_141b8c4e0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8c4e0; /* likely: a class, its layout is in types.h */

struct s_14084b480_1; /* likely: accessed elsewhere (types.h) */

// 0x1406bced0 class_141b8c4e0__vf79 (39 bytes)
// likely: the result (heuristic)
int32_t class_141b8c4e0__vf79(struct class_141b8c4e0 *this, struct s_14084b480_1 *a2)
{
    if (*(uint32_u *)&g_1422c3e40 != 0) {
        if ((uint32_t)class_141b8c248__vf79((struct class_141b8c248 *)this, a2) != 0) {
            return 1;
        }
    }
    return 0;
}
