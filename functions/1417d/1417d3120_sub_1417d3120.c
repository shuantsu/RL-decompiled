/* sub_1417d3120 @ 0x1417d3120
 * 164 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd3e4
 * calls:
 *   0x1417d315e (indirect)
 *   0x1417d3178 class_142081c60::class_142081c60
 *   0x1417d318a sub_14180bd60
 *   0x1417d3198 sub_14180bf00
 *   0x1417d31b1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417d3120(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x660_64, f0x8a8_32 */

struct class_142081c60; /* likely: a class, its layout is in types.h */

// 0x1417d3120 sub_1417d3120 (164 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1417d3120(struct class_14207a490 *this, uint32_t a2, uint32_t a3, uint64_t a4)
{
    void *v1;
    struct class_142081c60 *v2, *v3;

    if (this->f0x660_64 == 0) {
        v1 = *(ptr_u *)&g_1425578d0;
        v2 = (struct class_142081c60 *)VCALL(v1, 2)(v1, 32, 66, a4, 0xfffffffffffffffe) /* likely */;
        if (v2 != NULL) {
            v2 = (struct class_142081c60 *)class_142081c60__ctor(v2, (void *)this + 1616, this);
        }
        this->f0x660_64 = (uint64_t)v2;
        sub_14180bd60(v2, a2);
        sub_14180bf00(this->f0x660_64, a3);
        v3 = (struct class_142081c60 *)this->f0x660_64;
        v3->vt->vf2_SetThreadAffinityMask(v3, this->f0x8a8_32, 0xffffffff) /* likely */;
    }
    return;
}
