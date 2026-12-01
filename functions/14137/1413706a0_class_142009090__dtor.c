/* class_142009090::~class_142009090 @ 0x1413706a0
 * name: class_142009090::~class_142009090 (vtable); C name class_142009090__dtor
 * 186 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137071a (indirect)
 *   0x14137074a (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142009090 g_142009090 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142009090 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142009090__dtor(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009090; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x68_64, f0x80_64 */

struct s_1413706a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413706a0_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413706a0_32) == 16, "");

struct s_1413706a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413706a0_33) == 16, "");

// 0x1413706a0 class_142009090__dtor (186 bytes)
// likely: that there is no result (heuristic)
void class_142009090__dtor(struct class_142009090 *this)
{
    uint64_t v1, v3, v5;
    struct s_1413706a0_32 *v2;
    void *v4, *v6;

    v1 = (uint64_t)this + 96;
    this->vt = (void *)&g_142009090;
    while (this->f0x68_64 != v1) {
        v2 = (struct s_1413706a0_32 *)this->f0x68_64;
        *(uint64_u *)(v2->f0x0_64 + 8) = v2->f0x8_64;
        *(uint64_u *)v2->f0x8_64 = v2->f0x0_64;
        v2->f0x0_64 = 0xffffffffffffffff;
        v2->f0x8_64 = 0xffffffffffffffff;
        this->f0x18_64 = this->f0x18_64 - 4064;
        this->f0x20_64 = this->f0x20_64 - 1;
        v3 = this->f0x80_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v3) /* likely */;
        }
        this->f0x80_64 = (uint64_t)v2;
    }
    v5 = this->f0x80_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v5) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
