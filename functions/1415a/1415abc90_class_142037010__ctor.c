/* class_142037010::class_142037010 @ 0x1415abc90
 * name: class_142037010::class_142037010 (vtable); C name class_142037010__ctor
 * 68 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415abca0 class_142027670::class_142027670
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142037010 g_142037010 stored
 * constructor candidate of class_142037010 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142037010__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415abc90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415abc90_1) == 136, "");

struct class_142037010; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_8 */

// 0x1415abc90 class_142037010__ctor (68 bytes)
// likely: the result (heuristic)
struct class_142037010 *class_142037010__ctor(struct class_142037010 *this, struct s_1415abc90_1 *a2)
{
    class_142027670__ctor((struct class_142027670 *)this, a2);
    this->vt = (void *)&g_142037010;
    this->f0x40_64 = a2->f0x80_64;
    this->f0x48_64 = 0;
    this->f0x50_8 = 1;
    return this;
}
