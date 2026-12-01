/* sub_141466ce0 @ 0x141466ce0
 * 309 bytes, 20 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141466d18 sub_14135f700
 *   0x141466d38 (indirect)
 *   0x141466d47 sub_14135f700
 *   0x141466d58 sub_14135f700
 *   0x141466d69 sub_14135f700
 *   0x141466d7f (indirect)
 *   0x141466d93 (indirect)
 *   0x141466da2 sub_14135f700
 *   0x141466db3 sub_14135f700
 *   0x141466ddb sub_14135f700
 *   0x141466dfb (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142015948 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141466ce0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015948; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_64, f0x120_64, f0x128_64, f0x130_64, f0x148_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct class_142015930; /* likely: a class, its layout is in types.h */

struct class_142015938; /* likely: a class, its layout is in types.h */

struct class_142015940; /* likely: a class, its layout is in types.h */

// 0x141466ce0 sub_141466ce0 (309 bytes)
// likely: that there is no result (heuristic)
void sub_141466ce0(struct class_142015948 *this)
{
    uint64_t v1, v12;
    void *v2, *v4, *v8, *v9, *v13, *v15;
    struct s_14135f700_0 *v3;
    struct class_142015930 *v5;
    struct class_142015930 *v6;
    struct class_142015930 *v7;
    struct class_142015938 *v10;
    struct class_142015940 *v11;
    struct s_14135f700_0 *v14;

    v1 = this->f0x180_64;
    v2 = (void *)(this->f0x178_64 + ((v1 - 1) << 3));
    while (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        v2 = v2 - 8;
        v1 = v1 - 1;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, this->f0x178_64) /* likely */;
    v5 = (struct class_142015930 *)this->f0x170_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = (struct class_142015930 *)this->f0x168_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    v7 = (struct class_142015930 *)this->f0x160_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    v8 = *(ptr_u *)&g_14251f348;
    VCALL(v8, 12)(v8, this->f0x148_64) /* likely */;
    v9 = *(ptr_u *)&g_14251f348;
    VCALL(v9, 12)(v9, this->f0x130_64) /* likely */;
    v10 = (struct class_142015938 *)this->f0x128_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    v11 = (struct class_142015940 *)this->f0x120_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    v12 = this->f0x110_64;
    v13 = (void *)(this->f0x108_64 + ((v12 - 1) << 3));
    while (v12 != 0) {
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            sub_14135f700(v14);
        }
        v13 = v13 - 8;
        v12 = v12 - 1;
    }
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, this->f0x108_64) /* likely */;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
