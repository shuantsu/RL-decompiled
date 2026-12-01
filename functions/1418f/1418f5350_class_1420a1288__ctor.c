/* class_1420a1288::class_1420a1288 @ 0x1418f5350
 * name: class_1420a1288::class_1420a1288 (vtable); C name class_1420a1288__ctor
 * 126 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f536d sub_1418721c0
 *   0x1418f537a sub_1418721c0
 *   0x1418f538e class_142080c40::class_142080c40
 *   0x1418f53b6 sub_1418f5540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a1288 g_1420a1288 stored
 *   0x1420a12c0 g_1420a12c0 stored
 * constructor candidate of class_1420a1288 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a1288__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h */

struct class_1420a1288; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x38_64 */

// 0x1418f5350 class_1420a1288__ctor (126 bytes)
// likely: the result (heuristic)
struct class_1420a1288 *class_1420a1288__ctor(struct class_1420a1288 *this, struct class_142093a48 *a2)
{
    uint64_t v1;

    v1 = sub_1418721c0(a2);
    class_142080c40__ctor((struct class_142080c40 *)this, sub_1418721c0(a2), v1, 3);
    this->f0x30_32 = 0xffff;
    this->vt = (void *)&g_1420a1288;
    this->f0x38_64 = (uint64_t)a2;
    this->f0x28_64 = (uint64_t)&g_1420a12c0;
    sub_1418f5540(this);
    return this;
}
