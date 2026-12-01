/* class_142012700::class_142012700 @ 0x1413f7ac0
 * name: class_142012700::class_142012700 (vtable); C name class_142012700__ctor
 * 161 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f7b12 class_142016050::class_142016050
 *   0x1413f7b2d sub_14135f680
 *   0x1413f7b39 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012700 g_142012700 stored
 * constructor candidate of class_142012700 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142012700__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141470cd0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413f7ac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f7ac0_1) == 8, "");

struct class_142012700; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

// 0x1413f7ac0 class_142012700__ctor (161 bytes)
// likely: the result (heuristic)
struct class_142012700 *class_142012700__ctor(struct class_142012700 *this, struct s_1413f7ac0_1 *a2, uint32_t a3, struct s_141470cd0_2 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1413f7ac0_1 *v1;

    class_142016050__ctor((struct class_142016050 *)this, a3, a4, a5, a6, a7, a8, a9);
    this->f0x58_64 = (uint64_t)a2;
    this->vt = (void *)&g_142012700;
    if (a2 != NULL) {
        sub_14135f680(a2);
        v1 = (struct s_1413f7ac0_1 *)this->f0x58_64;
        if ((uint8_t)VCALL(v1, 1)(v1) /* likely */ != 0) {
            this->f0x58_64 = this->f0x58_64 | 1;
            return this;
        }
    }
    return this;
}
