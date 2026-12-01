/* class_142027bc0::vf12 @ 0x1415750f0
 * name: class_142027bc0::vf12 (vtable); C name class_142027bc0__vf12
 * 112 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141575103 sub_141621d70
 *   0x141575113 class_142027860::class_142027860
 *   0x141575135 sub_141650600
 *   0x14157513c sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142027bc0 (slot 12, overrides class_142051c18::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142027bc0 vtable_142027bc0 [code]
 * interface:
 *   signature: void class_142027bc0__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027bc0; /* likely: a class, its layout is in types.h */

struct s_1415750f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415750f0_1) == 4, "");

struct s_141621d70_0; /* likely: accessed elsewhere (types.h) */

struct class_142027860; /* likely: a class, its layout is in types.h */

// 0x1415750f0 class_142027bc0__vf12 (112 bytes)
// likely: that there is no result (heuristic)
void class_142027bc0__vf12(struct class_142027bc0 *this, struct s_1415750f0_1 *a2, struct s_141621d70_0 *a3)
{
    struct class_142027860 *v1;
    struct class_142027860 *v2;
    uint32_t v3;
    uint8_t local_18[16];

    v1 = (struct class_142027860 *)sub_141621d70(a3);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_142027860 *)class_142027860__ctor(v1, this);
    }
    v3 = a2->f0x0_32;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390(a2);
        } else {
            sub_141650600(a2);
        }
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffee;
    a2->f0x0_32 = a2->f0x0_32 | 0xe;
    *(ptr_u *)local_18 = v2;
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
    return;
}
