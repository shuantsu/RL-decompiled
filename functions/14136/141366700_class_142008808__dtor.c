/* class_142008808::~class_142008808 @ 0x141366700
 * name: class_142008808::~class_142008808 (vtable); C name class_142008808__dtor
 * 248 bytes, 18 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136675e sub_14136aa60
 *   0x1413667c0 (indirect)
 *   0x1413667cc sub_14135f700
 *   0x1413667dd (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420087d8 g_1420087d8 stored
 *   0x142008808 g_142008808 stored
 *   0x142008818 g_142008818 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142008808 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142008808__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008808; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x58_64, f0x60_64, f0xa0_64, f0xa8_64 */

struct s_14136aa60_0; /* likely: accessed elsewhere (types.h) */

struct s_141366700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366700_32) == 24, "");

struct s_141366700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141366700_33) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141366700 class_142008808__dtor (248 bytes)
// likely: that there is no result (heuristic)
void class_142008808__dtor(struct class_142008808 *this)
{
    uint64_t v1;
    void *v2, *v4, *v6;
    struct s_14136aa60_0 *v3;
    struct s_14135f700_0 *v5;

    v1 = this->f0xa0_64;
    this->vt = (void *)&g_142008808;
    this->f0x10_64 = (uint64_t)&g_142008818;
    if (v1 < 3) {
        v2 = (void *)this + 168;
    } else {
        v2 = (void *)this->f0xa8_64;
    }
    while (v1 != 0) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_14136aa60(v3, this) /* likely */;
        }
        v2 = v2 + 8;
        v1 = v1 - 1;
    }
    if (this->f0x28_64 != 0) {
        *(uint64_u *)(this->f0x18_64 + 16) = this->f0x20_64;
        *(uint64_u *)(this->f0x20_64 + 8) = this->f0x18_64;
        this->f0x18_64 = 0xffffffffffffffff;
        this->f0x20_64 = 0xffffffffffffffff;
    }
    if (this->f0xa0_64 >= 3) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, this->f0xa8_64) /* likely */;
    }
    v5 = (struct s_14135f700_0 *)this->f0x60_64;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = (void *)this->f0x58_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6) /* likely */;
    }
    this->f0x10_64 = (uint64_t)&g_1420087d8;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
