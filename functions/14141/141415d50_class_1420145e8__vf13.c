/* class_1420145e8::vf13 @ 0x141415d50
 * name: class_1420145e8::vf13 (vtable); C name class_1420145e8__vf13
 * 184 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141415d72 (indirect)
 *   0x141415d82 (indirect)
 *   0x141415d94 (indirect)
 *   0x141415da3 (indirect)
 *   0x141415dc9 (indirect)
 *   0x141415dda class_142011708::class_142011708
 *   0x141415de5 sub_14135f700
 *   0x141415ded sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420145e8 (slot 13, overrides sub_1414113b0) [likely]
 * vtable slots:
 *   slot 13 of 0x1420145e8 vtable_1420145e8 [code]
 * interface:
 *   signature: i64@rax class_1420145e8__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420145e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct class_14200d9a8; /* likely: a class, its layout is in types.h */

struct s_141415d50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415d50_32) == 8, "");

struct s_141415d50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415d50_33) == 8, "");

struct class_142011708; /* likely: a class, its layout is in types.h */

// 0x141415d50 class_1420145e8__vf13 (184 bytes)
// likely: the result; parameter a3 (heuristic)
void *class_1420145e8__vf13(struct class_1420145e8 *this, void *a2, uint64_t a3)
{
    struct class_14200d9a8 *v1;
    struct s_141415d50_32 *v2;
    struct class_14200d9a8 *v3;
    struct s_141415d50_33 *v4;
    void *v5;
    struct class_142011708 *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct class_14200d9a8 *)this->f0x28_64;
    v2 = (struct s_141415d50_32 *)v1->vt->vf16__purecall(v1) /* likely */;
    v3 = (struct class_14200d9a8 *)this->f0x30_64;
    v4 = (struct s_141415d50_33 *)v3->vt->vf16__purecall(v3) /* likely */;
    VCALL(v2, 17)(v2, a3) /* likely */;
    VCALL(v4, 17)(v4, a3) /* likely */;
    v5 = *(ptr_u *)&g_14251f348;
    shadow_0 = 2;
    v6 = (struct class_142011708 *)VCALL(v5, 14)(v5, this, 144, &shadow_0) /* likely */;
    if (v6 != NULL) {
        v6 = (struct class_142011708 *)class_142011708__ctor(v6, v2, v4);
    }
    *(ptr_u *)a2 = v6;
    sub_14135f700(v4);
    sub_14135f700(v2);
    return a2;
}
