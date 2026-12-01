/* class_142011a08::~class_142011a08 @ 0x1413e30c0
 * name: class_142011a08::~class_142011a08 (vtable); C name class_142011a08__dtor
 * 177 bytes, 17 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e3112 sub_14135f700
 *   0x1413e3120 sub_14135f700
 *   0x1413e312e sub_14135f700
 *   0x1413e313c sub_14135f700
 *   0x1413e314a sub_14135f700
 *   0x1413e315f sub_1413793c0
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011a08 g_142011a08 stored
 * destructor of class_142011a08 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142011a08__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a08; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x48_64, f0x68_64, f0x70_64 */

struct s_1413e30c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e30c0_32) == 32, "");

struct s_1413e30c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e30c0_33) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e30c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e30c0_34) == 16, "");

// 0x1413e30c0 class_142011a08__dtor (177 bytes)
// likely: that there is no result (heuristic)
void class_142011a08__dtor(struct class_142011a08 *this)
{
    uint64_t v1, v8;
    struct s_14135f700_0 *v2;
    struct s_14135f700_0 *v3;
    struct s_14135f700_0 *v4;
    struct s_14135f700_0 *v5;
    struct s_14135f700_0 *v6;
    struct s_1413e30c0_34 *v7;

    v1 = this->f0x10_64;
    this->vt = (void *)&g_142011a08;
    if (v1 != 0) {
        if (this->f0x18_64 != 0) {
            *(uint64_u *)(this->f0x10_64 + 24) = this->f0x18_64;
            *(uint64_u *)(this->f0x18_64 + 16) = this->f0x10_64;
            this->f0x10_64 = 0xffffffffffffffff;
            this->f0x18_64 = 0xffffffffffffffff;
        }
    }
    v2 = (struct s_14135f700_0 *)this->f0x70_64;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    v3 = (struct s_14135f700_0 *)this->f0x68_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    v4 = (struct s_14135f700_0 *)this->f0x48_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    v5 = (struct s_14135f700_0 *)this->f0x38_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = (struct s_14135f700_0 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    v7 = (struct s_1413e30c0_34 *)this->f0x20_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_64;
        v7->f0x8_64 = v8 - 1;
        if (v8 == 1) {
            sub_1413793c0(v7);
        }
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
