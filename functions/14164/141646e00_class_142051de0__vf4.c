/* class_142051de0::vf4 @ 0x141646e00
 * name: class_142051de0::vf4 (vtable); C name class_142051de0__vf4
 * 72 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141646e3a sub_141646b00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051de0 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x142051de0 vtable_142051de0 [code]
 * interface:
 *   signature: i64@rax class_142051de0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x90_64 */

struct s_141646e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646e00_32) == 136, "");

struct s_141646b00_0; /* likely: accessed elsewhere (types.h) */

// 0x141646e00 class_142051de0__vf4 (72 bytes)
// likely: the result (heuristic)
void *class_142051de0__vf4(struct class_142051de0 *this, void *a2, uint64_t a3)
{
    struct s_141646e00_32 *v1;
    void *v2;

    v1 = (struct s_141646e00_32 *)this->f0x90_64;
    if (a3 != 0) {
        v2 = (void *)(v1->f0x80_64 + a3 * 24);
    } else {
        v2 = (void *)v1 + 200;
    }
    sub_141646b00(this->f0x28_64, a2, *(uint32_u *)v2, v2 + 8);
    return a2;
}
