/* class_142013fa0::vf13 @ 0x1414113f0
 * name: class_142013fa0::vf13 (vtable); C name class_142013fa0__vf13
 * 151 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141411415 (indirect)
 *   0x141411427 (indirect)
 *   0x14141144d (indirect)
 *   0x14141145e class_142011708::class_142011708
 *   0x141411469 sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142013fa0 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142013fa0 vtable_142013fa0 [code]
 * interface:
 *   signature: i64@rax class_142013fa0__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013fa0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct class_14200d918; /* likely: a class, its layout is in types.h */

struct s_1414113f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414113f0_32) == 8, "");

struct class_142011708; /* likely: a class, its layout is in types.h */

// 0x1414113f0 class_142013fa0__vf13 (151 bytes)
// likely: the result; parameter a3 (heuristic)
void *class_142013fa0__vf13(struct class_142013fa0 *this, void *a2, uint64_t a3)
{
    struct class_14200d918 *v1;
    struct s_1414113f0_32 *v2;
    void *v3;
    struct class_142011708 *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct class_14200d918 *)this->f0x28_64;
    v2 = (struct s_1414113f0_32 *)v1->vt->vf16__purecall(v1) /* likely */;
    VCALL(v2, 17)(v2, a3) /* likely */;
    v3 = *(ptr_u *)&g_14251f348;
    shadow_0 = 2;
    v4 = (struct class_142011708 *)VCALL(v3, 14)(v3, this, 144, &shadow_0) /* likely */;
    if (v4 != NULL) {
        v4 = (struct class_142011708 *)class_142011708__ctor(v4, v2, 0);
    }
    *(ptr_u *)a2 = v4;
    sub_14135f700(v2);
    return a2;
}
