/* class_142027860::class_142027860 (3) @ 0x14154f030
 * name: class_142027860::class_142027860 (3) (vtable); C name class_142027860__ctor_3
 * 87 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154f075 sub_141543270
 * tail calls:
 *   class_142027670::class_142027670 (3)
 *   class_142027670::class_142027670 (3)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027860 g_142027860 stored
 * constructor candidate of class_142027860 [likely: installs]
 * interface:
 *   signature: void class_142027860__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027860; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14154f030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f030_32) == 36, "");

// 0x14154f030 class_142027860__ctor_3 (87 bytes)
// likely: that there is no result (heuristic)
void class_142027860__ctor_3(struct class_142027860 *this)
{
    struct s_14154f030_32 *v1;
    uint32_t v2;

    this->vt = (void *)&g_142027860;
    v1 = (struct s_14154f030_32 *)this->f0x40_64;
    if (v1 == NULL) {
        class_142027670__ctor_3((struct class_142027670 *)this); return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        this->f0x40_64 = (uint64_t)v1 - 1;
        class_142027670__ctor_3((struct class_142027670 *)this); return;
    }
    v2 = v1->f0x20_32;
    if ((v2 & 0x3fffff) != 0) {
        v1->f0x20_32 = v2 - 1;
        sub_141543270(v1);
    }
    class_142027670__ctor_3((struct class_142027670 *)this); return;
}
