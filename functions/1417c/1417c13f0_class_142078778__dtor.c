/* class_142078778::~class_142078778 @ 0x1417c13f0
 * name: class_142078778::~class_142078778 (vtable); C name class_142078778__dtor
 * 106 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c142d (indirect)
 *   0x1417c143b (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142073868 g_142073868 addr|stored
 *   0x142078778 g_142078778 stored
 *   0x1425578c8 g_1425578c8 read 8
 * destructor of class_142078778 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_142078778__dtor(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078778; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_8 */

struct s_1417c13f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c13f0_32) == 40, "");

// 0x1417c13f0 class_142078778__dtor (106 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142078778__dtor(struct class_142078778 *this, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1417c13f0_32 *v1;
    void *v2;

    this->vt = (void *)&g_142078778;
    if (this->f0x20_8 == 0) {
        if (this->f0x10_64 != 0) {
            v1 = *(ptr_u *)&g_1425578c8;
            if (v1 == NULL) {
                __trap("bp");
            }
            v2 = (void *)VCALL(&v1->f0x20_64, 5)((void *)v1 + 32, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
            VCALL(v2, 5)(v2, this->f0x10_64) /* likely */;
        }
    }
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->vt = (void *)&g_142073868;
    return;
}
