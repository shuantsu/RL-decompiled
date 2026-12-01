/* class_1420086e0::class_1420086e0 @ 0x141361a20
 * name: class_1420086e0::class_1420086e0 (vtable); C name class_1420086e0__ctor
 * 137 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141361a76 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x1420086e0 g_1420086e0 stored
 * constructor candidate of class_1420086e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420086e0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141361a20_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141361a20_2) == 16, "");

struct class_1420086e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32 */

// 0x141361a20 class_1420086e0__ctor (137 bytes)
// likely: the result (heuristic)
struct class_1420086e0 *class_1420086e0__ctor(struct class_1420086e0 *this, void *a2, struct s_141361a20_2 *a3)
{
    uint32_t v1, v2, v3;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_141dfd6e0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->vt = (void *)&g_1420086e0;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    this->f0x28_64 = (uint64_t)a2;
    v1 = a3->f0xc_32;
    v2 = a3->f0x8_32;
    v3 = a3->f0x4_32;
    this->f0x30_32 = a3->f0x0_32;
    this->f0x34_32 = v3;
    this->f0x38_32 = v2;
    this->f0x3c_32 = v1;
    return this;
}
