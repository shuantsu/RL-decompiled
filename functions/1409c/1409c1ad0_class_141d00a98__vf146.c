/* class_141d00a98::vf146 @ 0x1409c1ad0
 * name: class_141d00a98::vf146 (vtable); C name class_141d00a98__vf146
 * 134 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c1ae0 class_141cfe248::vf146
 *   0x1409c1afa sub_14096d970
 *   0x1409c1b14 (indirect)
 *   0x1409c1b25 sub_1402e5da0
 *   0x1409c1b3f sub_1409b31a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500060 g_142500060 arg
 * class: class_141d00a98 (slot 146, overrides class_141cfe248::vf146; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 146 of 0x141d00a98 vtable_141d00a98 [code]
 *   slot 146 of 0x141d01150 vtable_141d01150 [code]
 *   slot 146 of 0x141d01808 vtable_141d01808 [code]
 * interface:
 *   signature: void class_141d00a98__vf146(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf209 at 0x1405c0c3a, through class_141b7eaa0::vf146
 */
struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct class_141d00a98; /* likely: a class, its layout is in types.h; fields used here: f0x358_64 */

struct s_1409b31a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c1ad0 class_141d00a98__vf146 (134 bytes)
// likely: that there is no result (heuristic)
void class_141d00a98__vf146(struct class_141d00a98 *this, struct s_14096d970_0 *a2)
{
    void *v1;

    class_141cfe248__vf146((struct class_141cfe248 *)this, a2);
    if (this->f0x358_64 != 0 && a2 != NULL) {
        v1 = (void *)sub_14096d970(a2);
        if ((uint8_t)VCALL(v1, 142)(v1, 1, 0) /* likely */ != 0) {
            sub_1402e5da0(&g_142500060, (void *)this + 856);
            this->f0x358_64 = 0;
            return;
        }
        sub_1409b31a0(this->f0x358_64);
    }
    this->f0x358_64 = 0;
    return;
}
