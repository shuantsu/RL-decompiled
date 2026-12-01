/* class_14201cf28::class_14201cf28 @ 0x1414d0120
 * name: class_14201cf28::class_14201cf28 (vtable); C name class_14201cf28__ctor
 * 138 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d013e class_14201a758::class_14201a758 (7)
 *   0x1414d0160 sub_14135f690
 *   0x1414d0179 sub_1414fd840
 *   0x1414d018c sub_14152f950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201cf28 g_14201cf28 stored
 *   0x14201cf70 g_14201cf70 stored
 * constructor candidate of class_14201cf28 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201cf28__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f690_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d0120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d0120_1) == 240, "");

struct class_14201cf28; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414d0120 class_14201cf28__ctor (138 bytes)
// likely: the result (heuristic)
struct class_14201cf28 *class_14201cf28__ctor(struct class_14201cf28 *this, struct s_1414d0120_1 *a2, struct s_14135f690_0 *a3)
{
    uint64_t v1;

    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201cf28;
    this->f0x20_64 = (uint64_t)&g_14201cf70;
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_14135f690(a3);
    }
    this->f0x68_64 = v1;
    sub_14152f950((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 11));
    return this;
}
