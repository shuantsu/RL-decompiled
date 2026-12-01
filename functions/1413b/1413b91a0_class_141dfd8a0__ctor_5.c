/* class_141dfd8a0::class_141dfd8a0 (5) @ 0x1413b91a0
 * name: class_141dfd8a0::class_141dfd8a0 (5) (vtable); C name class_141dfd8a0__ctor_5
 * 122 bytes, 9 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b91c2 sub_1413bd6c0
 *   0x1413b91d0 sub_14135f700
 *   0x1413b91de sub_14135f700
 *   0x1413b91ec sub_14135f700
 *   0x1413b91fa sub_14135f700
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 addr|stored
 *   0x142008448 g_142008448 stored
 *   0x14200fd78 g_14200fd78 stored
 *   0x14200fe60 g_14200fe60 stored
 * constructor candidate of class_141dfd8a0 [likely: installs]
 * interface:
 *   signature: void class_141dfd8a0__ctor_5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfd8a0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b91a0 class_141dfd8a0__ctor_5 (122 bytes)
// likely: that there is no result (heuristic)
void class_141dfd8a0__ctor_5(struct class_141dfd8a0 *this)
{
    struct s_14135f700_0 *v1;
    struct s_14135f700_0 *v2;
    struct s_14135f700_0 *v3;
    struct s_14135f700_0 *v4;

    this->vt = (void *)&g_14200fd78;
    this->f0x18_64 = (uint64_t)&g_14200fe60;
    sub_1413bd6c0(this->f0x38_64);
    v1 = (struct s_14135f700_0 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (struct s_14135f700_0 *)this->f0x28_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    v4 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x18_64 = (uint64_t)&g_142008448;
    this->vt = (void *)&g_141dfd8a0;
    return;
}
