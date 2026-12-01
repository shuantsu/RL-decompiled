/* class_142014f60::~class_142014f60 @ 0x141445320
 * name: class_142014f60::~class_142014f60 (vtable); C name class_142014f60__dtor
 * 291 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144534a sub_1413a3fc0
 *   0x141445370 sub_14135f700
 *   0x1414453c5 (indirect)
 *   0x1414453dd sub_14135f700
 *   0x1414453e9 DeleteCriticalSection (import)
 *   0x1414453fa (indirect)
 *   0x141445409 (indirect)
 *   0x141445415 sub_14135f700
 *   0x14144541e sub_14135dd80
 *   0x141445427 class_142008360::~class_142008360
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142014f60 g_142014f60 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142014f60 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142014f60__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014f60; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0xb0_64, f0xf0_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141445320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141445320_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445320_32) == 16, "");

struct s_141445320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141445320_33) == 16, "");

// 0x141445320 class_142014f60__dtor (291 bytes)
// likely: that there is no result (heuristic)
void class_142014f60__dtor(struct class_142014f60 *this)
{
    uint64_t v1, v3;
    struct s_14135f700_0 *v2, *v9;
    struct s_141445320_32 *v4;
    void *v5, *v7, *v8;
    struct s_14135f700_0 *v6;

    this->vt = (void *)&g_142014f60;
    this->f0x8_32 = 2;
    sub_1413a3fc0(this->f0x68_64, this);
    v1 = (uint64_t)this == 0xffffffffffffffa8 ? 0 : (uint64_t)this + 48;
    this->f0x58_64 = v1;
    this->f0x60_64 = v1;
    v2 = (struct s_14135f700_0 *)this->f0x68_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (uint64_t)this + 232;
    this->f0x68_64 = 0;
    while (this->f0xf0_64 != v3) {
        v4 = (struct s_141445320_32 *)this->f0xf0_64;
        *(uint64_u *)(v4->f0x0_64 + 8) = v4->f0x8_64;
        *(uint64_u *)v4->f0x8_64 = v4->f0x0_64;
        v4->f0x0_64 = 0xffffffffffffffff;
        v4->f0x8_64 = 0xffffffffffffffff;
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v4) /* likely */;
    }
    this->f0x8_32 = 0;
    v6 = (struct s_14135f700_0 *)this->f0xb0_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    DeleteCriticalSection((void *)this + 136) /* likely */;
    v7 = (void *)this->f0x78_64;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7) /* likely */;
    }
    v8 = (void *)this->f0x70_64;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8) /* likely */;
    }
    v9 = (struct s_14135f700_0 *)this->f0x68_64;
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    sub_14135dd80((void *)this + 72);
    class_142008360__dtor((struct class_142008360 *)((uint64_t)this + 32));
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
