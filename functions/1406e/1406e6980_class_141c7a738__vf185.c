/* class_141c7a738::vf185 @ 0x1406e6980
 * name: class_141c7a738::vf185 (vtable); C name class_141c7a738__vf185
 * 145 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc450
 * calls:
 *   0x1406e69af sub_14038f5c0
 *   0x1406e69e5 class_141bf0010::class_141bf0010
 *   0x1406e6a01 sub_14054abe0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7cd80 g_141c7cd80 stored
 * class: class_141c7a738 (slot 185, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 185 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 185 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: void class_141c7a738__vf185(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7a738::vf80 at 0x1406d8109, through class_141c7a738::vf185
 * virtual caller (likely): class_141c7a738::vf18 at 0x1406ee5a4, through class_141c7a738::vf185
 */
struct class_141c7a738; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x300_64, f0x320_8, f0x320_32 */

struct class_141c7cd80; /* likely: a class, its layout is in types.h */

// 0x1406e6980 class_141c7a738__vf185 (145 bytes)
// likely: that there is no result (heuristic)
void class_141c7a738__vf185(struct class_141c7a738 *this)
{
    struct class_141c7cd80 *v1;

    if (this->f0x300_64 != 0) {
        return;
    }
    if ((this->f0x320_8 & 8) == 0 || this->f0x288_64 == 0) {
        return;
    }
    v1 = (struct class_141c7cd80 *)sub_14038f5c0(80) /* likely */;
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
        *(uint128_u *)((void *)v1 + 48) = 0;
        *(uint128_u *)((void *)v1 + 64) = 0;
        v1->vt = (void *)&g_141c7cd80;
        class_141bf0010__ctor((struct class_141bf0010 *)((uint64_t)v1 + 8));
    }
    this->f0x300_64 = (uint64_t)v1;
    this->f0x320_32 = this->f0x320_32 | 1;
    sub_14054abe0((void *)v1 + 8);
    return;
}
