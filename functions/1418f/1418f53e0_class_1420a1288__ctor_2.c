/* class_1420a1288::class_1420a1288 (2) @ 0x1418f53e0
 * name: class_1420a1288::class_1420a1288 (2) (vtable); C name class_1420a1288__ctor_2
 * 26 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   class_142080c40::class_142080c40 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420a1288 g_1420a1288 stored
 *   0x1420a12c0 g_1420a12c0 stored
 * constructor candidate of class_1420a1288 [likely: installs]
 * interface:
 *   signature: void class_1420a1288__ctor_2(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1288; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1418f53e0 class_1420a1288__ctor_2 (26 bytes)
// likely: that there is no result (heuristic)
void class_1420a1288__ctor_2(struct class_1420a1288 *this)
{
    this->vt = (void *)&g_1420a1288;
    this->f0x28_64 = (uint64_t)&g_1420a12c0;
    class_142080c40__ctor_2((struct class_142080c40 *)this); return;
}
