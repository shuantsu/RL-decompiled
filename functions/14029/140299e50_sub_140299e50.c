/* sub_140299e50 @ 0x140299e50
 * 115 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140299e76 (indirect)
 *   0x140299e85 (indirect)
 *   0x140299e9e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a61068 "btCollisionShapeData"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61138 slot 14, class_141a614f0 slot 14, class_141a61e08 slot 14
 * vtable slots:
 *   slot 14 of 0x141a61138 vtable_141a61138 [code]
 *   slot 14 of 0x141a614f0 vtable_141a614f0 [code]
 *   slot 14 of 0x141a61e08 vtable_141a61e08 [code]
 * interface:
 *   signature: i64@rax sub_140299e50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140299e50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299e50_1) == 12, "");

struct s_140299e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299e50_0) == 12, "");

// 0x140299e50 sub_140299e50 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140299e50(struct s_140299e50_0 *a1, struct s_140299e50_1 *a2, void *a3)
{
    uint64_t v1, v2;

    v1 = VCALL(a3, 9)(a3, a1) /* likely */;
    v2 = VCALL(a3, 6)(a3, v1) /* likely */;
    a2->f0x0_64 = v2;
    if (v2 != 0) {
        VCALL(a3, 11)(a3, v1) /* likely */;
    }
    a2->f0x8_32 = a1->f0x8_32;
    return (uint64_t)"btCollisionShapeData";
}
