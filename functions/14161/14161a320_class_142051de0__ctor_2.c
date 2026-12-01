/* class_142051de0::class_142051de0 (2) @ 0x14161a320
 * name: class_142051de0::class_142051de0 (2) (vtable); C name class_142051de0__ctor_2
 * 133 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161a33a sub_141650d20
 *   0x14161a346 sub_1416172e0
 *   0x14161a352 sub_1416172e0
 *   0x14161a35e sub_1416176e0
 *   0x14161a36a sub_14154eba0
 *   0x14161a376 sub_141617b40
 *   0x14161a382 sub_141617b40
 *   0x14161a393 sub_14135f700
 * tail calls:
 *   class_142051d98::class_142051d98 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051de0 g_142051de0 arg|stored
 * constructor candidate of class_142051de0 [likely: installs]
 * interface:
 *   signature: void class_142051de0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x90_64 */

struct s_141650d20_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14161a320 class_142051de0__ctor_2 (133 bytes)
// likely: that there is no result (heuristic)
void class_142051de0__ctor_2(struct class_142051de0 *this)
{
    struct s_14135f700_0 *v1;

    this->vt = (void *)&g_142051de0;
    sub_141650d20(this->f0x28_64, this);
    sub_1416172e0((void *)this + 224);
    sub_1416172e0((void *)this + 200);
    sub_1416176e0((void *)this + 192);
    sub_14154eba0((void *)this + 168);
    sub_141617b40((void *)this + 160);
    sub_141617b40((void *)this + 152);
    v1 = (struct s_14135f700_0 *)this->f0x90_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    class_142051d98__ctor_2((struct class_142051d98 *)this); return;
}
