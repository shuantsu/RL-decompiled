/* class_14202fe58::class_14202fe58 @ 0x141592100
 * name: class_14202fe58::class_14202fe58 (vtable); C name class_14202fe58__ctor
 * 142 bytes, 13 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159211c sub_14137b5a0
 *   0x141592135 (indirect)
 *   0x141592149 sub_14137b5a0
 *   0x14159215f sub_14137b5a0
 *   0x141592170 (indirect)
 *   0x14159217c sub_14137b5a0
 * tail calls:
 *   class_142027670::class_142027670 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202fe58 g_14202fe58 stored
 * constructor candidate of class_14202fe58 [likely: installs]
 * interface:
 *   signature: void class_14202fe58__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202fe58; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct class_14200e958; /* likely: a class, its layout is in types.h */

// 0x141592100 class_14202fe58__ctor (142 bytes)
// likely: that there is no result (heuristic)
void class_14202fe58__ctor(struct class_14202fe58 *this)
{
    struct s_14137b5a0_0 *v1, *v6;
    struct class_14200e958 *v2, *v5;
    struct s_14137b5a0_0 *v3, *v4;

    this->vt = (void *)&g_14202fe58;
    v1 = (struct s_14137b5a0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14137b5a0(v1);
    }
    this->f0x40_64 = 0;
    v2 = (struct class_14200e958 *)this->f0x48_64;
    if (v2 != NULL) {
        v2->vt->vf2(v2) /* likely */;
    }
    this->f0x48_64 = 0;
    v3 = (struct s_14137b5a0_0 *)this->f0x50_64;
    if (v3 != NULL) {
        sub_14137b5a0(v3);
    }
    this->f0x50_64 = 0;
    v4 = (struct s_14137b5a0_0 *)this->f0x50_64;
    if (v4 != NULL) {
        sub_14137b5a0(v4);
    }
    v5 = (struct class_14200e958 *)this->f0x48_64;
    if (v5 != NULL) {
        v5->vt->vf2(v5) /* likely */;
    }
    v6 = (struct s_14137b5a0_0 *)this->f0x40_64;
    if (v6 != NULL) {
        sub_14137b5a0(v6);
    }
    class_142027670__ctor_3((struct class_142027670 *)this); return;
}
