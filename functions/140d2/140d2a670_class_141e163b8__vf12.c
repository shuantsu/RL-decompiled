/* class_141e163b8::vf12 @ 0x140d2a670
 * name: class_141e163b8::vf12 (vtable); C name class_141e163b8__vf12
 * 156 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2a6ca (indirect)
 *   0x140d2a6f0 (indirect)
 * tail calls:
 *   sub_1403aa140
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd08 g_14250dd08 read|write 8
 *   0x14250ddc8 g_14250ddc8 read|write 8
 * class: class_141e163b8 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x141e163b8 vtable_141e163b8 [code]
 * interface:
 *   signature: void class_141e163b8__vf12(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e163b8; /* likely: a class, its layout is in types.h */

struct class_141e187a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x78_32 */

struct class_141e19490; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xd8_64 */

// 0x140d2a670 class_141e163b8__vf12 (156 bytes)
// likely: that there is no result (heuristic)
void class_141e163b8__vf12(struct class_141e163b8 *this)
{
    struct class_141e187a0 *v1;
    struct class_141e19490 *v2;
    struct class_141e187a0 *v3;
    struct class_141e19490 *v4;

    v1 = *(ptr_u *)&g_14250ddc8;
    if (v1 != NULL) {
        if (v1->f0x78_32 == 0) {
            v1->f0x78_32 = 1;
            if (v1->f0x10_32 == 0) {
                v2 = *(ptr_u *)&g_14250dd08;
                if (v2 != NULL) {
                    v2->f0xd8_64 = 0;
                    v2 = *(ptr_u *)&g_14250dd08;
                }
                v3 = *(ptr_u *)&g_14250ddc8;
                if (v3 == NULL) goto L_b8;
                v3->vt->vf0_deleting_dtor(v3, 1) /* likely */;
                *(uint64_u *)&g_14250ddc8 = 0;
            }
        }
    }
    v2 = *(ptr_u *)&g_14250dd08;
L_b8:
    if (v2 != NULL) {
        v2->f0xc0_64 = 0;
        v4 = *(ptr_u *)&g_14250dd08;
        v4->vt->vf2__purecall(v4) /* likely */;
        *(uint64_u *)&g_14250dd08 = 0;
    }
    sub_1403aa140(this); return;
}
