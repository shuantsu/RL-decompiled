/* class_142012460::~class_142012460 @ 0x1413f56e0
 * name: class_142012460::~class_142012460 (vtable); C name class_142012460__dtor
 * 135 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f56fc sub_14135f700
 *   0x1413f570d sub_1413f5650
 *   0x1413f5731 (indirect)
 *   0x1413f573d sub_14135f720
 *   0x1413f574b sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8c0 g_141dfd8c0 stored
 *   0x142012460 g_142012460 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142012460 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142012460__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_64, f0x40_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f56e0 class_142012460__dtor (135 bytes)
// likely: that there is no result (heuristic)
void class_142012460__dtor(struct class_142012460 *this)
{
    struct s_14135f700_0 *v1, *v7;
    void *v2, *v3, *v5;
    uint32_t v4;
    struct s_14135f720_0 *v6;

    this->vt = (void *)&g_142012460;
    v1 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    this->f0x18_64 = 0;
    sub_1413f5650((void *)this + 80);
    v2 = (void *)(this->f0x40_64 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    v6 = (struct s_14135f720_0 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_14135f720(v6);
    }
    v7 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    this->vt = (void *)&g_141dfd8c0;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
