/* class_142008880::vf2_off16 @ 0x1413676e0
 * name: class_142008880::vf2_off16 (vtable); C name class_142008880__vf2_off16
 * 65 bytes, 5 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008880 (slot 2 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 2 of 0x142008888 vtable_142008888 [code]
 * interface:
 *   signature: i64@rax class_142008880__vf2_off16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413676e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413676e0_0) == 16, "");

struct s_1413676e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[256];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413676e0_2) == 280, "");

// 0x1413676e0 class_142008880__vf2_off16 (65 bytes)
// likely: the result (heuristic)
uint64_t class_142008880__vf2_off16(struct s_1413676e0_0 *a1, uint64_t a2, struct s_1413676e0_2 *a3)
{
    void *v1, *v2;

    if (a2 == a3->f0x108_64) {
        return a2;
    }
    a3->f0x108_64 = a2;
    a3->f0x110_64 = 0;
    v1 = (void *)a3->f0x0_64;
    v2 = *(ptr_u *)v1;
    if (a1->f0x8_64 == 0) {
        return VTCALL(v2, 45)(v1, a1, a3) /* likely */;
    }
    return VTCALL(v2, 44)(v1, (void *)a1 - 16, a3) /* likely */;
}
