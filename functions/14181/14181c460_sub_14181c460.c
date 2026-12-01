/* sub_14181c460 @ 0x14181c460
 * 135 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181c48b (indirect)
 *   0x14181c498 (indirect)
 *   0x14181c4be (indirect)
 *   0x14181c4d2 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_142078778 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14181c460(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078778; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x1c_32, f0x20_8 */

struct s_14181c460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c460_32) == 40, "");

struct s_14181c460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c460_33) == 40, "");

// 0x14181c460 sub_14181c460 (135 bytes)
// likely: that there is no result (heuristic)
void sub_14181c460(struct class_142078778 *this)
{
    struct s_14181c460_32 *v1;
    void *v2, *v4;
    struct s_14181c460_33 *v3;

    if (this->f0x20_8 == 0) {
        if (this->f0x10_64 != 0) {
            v1 = *(ptr_u *)&g_1425578c8;
            if (v1 == NULL) {
                __trap("bp");
            }
            v2 = (void *)VCALL(&v1->f0x20_64, 5)((void *)v1 + 32) /* likely */;
            VCALL(v2, 5)(v2, this->f0x10_64) /* likely */;
        }
    }
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    v3 = *(ptr_u *)&g_1425578c8;
    if (v3 != NULL) {
        v4 = (void *)VCALL(&v3->f0x20_64, 5)((void *)v3 + 32) /* likely */;
        this->f0x10_64 = VCALL(v4, 2)(v4, 0x8000, 132) /* likely */;
        this->f0x1c_32 = 0x8000;
        return;
    }
    __trap("bp");
}
