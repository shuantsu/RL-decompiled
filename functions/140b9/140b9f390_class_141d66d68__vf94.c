/* class_141d66d68::vf94 @ 0x140b9f390
 * name: class_141d66d68::vf94 (vtable); C name class_141d66d68__vf94
 * 97 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9f3b1 sub_1409490c0
 *   0x140b9f3c0 sub_140b9f980
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e3c g_1423b8e3c read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d66d68 (slot 94, overrides class_141b91990::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141d66d68 vtable_141d66d68 [code]
 * interface:
 *   signature: i32@rax class_141d66d68__vf94(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf12 at 0x140ba4aa6, through class_141b91990::vf94
 */
struct class_141d66d68; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xc0_64, f0x130_64 */

struct s_1409490c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b9f390 class_141d66d68__vf94 (97 bytes)
// likely: the result (heuristic)
int32_t class_141d66d68__vf94(struct class_141d66d68 *this)
{
    struct s_1409490c0_0 *v1;

    if (*(uint32_u *)&g_1423b8e3c == 0) {
        this->f0x130_64 = 0;
        this->f0xc0_64 = 0;
        return 0;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        sub_1409490c0(v1, this);
    }
    if (this->f0x78_64 != 0) {
        sub_140b9f980(this);
    }
    this->f0x130_64 = 0;
    this->f0xc0_64 = 0;
    return 0;
}
