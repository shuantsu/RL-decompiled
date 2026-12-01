/* class_142010358::~class_142010358 @ 0x1413c0f20
 * name: class_142010358::~class_142010358 (vtable); C name class_142010358__dtor
 * 328 bytes, 33 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c0f5f sub_14137b5a0
 *   0x1413c0f84 (indirect)
 *   0x1413c0fa6 (indirect)
 *   0x1413c0fb2 sub_14135f700
 *   0x1413c0fc0 sub_14135f700
 *   0x1413c0fce sub_14135f700
 *   0x1413c0fdc sub_14135f700
 *   0x1413c0fea sub_14135f700
 *   0x1413c0ff8 sub_14135f700
 *   0x1413c1006 sub_14135f700
 *   0x1413c1014 sub_14135f700
 *   0x1413c1022 sub_14135f700
 *   0x1413c1030 sub_14135f700
 *   0x1413c103e sub_14135f700
 *   0x1413c104c sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010358 g_142010358 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142010358 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142010358__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010358; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x80_64, f0x88_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c0f20 class_142010358__dtor (328 bytes)
// likely: that there is no result (heuristic)
void class_142010358__dtor(struct class_142010358 *this)
{
    uint64_t v1, v4;
    void *v2, *v5, *v6, *v7, *v9;
    struct s_14137b5a0_0 *v3;
    uint32_t v8;
    struct s_14135f700_0 *v10;
    struct s_14135f700_0 *v11;
    struct s_14135f700_0 *v12;
    struct s_14135f700_0 *v13;
    struct s_14135f700_0 *v14;
    struct s_14135f700_0 *v15;
    struct s_14135f700_0 *v16;
    struct s_14135f700_0 *v17;
    struct s_14135f700_0 *v18;
    struct s_14135f700_0 *v19;
    struct s_14135f700_0 *v20;
    struct s_14135f700_0 *v21;

    this->vt = (void *)&g_142010358;
    v1 = this->f0x88_64;
    v2 = (void *)(this->f0x80_64 + ((v1 - 1) << 3));
    while (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14137b5a0(v3);
        }
        v2 = v2 - 8;
        v1 = v1 - 1;
    }
    v4 = this->f0x80_64;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v4) /* likely */;
    }
    v6 = (void *)(this->f0x70_64 & 0xfffffffffffffffc);
    v7 = v6 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v6) /* likely */;
    }
    v10 = (struct s_14135f700_0 *)this->f0x68_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    v11 = (struct s_14135f700_0 *)this->f0x60_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    v12 = (struct s_14135f700_0 *)this->f0x58_64;
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    v13 = (struct s_14135f700_0 *)this->f0x50_64;
    if (v13 != NULL) {
        sub_14135f700(v13);
    }
    v14 = (struct s_14135f700_0 *)this->f0x48_64;
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    v15 = (struct s_14135f700_0 *)this->f0x40_64;
    if (v15 != NULL) {
        sub_14135f700(v15);
    }
    v16 = (struct s_14135f700_0 *)this->f0x38_64;
    if (v16 != NULL) {
        sub_14135f700(v16);
    }
    v17 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v17 != NULL) {
        sub_14135f700(v17);
    }
    v18 = (struct s_14135f700_0 *)this->f0x28_64;
    if (v18 != NULL) {
        sub_14135f700(v18);
    }
    v19 = (struct s_14135f700_0 *)this->f0x20_64;
    if (v19 != NULL) {
        sub_14135f700(v19);
    }
    v20 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v20 != NULL) {
        sub_14135f700(v20);
    }
    v21 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v21 != NULL) {
        sub_14135f700(v21);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
