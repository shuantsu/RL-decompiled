/* class_14200f3e8::~class_14200f3e8 @ 0x1413ad760
 * name: class_14200f3e8::~class_14200f3e8 (vtable); C name class_14200f3e8__dtor
 * 125 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ad7b2 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200f3e8 g_14200f3e8 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * destructor of class_14200f3e8 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_14200f3e8__dtor(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f3e8; /* likely: a class, its layout is in types.h */

struct s_1413ad760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ad760_32) == 16, "");

// 0x1413ad760 class_14200f3e8__dtor (125 bytes)
// likely: that there is no result (heuristic)
void class_14200f3e8__dtor(struct class_14200f3e8 *this)
{
    void *v1, *v7;
    struct s_1413ad760_32 *v2;
    uint64_t v3, v4, v5, v6;

    v1 = (void *)this + 32;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        this->vt = (void *)&g_14200f3e8;
        return;
    }
    v3 = 0;
    v4 = v2->f0x8_64 + 1;
    do {
        v5 = *(uint64_u *)v1 + v3 + 16;
        if (*(uint64_u *)v5 != -2) {
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        }
        v3 = v3 + 40;
        v4 = v4 - 1;
    } while (v4 != 0);
    v6 = *(uint64_u *)v1;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v6) /* likely */;
    }
    *(uint64_u *)v1 = 0;
    this->vt = (void *)&g_14200f3e8;
    return;
}
