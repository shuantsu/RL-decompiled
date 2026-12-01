/* class_142011e78::class_142011e78 (2) @ 0x1413e8120
 * name: class_142011e78::class_142011e78 (2) (vtable); C name class_142011e78__ctor_2
 * 143 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e813f sub_1413eed60
 *   0x1413e814d sub_14135f700
 *   0x1413e8163 sub_14137b5a0
 *   0x1413e817b sub_14135f700
 *   0x1413e819f (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011e78 g_142011e78 stored
 *   0x142011e80 g_142011e80 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142011e78 [likely: installs]
 * interface:
 *   signature: void class_142011e78__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011e78; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x30_64, f0x38_64 */

struct s_1413eed60_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e8120 class_142011e78__ctor_2 (143 bytes)
// likely: that there is no result (heuristic)
void class_142011e78__ctor_2(struct class_142011e78 *this)
{
    struct s_1413eed60_0 *v1;
    struct s_14135f700_0 *v2, *v4;
    struct s_14137b5a0_0 *v3;
    void *v5, *v6, *v8;
    uint32_t v7;

    this->vt = (void *)&g_142011e80;
    v1 = (struct s_1413eed60_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1413eed60(v1, this);
    }
    v2 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    this->f0x30_64 = 0;
    v3 = (struct s_14137b5a0_0 *)this->f0x38_64;
    if (v3 != NULL) {
        sub_14137b5a0(v3);
    }
    this->vt = (void *)&g_142011e78;
    v4 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    v5 = (void *)(this->f0x20_64 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
