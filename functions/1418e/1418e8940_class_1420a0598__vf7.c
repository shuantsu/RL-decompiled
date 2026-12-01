/* class_1420a0598::vf7 @ 0x1418e8940
 * name: class_1420a0598::vf7 (vtable); C name class_1420a0598__vf7
 * 53 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e8955 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0598 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x1420a0598 vtable_1420a0598 [code]
 * interface:
 *   signature: i64@rax class_1420a0598__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0598; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1418e8940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8940_1) == 36, "");

struct s_1418e8940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8940_32) == 36, "");

// 0x1418e8940 class_1420a0598__vf7 (53 bytes)
// likely: the result (heuristic)
struct s_1418e8940_1 *class_1420a0598__vf7(struct class_1420a0598 *this, struct s_1418e8940_1 *a2)
{
    void *v1;
    struct s_1418e8940_32 *v2;
    uint128_t v3;
    uint32_t v4;
    uint8_t local_38[48];

    v1 = (void *)this->f0x28_64;
    v2 = (struct s_1418e8940_32 *)VCALL(v1, 7)(v1, local_38) /* likely */;
    v3 = *(uint128_u *)((void *)v2 + 16);
    v4 = v2->f0x20_32;
    *(uint128_u *)a2 = *(uint128_u *)v2;
    *(uint128_u *)((void *)a2 + 16) = v3;
    a2->f0x20_32 = v4;
    return a2;
}
