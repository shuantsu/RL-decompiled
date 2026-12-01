/* class_14200eb88::class_14200eb88 (2) @ 0x1413a0650
 * name: class_14200eb88::class_14200eb88 (2) (vtable); C name class_14200eb88__ctor_2
 * 147 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a0685 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 *   0x14200eb88 g_14200eb88 stored
 * constructor candidate of class_14200eb88 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200eb88__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a0650_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a0650_3) == 16, "");

struct class_14200eb88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x18_64, f0x1c_32, f0x20_32, f0x20_64, f0x24_32, f0x28_8 */

// 0x1413a0650 class_14200eb88__ctor_2 (147 bytes)
// likely: the result (heuristic)
struct class_14200eb88 *class_14200eb88__ctor_2(struct class_14200eb88 *this, void *a2, void *a3, struct s_1413a0650_3 *a4)
{
    uint32_t v1, v2, v3;

    this->vt = (void *)&g_14200ea30;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_14200eb88;
    this->f0x10_64 = (uint64_t)a3;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_8 = a4 != NULL;
    if (a4 != NULL) {
        v1 = a4->f0xc_32;
        v2 = a4->f0x8_32;
        v3 = a4->f0x4_32;
        this->f0x18_32 = a4->f0x0_32;
        this->f0x1c_32 = v3;
        this->f0x20_32 = v2;
        this->f0x24_32 = v1;
    }
    return this;
}
