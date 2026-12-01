/* class_142029a58::vf35 @ 0x141564360
 * name: class_142029a58::vf35 (vtable); C name class_142029a58__vf35
 * 122 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141564396 (indirect)
 *   0x1415643b1 class_142029a58::class_142029a58
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029a58 (slot 35, overrides class_142029220::vf35) [likely]
 * vtable slots:
 *   slot 35 of 0x142029a58 vtable_142029a58 [code]
 * interface:
 *   signature: i64@rax class_142029a58__vf35(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029a58; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141564360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141564360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564360_32) == 136, "");

struct s_141564360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564360_33) == 64, "");

// 0x141564360 class_142029a58__vf35 (122 bytes)
// likely: the result (heuristic)
void *class_142029a58__vf35(struct class_142029a58 *this, void *a2, uint64_t a3)
{
    struct s_141564360_32 *v1;
    void *v2;
    struct class_142029a58 *v3;

    v1 = (struct s_141564360_32 *)this->f0x28_64;
    v2 = *(ptr_u *)(v1->f0x80_64 + 56);
    v3 = (struct class_142029a58 *)VCALL(v2, 10)(v2, 88, 0) /* likely */;
    if (v3 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        *(uint64_u *)a2 = class_142029a58__ctor(v3, v1, (void *)this + 64, (void *)this + 80, a3);
    }
    return a2;
}
