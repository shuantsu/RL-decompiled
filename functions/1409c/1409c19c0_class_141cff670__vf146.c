/* class_141cff670::vf146 @ 0x1409c19c0
 * name: class_141cff670::vf146 (vtable); C name class_141cff670__vf146
 * 134 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c19d0 class_141cfe248::vf146
 *   0x1409c19ea sub_14096d970
 *   0x1409c1a04 (indirect)
 *   0x1409c1a15 sub_1402e5da0
 *   0x1409c1a2f sub_1409b31a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500060 g_142500060 arg
 * class: class_141cff670 (slot 146, overrides class_141cfe248::vf146) [likely]
 * vtable slots:
 *   slot 146 of 0x141cff670 vtable_141cff670 [code]
 * interface:
 *   signature: void class_141cff670__vf146(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf209 at 0x1405c0c3a, through class_141b7eaa0::vf146
 */
struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct class_141cff670; /* likely: a class, its layout is in types.h; fields used here: f0x378_64 */

struct s_1409b31a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c19c0 class_141cff670__vf146 (134 bytes)
// likely: that there is no result (heuristic)
void class_141cff670__vf146(struct class_141cff670 *this, struct s_14096d970_0 *a2)
{
    void *v1;

    class_141cfe248__vf146((struct class_141cfe248 *)this, a2);
    if (this->f0x378_64 != 0 && a2 != NULL) {
        v1 = (void *)sub_14096d970(a2);
        if ((uint8_t)VCALL(v1, 142)(v1, 1, 0) /* likely */ != 0) {
            sub_1402e5da0(&g_142500060, (void *)this + 888);
            this->f0x378_64 = 0;
            return;
        }
        sub_1409b31a0(this->f0x378_64);
    }
    this->f0x378_64 = 0;
    return;
}
