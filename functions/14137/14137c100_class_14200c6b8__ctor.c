/* class_14200c6b8::class_14200c6b8 @ 0x14137c100
 * name: class_14200c6b8::class_14200c6b8 (vtable); C name class_14200c6b8__ctor
 * 654 bytes, 34 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137c175 sub_1413950a0
 *   0x14137c18e sub_14135f680
 *   0x14137c19c sub_14135f700
 *   0x14137c1b6 (indirect)
 *   0x14137c1fd sub_1413950a0
 *   0x14137c20b sub_14135f700
 *   0x14137c222 sub_14135f700
 *   0x14137c245 (indirect)
 *   0x14137c274 sub_141381410
 *   0x14137c281 sub_14135f700
 *   0x14137c297 (indirect)
 *   0x14137c2a4 class_14200d318::class_14200d318
 *   0x14137c2c4 (indirect)
 *   0x14137c2cf sub_14135f700
 *   0x14137c2e5 (indirect)
 *   0x14137c2f0 class_14200f7e8::class_14200f7e8
 *   0x14137c310 (indirect)
 *   0x14137c31b sub_14135f700
 *   0x14137c331 (indirect)
 *   0x14137c33c class_14200f810::class_14200f810
 *   0x14137c347 sub_1413b1dc0
 *   0x14137c362 (indirect)
 *   0x14137c36d sub_14135f700
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd5e8 g_141dfd5e8 stored
 *   0x142008448 g_142008448 stored
 *   0x14200c660 g_14200c660 stored
 *   0x14200c668 g_14200c668 stored
 *   0x14200c690 g_14200c690 stored
 *   0x14200c6b8 g_14200c6b8 stored
 *   0x14200c6c0 g_14200c6c0 stored
 *   0x14200c6e8 g_14200c6e8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200c6b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200c6b8__ctor(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c558; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_14200c6b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x68_8 */

struct class_14200c560; /* likely: a class, its layout is in types.h */

struct class_14200c660; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_64, f0x28_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct class_141dfd5e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct class_14200d318; /* likely: a class, its layout is in types.h */

struct class_14200f7e8; /* likely: a class, its layout is in types.h */

struct class_14200f810; /* likely: a class, its layout is in types.h */

// 0x14137c100 class_14200c6b8__ctor (654 bytes)
// likely: the result (heuristic)
struct class_14200c6b8 *class_14200c6b8__ctor(struct class_14200c6b8 *this, struct class_14200c558 *a2, uint8_t a3)
{
    struct class_14200c560 *v1, *v2;
    void *v3, *v5, *v8, *v10, *v13, *v14, *v17, *v18, *v22;
    struct class_14200c660 *v4, *v7;
    struct s_14135f700_0 *v6;
    struct class_141dfd5e8 *v9;
    struct class_14200d318 *v11;
    struct class_14200d318 *v12;
    struct class_14200f7e8 *v15;
    struct class_14200f7e8 *v16;
    struct class_14200f810 *v19;
    struct class_14200f810 *v20;
    struct class_14200f810 *v21;

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200c6b8;
    this->f0x8_32 = 1;
    this->class_142008448_base.vt = (void *)&g_14200c6c0;
    this->f0x18_64 = (uint64_t)&g_14200c6e8;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = (uint64_t)&this->f0x30_64;
    this->f0x38_64 = (uint64_t)&this->f0x30_64;
    sub_1413950a0((void *)this + 64, 0) /* likely */;
    this->f0x68_8 = a3;
    if (a2 != NULL) {
        v1 = (struct class_14200c560 *)a2->f0x10_64;
        if (v1 != NULL) {
            sub_14135f680(v1);
        }
        v2 = (struct class_14200c560 *)this->f0x28_64;
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        this->f0x28_64 = (uint64_t)v1;
    }
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (struct class_14200c660 *)VCALL(v3, 10)(v3, 88, 0) /* likely */;
    if (v4 != NULL) {
        v4->vt = (void *)&g_141dfa7f0;
        v4->f0x8_32 = 1;
        v5 = (void *)v4 + 16;
        *(ptr_u *)v5 = (void *)&g_142008448;
        v4->vt = (void *)&g_14200c660;
        *(ptr_u *)v5 = (void *)&g_14200c668;
        v4->f0x18_64 = (uint64_t)&g_14200c690;
        v4->f0x20_64 = 0;
        v4->f0x28_64 = 0;
        sub_1413950a0((void *)v4 + 48, 0) /* likely */;
        v6 = (struct s_14135f700_0 *)v4->f0x20_64;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        v4->f0x20_64 = 0;
    }
    v7 = (struct class_14200c660 *)this->f0x20_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    this->f0x20_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return this;
    }
    v8 = *(ptr_u *)&g_14251f348;
    v9 = (struct class_141dfd5e8 *)VCALL(v8, 10)(v8, 16, 0) /* likely */;
    if (v9 != NULL) {
        v9->vt = (void *)&g_141dfa7f0;
        v9->f0x8_32 = 1;
        v9->vt = (void *)&g_141dfd5e8;
    }
    sub_141381410(this->f0x20_64 + 16, v9);
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    v10 = *(ptr_u *)&g_14251f348;
    v11 = (struct class_14200d318 *)VCALL(v10, 10)(v10, 32, 0) /* likely */;
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct class_14200d318 *)class_14200d318__ctor(v11, 0);
    }
    v13 = (void *)(this->f0x20_64 + 16);
    VCALL(v13, 2)(v13, 11, v12) /* likely */;
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    v14 = *(ptr_u *)&g_14251f348;
    v15 = (struct class_14200f7e8 *)VCALL(v14, 10)(v14, 64, 0) /* likely */;
    if (v15 == NULL) {
        v16 = NULL;
    } else {
        v16 = (struct class_14200f7e8 *)class_14200f7e8__ctor(v15);
    }
    v17 = (void *)(this->f0x20_64 + 16);
    VCALL(v17, 2)(v17, 22, v16) /* likely */;
    if (v16 != NULL) {
        sub_14135f700(v16);
    }
    v18 = *(ptr_u *)&g_14251f348;
    v19 = (struct class_14200f810 *)VCALL(v18, 10)(v18, 48, 0) /* likely */;
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v20 = (struct class_14200f810 *)class_14200f810__ctor(v19);
    }
    v21 = (struct class_14200f810 *)sub_1413b1dc0(v20);
    v22 = (void *)(this->f0x20_64 + 16);
    VCALL(v22, 2)(v22, 23, v21) /* likely */;
    if (v21 != NULL) {
        sub_14135f700(v21);
    }
    return this;
}
