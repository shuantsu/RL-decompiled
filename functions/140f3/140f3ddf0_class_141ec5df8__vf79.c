/* class_141ec5df8::vf79 @ 0x140f3ddf0
 * name: class_141ec5df8::vf79 (vtable); C name class_141ec5df8__vf79
 * 101 bytes, 10 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3de23 sub_140f3e020
 *   0x140f3de40 sub_140f3e020
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142516320 g_142516320 read 8
 *   0x142516328 g_142516328 read 8
 * class: class_141ec5df8 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141ec5df8 vtable_141ec5df8 [code]
 * interface:
 *   signature: void class_141ec5df8__vf79(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3ddf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3ddf0_1) == 12, "");

struct s_140f3e020_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3ddf0 class_141ec5df8__vf79 (101 bytes)
// likely: that there is no result (heuristic)
void class_141ec5df8__vf79(uint64_t a1, struct s_140f3ddf0_1 *a2)
{
    struct s_140f3e020_0 *v1;
    void *v2, *v4;
    struct s_140f3e020_0 *v3;

    v1 = *(ptr_u *)&g_142516320;
    if (v1 != NULL) {
        if (a2->f0x8_32 == 0) {
            v2 = (void *)&g_141a682c0;
        } else {
            v2 = (void *)a2->f0x0_64;
        }
        sub_140f3e020(v1, v2);
    }
    v3 = *(ptr_u *)&g_142516328;
    if (v3 != NULL) {
        if (a2->f0x8_32 == 0) {
            v4 = (void *)&g_141a682c0;
        } else {
            v4 = (void *)a2->f0x0_64;
        }
        sub_140f3e020(v3, v4);
    }
    return;
}
