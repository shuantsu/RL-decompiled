/* class_141ceea18::vf12 @ 0x14094ab60
 * name: class_141ceea18::vf12 (vtable); C name class_141ceea18__vf12
 * 205 bytes, 14 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094ab94 (indirect)
 *   0x14094abb9 sub_140800ea0
 *   0x14094abc6 sub_1417096b8
 *   0x14094abd6 sub_1417096b8
 *   0x14094abf5 sub_140782080
 *   0x14094ac01 (indirect)
 * tail calls:
 *   sub_1403aa140
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read|write 8
 * class: class_141ceea18 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141ceea18 vtable_141ceea18 [code]
 * interface:
 *   signature: void class_141ceea18__vf12(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141ceea18; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x1a8_64, f0x1b8_64, f0x258_32 */

struct s_140800ea0_0; /* likely: accessed elsewhere (types.h) */

// 0x14094ab60 class_141ceea18__vf12 (205 bytes)
// likely: that there is no result (heuristic)
void class_141ceea18__vf12(struct class_141ceea18 *this)
{
    void *v1, *v2, *v4;
    struct s_140800ea0_0 *v3;

    if (this->f0x258_32 != 0) {
        v1 = (void *)this->f0x1a8_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1) /* likely */;
        }
        v2 = (void *)this->f0x1b8_64;
        this->f0x1a8_64 = 0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                sub_140800ea0(v3);
                sub_14038f780();
            }
            *(uint64_u *)v2 = 0;
            sub_14038f780();
        }
        this->f0x1b8_64 = 0;
        if (*(uint64_u *)&g_1424ffc98 == (uint64_t)this) {
            sub_140782080();
        }
        v4 = (void *)this->f0x70_64;
        VCALL(v4, 39)(v4) /* likely */;
        this->f0x70_64 = 0;
    }
    if (*(uint64_u *)&g_1424ffc98 == (uint64_t)this) {
        *(uint64_u *)&g_1424ffc98 = 0;
    }
    sub_1403aa140(this); return;
}
