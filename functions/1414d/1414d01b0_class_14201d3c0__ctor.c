/* class_14201d3c0::class_14201d3c0 @ 0x1414d01b0
 * name: class_14201d3c0::class_14201d3c0 (vtable); C name class_14201d3c0__ctor
 * 111 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d01c5 class_14201a758::class_14201a758 (7)
 *   0x1414d01e3 sub_1413617f0
 *   0x1414d01f4 sub_1414fd840
 *   0x1414d0207 sub_14152f950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201d3c0 g_14201d3c0 stored
 *   0x14201d408 g_14201d408 stored
 * constructor candidate of class_14201d3c0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201d3c0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d01b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d01b0_1) == 240, "");

struct class_14201d3c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414d01b0 class_14201d3c0__ctor (111 bytes)
// likely: the result (heuristic)
struct class_14201d3c0 *class_14201d3c0__ctor(struct class_14201d3c0 *this, struct s_1414d01b0_1 *a2)
{
    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201d3c0;
    this->f0x20_64 = (uint64_t)&g_14201d408;
    sub_1413617f0((void *)this + 112);
    sub_14152f950((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 16));
    return this;
}
