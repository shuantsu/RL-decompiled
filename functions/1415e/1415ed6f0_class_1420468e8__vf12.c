/* class_1420468e8::vf12 @ 0x1415ed6f0
 * name: class_1420468e8::vf12 (vtable); C name class_1420468e8__vf12
 * 133 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ed708 sub_141621d70
 *   0x1415ed71b class_142037010::class_142037010
 *   0x1415ed748 sub_141374390
 * tail calls:
 *   sub_14164b510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201be08 g_14201be08 stored
 *   0x142046848 g_142046848 stored
 * class: class_1420468e8 (slot 12, overrides class_142051c18::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x1420468e8 vtable_1420468e8 [code]
 * interface:
 *   signature: void class_1420468e8__vf12(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415abc90_1; /* likely: accessed elsewhere (types.h) */

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct class_142046848; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_32, f0x80_32 */

// 0x1415ed6f0 class_1420468e8__vf12 (133 bytes)
// likely: that there is no result (heuristic)
void class_1420468e8__vf12(uint64_t a1, struct s_14164b510_0 *a2, struct s_1415abc90_1 *a3)
{
    struct class_142046848 *v1;

    v1 = (struct class_142046848 *)sub_141621d70(a3);
    if (v1 != NULL) {
        class_142037010__ctor((struct class_142037010 *)v1, a3);
        v1->vt = (void *)&g_142046848;
        v1->f0x58_64 = (uint64_t)&g_14201be08;
        v1->f0x60_64 = 0;
        v1->f0x68_32 = 2;
        sub_141374390((void *)v1 + 112);
        v1->f0x80_32 = 0;
    }
    sub_14164b510(a2, v1); return;
}
