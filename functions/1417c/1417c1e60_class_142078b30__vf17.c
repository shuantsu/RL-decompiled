/* class_142078b30::vf17 @ 0x1417c1e60
 * name: class_142078b30::vf17 (vtable); C name class_142078b30__vf17
 * 124 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c1e84 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142078b30 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x142078b30 vtable_142078b30 [code]
 * interface:
 *   signature: void class_142078b30__vf17(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078b30; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_1417c1e60_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1e60_3) == 12, "");

struct s_1417c1e60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c1e60_2) == 36, "");

// 0x1417c1e60 class_142078b30__vf17 (124 bytes)
// likely: that there is no result (heuristic)
void class_142078b30__vf17(struct class_142078b30 *this, void *a2, struct s_1417c1e60_2 *a3, struct s_1417c1e60_3 *a4)
{
    void *v1;
    uint128_t v2;
    uint32_t v3, v4, v5;
    uint32_t local_48;
    uint128_t local_44;
    uint128_t local_34;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    v1 = (void *)this->f0x10_64;
    VCALL(v1, 18)(v1, &local_48) /* likely */;
    v2 = local_34;
    v3 = local_24;
    *(uint32_u *)a2 = local_48;
    *(uint128_u *)a3 = local_44;
    v4 = local_20;
    *(uint128_u *)((void *)a3 + 16) = v2;
    a3->f0x20_32 = v3;
    v5 = local_1c;
    a4->f0x0_32 = v4;
    a4->f0x8_32 = local_18;
    a4->f0x4_32 = v5;
    return;
}
