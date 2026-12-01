/* class_142051af0::~class_142051af0 @ 0x141617bf0
 * name: class_142051af0::~class_142051af0 (vtable); C name class_142051af0__dtor
 * 174 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141617c14 sub_1416246a0
 *   0x141617c25 sub_14135f700
 *   0x141617c78 (indirect)
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027578 g_142027578 stored
 *   0x142051af0 g_142051af0 stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_142051af0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142051af0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051af0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x88_64, f0x94_8, f0x98_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141617bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617bf0_32) == 16, "");

// 0x141617bf0 class_142051af0__dtor (174 bytes)
// likely: that there is no result (heuristic)
void class_142051af0__dtor(struct class_142051af0 *this)
{
    struct s_14135f700_0 *v1;
    struct s_141617bf0_32 *v2;
    uint64_t v3, v4, v5, v6;
    void *v7;

    this->f0x94_8 = this->f0x94_8 | 0x20;
    this->vt = (void *)&g_142051af0;
    sub_1416246a0(this, 2, 0, 0);
    v1 = (struct s_14135f700_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    v2 = (struct s_141617bf0_32 *)this->f0x88_64;
    if (v2 == NULL) {
        this->f0x58_64 = (uint64_t)&g_142027578;
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
    }
    v3 = 0;
    v4 = v2->f0x8_64 + 1;
    do {
        v5 = this->f0x88_64 + v3 + 16;
        if (*(uint64_u *)v5 != -2) {
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        }
        v3 = v3 + 32;
        v4 = v4 - 1;
    } while (v4 != 0);
    v6 = this->f0x88_64;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v6) /* likely */;
    }
    this->f0x88_64 = 0;
    this->f0x58_64 = (uint64_t)&g_142027578;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
