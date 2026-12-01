/* class_141c08c78::vf18 @ 0x140595ae0
 * name: class_141c08c78::vf18 (vtable); C name class_141c08c78__vf18
 * 137 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   class_141c07340::vf18
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422dc4e8 g_1422dc4e8 read|addr|indexed 4
 *   0x1422dc4ec g_1422dc4ec read|addr|indexed 4
 * class: class_141c08c78 (slot 18, overrides class_141c07340::vf18; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 18 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 18 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 18 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: void class_141c08c78__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08c78; /* likely: a class, its layout is in types.h; fields used here: f0x158_32, f0x15c_32, f0x160_8 */

struct s_140594d80_1; /* likely: accessed elsewhere (types.h) */

// 0x140595ae0 class_141c08c78__vf18 (137 bytes)
// likely: that there is no result (heuristic)
void class_141c08c78__vf18(struct class_141c08c78 *this, struct s_140594d80_1 *a2)
{
    int32_t v1, v3, v5, v6;
    uint64_t v2;
    uint32_t v4, v7;

    v1 = this->f0x158_32;
    v2 = (uint64_t)this->f0x160_8 * 48;
    v3 = v1 - v1 % *(int32_u *)(g_1422dc4e8 + v2);
    if (v3 > 0) {
        v4 = v3 < 2048 ? v3 : 2048;
    } else {
        v4 = 1;
    }
    v5 = this->f0x15c_32;
    this->f0x158_32 = v4;
    v6 = v5 - v5 % *(int32_u *)(g_1422dc4ec + v2);
    if (v6 < 1) {
        v7 = 1;
    } else {
        v7 = v6 < 2048 ? v6 : 2048;
    }
    this->f0x15c_32 = v7;
    class_141c07340__vf18((struct class_141c07340 *)this, a2); return;
}
