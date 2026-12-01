/* class_14201be40::class_14201be40 @ 0x1414d42e0
 * name: class_14201be40::class_14201be40 (vtable); C name class_14201be40__ctor
 * 213 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d42fa class_14201a758::class_14201a758 (7)
 *   0x1414d4336 sub_141374390
 *   0x1414d434b sub_1414fd840
 *   0x1414d435d sub_14152f950
 *   0x1414d437b sub_1414dd280
 *   0x1414d438a sub_141508b10
 *   0x1414d4398 sub_1414ddd30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016f50 g_142016f50 arg
 *   0x14201be08 g_14201be08 stored
 *   0x14201be40 g_14201be40 stored
 *   0x14201be88 g_14201be88 stored
 * constructor candidate of class_14201be40 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201be40__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d42e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d42e0_1) == 240, "");

struct class_14201be40; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_64, f0x78_32, f0x90_32 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414d42e0 class_14201be40__ctor (213 bytes)
// likely: the result (heuristic)
struct class_14201be40 *class_14201be40__ctor(struct class_14201be40 *this, struct s_1414d42e0_1 *a2)
{
    class_14201a758__ctor_7((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201be40;
    this->f0x20_64 = (uint64_t)&g_14201be88;
    this->f0x68_64 = (uint64_t)&g_14201be08;
    this->f0x70_64 = 0;
    this->f0x78_32 = 2;
    sub_141374390((void *)this + 128);
    this->f0x90_32 = 0;
    sub_14152f950((struct class_14201a6b0 *)&this->f0x20_64, (void *)a2 + 232, sub_1414fd840(a2->f0xe8_64, 33));
    if ((uint64_t)this != 0xffffffffffffffe0) {
        sub_1414dd280((void *)this + 32, (void *)a2 + 232, &g_142016f50, 1);
    }
    sub_141508b10((void *)a2 + 232, (void *)this + 32);
    sub_1414ddd30(a2, (void *)this + 32, (void *)this + 32);
    return this;
}
