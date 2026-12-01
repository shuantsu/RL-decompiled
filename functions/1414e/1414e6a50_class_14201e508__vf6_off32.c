/* class_14201e508::vf6_off32 @ 0x1414e6a50
 * name: class_14201e508::vf6_off32 (vtable); C name class_14201e508__vf6_off32
 * 207 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6a7b isdigit (import)
 *   0x1414e6aaf atoi (import)
 *   0x1414e6ac8 sub_141523bd0
 *   0x1414e6ad9 sub_1414e77a0
 * tail calls:
 *   sub_1414e6d20
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201e508 (slot 6 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 6 of 0x14201e550 vtable_14201e550 [code]
 * interface:
 *   signature: i8@rax class_14201e508__vf6_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142020dd8::vf3_off32 at 0x14152836e, through class_14201a6b0::vf6 (vf6__purecall)
 */
struct s_1414e6d20_1; /* likely: accessed elsewhere (types.h) */

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414e6a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6a50_32) == 36, "");

// 0x1414e6a50 class_14201e508__vf6_off32 (207 bytes)
// likely: the result (heuristic)
int8_t class_14201e508__vf6_off32(struct class_14201a6b0 *this, struct s_1414e6d20_1 *a2, void *a3)
{
    struct s_1414e6a50_32 *v1;
    void *v2, *v5;
    uint8_t v3, v4;
    uint64_t v6;
    uint8_t local_28;

    v1 = *(ptr_u *)a3;
    if (v1->f0x20_32 == 0) {
        return sub_1414e6d20(this, a2, a3);
    }
    if ((uint32_t)isdigit((uint32_t)*(int8_t *)v1->f0x0_64) /* likely */ == 0) {
        return sub_1414e6d20(this, a2, a3);
    }
    v2 = *(ptr_u *)*(uint64_u *)a3;
    v3 = *(uint8_t *)v2;
    v4 = v3;
    v5 = v2;
    for (;;) {
        if (v3 != 0) {
            if ((uint8_t)(v4 - 48) <= 9) goto continue_1414e6a9a;
            if (*(uint8_t *)v5 != 0) break;
        }
        v6 = atoi(v2) /* likely */;
        if ((int32_t)v6 < 0) break;
        local_28 = 0;
        sub_141523bd0((void *)this - 32, (uint32_t)v6, &local_28);
        if (local_28 >= 5) {
            sub_1414e77a0(&local_28);
        }
        return 1;
    continue_1414e6a9a:
        v5 = v5 + 1;
        v3 = *(uint8_t *)v5;
        v4 = v3;
    }
    return 0;
}
