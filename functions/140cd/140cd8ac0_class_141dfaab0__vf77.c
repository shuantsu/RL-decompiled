/* class_141dfaab0::vf77 @ 0x140cd8ac0
 * name: class_141dfaab0::vf77 (vtable); C name class_141dfaab0__vf77
 * 251 bytes, 16 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd8b08 (indirect)
 *   0x140cd8b16 (indirect)
 *   0x140cd8b32 sub_14135f700
 *   0x140cd8b45 sub_140cf4ca0
 *   0x140cd8b56 sub_14135f700
 *   0x140cd8b69 sub_140cd59e0
 *   0x140cd8b7a sub_14135f700
 *   0x140cd8b92 sub_14135f700
 *   0x140cd8bab (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142325f78 g_142325f78 read|write 8
 *   0x142325f90 g_142325f90 read|write 8
 * class: class_141dfaab0 (slot 77, introduced)
 * vtable slots:
 *   slot 77 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: i8@rax class_141dfaab0__vf77(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x20_64, f0x90_64, f0x45c8_64 */

struct s_140cd8ac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140cd8ac0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8ac0_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf4ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cd8ac0 class_141dfaab0__vf77 (251 bytes)
// likely: the result (heuristic)
int8_t class_141dfaab0__vf77(struct class_141dfaab0 *this)
{
    struct s_140cd8ac0_32 *v1, *v2;
    struct s_14135f700_0 *v3;
    struct s_140cf4ca0_0 *v4;
    struct s_14135f700_0 *v5;
    struct s_14135f700_0 *v6;
    void *v7, *v8;

    if ((this->f0x10_8 & 1) == 0) {
        return 1;
    }
    v1 = (struct s_140cd8ac0_32 *)this->f0x20_64;
    while ((uint64_t)v1 != ((uint64_t)this == 0xffffffffffffffe8 ? 0 : (uint64_t)&this->f0x10_8)) {
        v2 = (struct s_140cd8ac0_32 *)v1->f0x10_64;
        VCALL(v1, 1)(v1, 1) /* likely */;
        v1 = v2;
    }
    this->vt->vf27(this) /* likely */;
    v3 = (struct s_14135f700_0 *)this->f0x90_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0x90_64 = 0;
    sub_140cf4ca0(this->f0x45c8_64);
    v4 = (struct s_140cf4ca0_0 *)this->f0x45c8_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x45c8_64 = 0;
    sub_140cd59e0((void *)this + 840);
    v5 = *(ptr_u *)&g_142325f78;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = *(ptr_u *)&g_142325f90;
    *(uint64_u *)&g_142325f78 = 0;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    *(uint64_u *)&g_142325f90 = 0;
    v7 = (void *)this + 800;
    v8 = *(ptr_u *)v7;
    this->f0x10_32 = 0;
    ((struct class_141b7b258_vtbl *)v8)->vf7(v7) /* likely */;
    return 1;
}
