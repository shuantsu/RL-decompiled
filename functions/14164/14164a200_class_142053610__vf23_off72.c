/* class_142053610::vf23_off72 @ 0x14164a200
 * name: class_142053610::vf23_off72 (vtable); C name class_142053610__vf23_off72
 * 110 bytes, 10 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164a252 sub_1415b0e40
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142053610 (slot 23 of its table at +0x48, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 23 of 0x142053790 vtable_142053790 [code]
 * interface:
 *   signature: i64@rax class_142053610__vf23_off72(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14164a200_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164a200_1) == 20, "");

struct s_1415b0e40_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b0e40_2; /* likely: accessed elsewhere (types.h) */

// 0x14164a200 class_142053610__vf23_off72 (110 bytes)
// likely: the result (heuristic)
uint64_t class_142053610__vf23_off72(void *a1, struct s_14164a200_1 *a2)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2;
    uint128_t v3;
    struct s_1415b0e40_0 *v4;
    uint8_t local_28[16];
    uint32_t local_18;

    if (a2->f0x0_32 != 1024) {
        v1 = a1 - 72;
        return VCALL(v1, 8)(v1, a2, a1) /* likely */;
    }
    v2 = a1 - 56;
    if (*(uint64_u *)v2 == 0 && *(uint64_u *)(a1 - 64) == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v3 = *(uint128_u *)a2;
    v4 = *(ptr_u *)v2;
    local_18 = a2->f0x10_32;
    *(uint128_u *)local_28 = v3;
    *(uint32_u *)local_28 = 0x100000c;
    if (v4 == NULL) {
        v4 = *(ptr_u *)(a1 - 64);
    }
    if (((uint8_t)(uint64_t)v4 & 1) != 0) {
        v4 = (void *)v4 - 1;
    }
    rax = sub_1415b0e40(v4, local_28, *(uint64_u *)(a1 - 48));
    return (rax & 0xffffffffffffff00) | 1;
}
