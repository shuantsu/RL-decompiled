/* class_142029520::vf35 @ 0x141563da0
 * name: class_142029520::vf35 (vtable); C name class_142029520__vf35
 * 146 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141563de0 (indirect)
 *   0x141563e03 class_142029520::class_142029520
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029520 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x142029520 vtable_142029520 [code]
 * interface:
 *   signature: i64@rax class_142029520__vf35(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029520; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x50_64 */

struct s_141563da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141563da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563da0_32) == 136, "");

struct s_141563da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141563da0_33) == 64, "");

// 0x141563da0 class_142029520__vf35 (146 bytes)
// likely: the result (heuristic)
void *class_142029520__vf35(struct class_142029520 *this, void *a2, uint64_t a3)
{
    struct s_141563da0_32 *v1;
    uint64_t v2;
    void *v3;
    struct class_142029520 *v4;

    v1 = (struct s_141563da0_32 *)this->f0x28_64;
    v2 = this->f0x50_64;
    v3 = *(ptr_u *)(v1->f0x80_64 + 56);
    v4 = (struct class_142029520 *)VCALL(v3, 10)(v3, 96, 0) /* likely */;
    if (v4 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        *(uint64_u *)a2 = class_142029520__ctor(v4, v1, v2, (void *)this + 64, (void *)this + 88, a3);
    }
    return a2;
}
