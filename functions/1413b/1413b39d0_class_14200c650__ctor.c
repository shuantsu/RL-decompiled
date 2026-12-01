/* class_14200c650::class_14200c650 @ 0x1413b39d0
 * name: class_14200c650::class_14200c650 (vtable); C name class_14200c650__ctor
 * 83 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b3a02 (indirect)
 *   0x1413b3a0e sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c650 g_14200c650 addr|stored
 *   0x14200fb08 g_14200fb08 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200c650 [likely: installs]
 * interface:
 *   signature: void class_14200c650__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c650; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b39d0 class_14200c650__ctor (83 bytes)
// likely: that there is no result (heuristic)
void class_14200c650__ctor(struct class_14200c650 *this)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    struct s_14135f700_0 *v5;

    v1 = (void *)(*(uint64_u *)((void *)this + 48) & 0xfffffffffffffffc);
    this->vt = (void *)&g_14200fb08;
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    v5 = *(ptr_u *)((void *)this + 32);
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    this->vt = (void *)&g_14200c650;
    return;
}
