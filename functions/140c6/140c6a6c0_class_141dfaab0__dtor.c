/* class_141dfaab0::~class_141dfaab0 @ 0x140c6a6c0
 * name: class_141dfaab0::~class_141dfaab0 (vtable); C name class_141dfaab0__dtor
 * 439 bytes, 21 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6a725 (indirect)
 *   0x140c6a733 (indirect)
 *   0x140c6a745 sub_14135f700
 *   0x140c6a758 sub_140cf4ca0
 *   0x140c6a769 sub_14135f700
 *   0x140c6a77f sub_140cd59e0
 *   0x140c6a790 sub_14135f700
 *   0x140c6a7a8 sub_14135f700
 *   0x140c6a7c5 (indirect)
 *   0x140c6a7e7 (indirect)
 *   0x140c6a804 (indirect)
 *   0x140c6a817 sub_14135f700
 *   0x140c6a824 sub_140c6abf0
 *   0x140c6a830 sub_140c6a4c0
 *   0x140c6a83c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140c6a844 class_141dfa8e8::~class_141dfa8e8
 *   0x140c6a850 class_141b7b258::~class_141b7b258
 * tail calls:
 *   sub_140c6a880
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfaab0 g_141dfaab0 stored
 *   0x141dfad48 g_141dfad48 addr|stored
 *   0x142325f78 g_142325f78 read|write 8
 *   0x142325f90 g_142325f90 read|write 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141dfaab0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141dfaab0__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x20_64, f0x90_64, f0x45c8_64, f0x45e0_64, f0x45e8_64 */

struct s_140c6a6c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140c6a6c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6a6c0_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf4ca0_0; /* likely: accessed elsewhere (types.h) */

struct class_141dfa8e8; /* likely: a class, its layout is in types.h */

// 0x140c6a6c0 class_141dfaab0__dtor (439 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__dtor(struct class_141dfaab0 *this)
{
    void *v1, *v10, *v12;
    struct class_141dfa8e8 *v2;
    struct s_140c6a6c0_32 *v3, *v4;
    struct s_14135f700_0 *v5;
    struct s_140cf4ca0_0 *v6, *v13;
    struct s_14135f700_0 *v7;
    struct s_14135f700_0 *v8;
    uint64_t v9, v11;

    this->vt = (void *)&g_141dfaab0;
    v1 = (void *)this + 800;
    *(ptr_u *)v1 = (void *)&g_141dfad48;
    if ((this->f0x10_8 & 1) == 0) {
        v2 = (void *)this + 840;
    } else {
        v3 = (struct s_140c6a6c0_32 *)this->f0x20_64;
        while ((uint64_t)v3 != ((uint64_t)this == 0xffffffffffffffe8 ? 0 : (uint64_t)&this->f0x10_8)) {
            v4 = (struct s_140c6a6c0_32 *)v3->f0x10_64;
            VCALL(v3, 1)(v3, 1) /* likely */;
            v3 = v4;
        }
        this->vt->vf27(this) /* likely */;
        v5 = (struct s_14135f700_0 *)this->f0x90_64;
        if (v5 != NULL) {
            sub_14135f700(v5);
        }
        this->f0x90_64 = 0;
        sub_140cf4ca0(this->f0x45c8_64);
        v6 = (struct s_140cf4ca0_0 *)this->f0x45c8_64;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        this->f0x45c8_64 = 0;
        v2 = (void *)this + 840;
        sub_140cd59e0(v2);
        v7 = *(ptr_u *)&g_142325f78;
        if (v7 != NULL) {
            sub_14135f700(v7);
        }
        *(uint64_u *)&g_142325f78 = 0;
        v8 = *(ptr_u *)&g_142325f90;
        if (v8 != NULL) {
            sub_14135f700(v8);
        }
        *(uint64_u *)&g_142325f90 = 0;
        this->f0x10_32 = 0;
        VCALL(v1, 7)(v1) /* likely */;
    }
    v9 = this->f0x45e8_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 239)(v10, v9) /* likely */;
    }
    v11 = this->f0x45e0_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 239)(v12, v11) /* likely */;
    }
    v13 = (struct s_140cf4ca0_0 *)this->f0x45c8_64;
    if (v13 != NULL) {
        sub_14135f700(v13);
    }
    sub_140c6abf0((void *)this + 0x33f8);
    sub_140c6a4c0((void *)this + 1672);
    AK__TempAlloc__DumpTempAllocsToFile();
    class_141dfa8e8__dtor(v2);
    class_141b7b258__dtor((struct class_141b7b258 *)v1);
    sub_140c6a880(this); return;
}
