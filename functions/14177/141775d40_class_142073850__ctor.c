/* class_142073850::class_142073850 @ 0x141775d40
 * name: class_142073850::class_142073850 (vtable); C name class_142073850__ctor
 * 86 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141775d7d (indirect)
 *   0x141775d8b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142073850 g_142073850 addr|stored
 *   0x1425578c8 g_1425578c8 read 8
 * constructor candidate of class_142073850 [likely: installs]
 * interface:
 *   signature: i64@rax class_142073850__ctor(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073850; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x18_64 */

struct s_141775d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775d40_32) == 40, "");

// 0x141775d40 class_142073850__ctor (86 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_142073850__ctor(struct class_142073850 *this, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    struct s_141775d40_32 *v2;
    void *v3;

    this->vt = (void *)&g_142073850;
    if (this->f0x18_64 == 0 || this->f0x8_8 != 0) {
        v1 = (uint64_t)&g_142073850;
    } else {
        v2 = *(ptr_u *)&g_1425578c8;
        if (v2 == NULL) {
            __trap("bp");
        }
        v3 = (void *)VCALL(&v2->f0x20_64, 5)((void *)v2 + 32, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
        v1 = VCALL(v3, 5)(v3, this->f0x18_64) /* likely */;
    }
    return v1;
}
