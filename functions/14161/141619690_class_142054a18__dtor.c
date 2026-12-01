/* class_142054a18::~class_142054a18 @ 0x141619690
 * name: class_142054a18::~class_142054a18 (vtable); C name class_142054a18__dtor
 * 275 bytes, 14 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416196ac sub_14165bce0
 *   0x1416196d8 sub_14135f700
 *   0x1416196f8 (indirect)
 *   0x141619702 DeleteCriticalSection (import)
 *   0x14161970e DeleteCriticalSection (import)
 *   0x14161971a sub_141745020
 *   0x141619726 DeleteCriticalSection (import)
 *   0x14161974d (indirect)
 *   0x141619759 sub_14135f700
 *   0x141619762 DeleteCriticalSection (import)
 *   0x141619770 sub_14135f700
 *   0x141619779 DeleteCriticalSection (import)
 *   0x141619787 sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142054a18 g_142054a18 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142054a18 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142054a18__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054a18; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_64, f0x78_64, f0x88_64, f0x138_64, f0x140_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141619690 class_142054a18__dtor (275 bytes)
// likely: that there is no result (heuristic)
void class_142054a18__dtor(struct class_142054a18 *this)
{
    uint64_t v1;
    void *v2, *v4, *v5, *v6, *v8;
    struct s_14135f700_0 *v3;
    uint32_t v7;
    struct s_14135f700_0 *v9;
    struct s_14135f700_0 *v10;
    struct s_14135f700_0 *v11;

    this->vt = (void *)&g_142054a18;
    sub_14165bce0(this);
    v1 = this->f0x140_64;
    v2 = (void *)(this->f0x138_64 + ((v1 - 1) << 3));
    while (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
        v2 = v2 - 8;
        v1 = v1 - 1;
    }
    v4 = *(ptr_u *)&g_14251f348;
    VCALL(v4, 12)(v4, this->f0x138_64) /* likely */;
    DeleteCriticalSection((void *)this + 272) /* likely */;
    DeleteCriticalSection((void *)this + 224) /* likely */;
    sub_141745020((void *)this + 184);
    DeleteCriticalSection((void *)this + 144) /* likely */;
    v5 = (void *)(this->f0x88_64 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    v9 = (struct s_14135f700_0 *)this->f0x78_64;
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    DeleteCriticalSection((void *)this + 80) /* likely */;
    v10 = (struct s_14135f700_0 *)this->f0x48_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    DeleteCriticalSection((void *)this + 32) /* likely */;
    v11 = (struct s_14135f700_0 *)this->f0x18_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
