/* class_1420370b0::vf12 @ 0x1415b3920
 * name: class_1420370b0::vf12 (vtable); C name class_1420370b0__vf12
 * 111 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b3938 sub_141621d70
 *   0x1415b394b class_142027670::class_142027670
 * tail calls:
 *   sub_14164b510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142037010 g_142037010 stored
 * class: class_1420370b0 (slot 12, overrides class_142051c18::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x1420370b0 vtable_1420370b0 [code]
 * interface:
 *   signature: void class_1420370b0__vf12(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b3920_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3920_2) == 136, "");

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct class_142037010; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_8 */

// 0x1415b3920 class_1420370b0__vf12 (111 bytes)
// likely: that there is no result (heuristic)
void class_1420370b0__vf12(uint64_t a1, struct s_14164b510_0 *a2, struct s_1415b3920_2 *a3)
{
    struct class_142037010 *v1;

    v1 = (struct class_142037010 *)sub_141621d70(a3);
    if (v1 != NULL) {
        class_142027670__ctor((struct class_142027670 *)v1, a3);
        v1->vt = (void *)&g_142037010;
        v1->f0x40_64 = a3->f0x80_64;
        v1->f0x48_64 = 0;
        v1->f0x50_8 = 1;
    }
    sub_14164b510(a2, v1); return;
}
