/* class_141c74a18::vf12 @ 0x1406b82f0
 * name: class_141c74a18::vf12 (vtable); C name class_141c74a18__vf12
 * 142 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b82f9 sub_1403b2ec0
 *   0x1406b831e sub_1417096b8
 *   0x1406b833a sub_140958d30
 *   0x1406b834e sub_140913c10
 *   0x1406b835b sub_1417096b8
 * tail calls:
 *   sub_1403aa140
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1710 g_1423c1710 read|write 8
 *   0x1424fb810 g_1424fb810 write 8
 *   0x1424ffaf8 g_1424ffaf8 read|write 8
 * class: class_141c74a18 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141c74a18 vtable_141c74a18 [code]
 * interface:
 *   signature: void class_141c74a18__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141c74a18; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x758_64 */

struct s_140913c10_0; /* likely: accessed elsewhere (types.h) */

// 0x1406b82f0 class_141c74a18__vf12 (142 bytes)
// likely: that there is no result (heuristic)
void class_141c74a18__vf12(struct class_141c74a18 *this)
{
    struct s_140913c10_0 *v1;

    sub_1403b2ec0(this);
    if (!((this->f0x10_32 >> 9) & 1)) {
        sub_14038f780();
        *(uint64_u *)&g_1423c1710 = 0;
        this->f0x758_64 = 0;
        *(uint64_u *)&g_1424fb810 = 0;
        sub_140958d30();
        v1 = *(ptr_u *)&g_1424ffaf8;
        if (v1 != NULL) {
            sub_140913c10(v1);
            sub_14038f780();
        }
        *(uint64_u *)&g_1424ffaf8 = 0;
    }
    sub_1403aa140(this); return;
}
