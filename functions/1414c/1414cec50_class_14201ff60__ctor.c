/* class_14201ff60::class_14201ff60 @ 0x1414cec50
 * name: class_14201ff60::class_14201ff60 (vtable); C name class_14201ff60__ctor
 * 179 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cec5d class_14201a758::class_14201a758 (7)
 *   0x1414cec81 sub_14135f700
 *   0x1414cecaa (indirect)
 *   0x1414cecc6 class_1420154c0::class_1420154c0 (2)
 *   0x1414cecd7 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14201ff60 g_14201ff60 stored
 *   0x14201ffa8 g_14201ffa8 stored
 *   0x1420207c0 g_1420207c0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14201ff60 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201ff60__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201ff60; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414d3650_1; /* likely: accessed elsewhere (types.h) */

struct class_1420154c0; /* likely: a class, its layout is in types.h */

// 0x1414cec50 class_14201ff60__ctor (179 bytes)
// likely: the result (heuristic)
struct class_14201ff60 *class_14201ff60__ctor(struct class_14201ff60 *this, struct s_1414d3650_1 *a2)
{
    void *v1, *v2;
    struct class_1420154c0 *v3;
    struct class_1420154c0 *v4, *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201ff60;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201ffa8;
    this->f0x68_64 = 0;
    this->f0x68_64 = 0;
    v2 = *(ptr_u *)&g_14251f348;
    shadow_0 = 2;
    v3 = (struct class_1420154c0 *)VCALL(v2, 14)(v2, this, 72, &shadow_0) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct class_1420154c0 *)class_1420154c0__ctor_2(v3, 4.0f, 4.0f, 1);
    }
    v5 = (struct class_1420154c0 *)this->f0x68_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    this->f0x68_64 = (uint64_t)v4;
    this->vt = (void *)&g_14201ff60;
    *(ptr_u *)v1 = (void *)&g_1420207c0;
    return this;
}
