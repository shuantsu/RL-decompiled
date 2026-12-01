/* sub_140e2eb50 @ 0x140e2eb50
 * 117 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2eb99 sub_1403a9c70
 *   0x140e2ebaa (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142513178 g_142513178 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e6d2a8 slot 78, class_141e6d520 slot 78, class_141e6d7a8 slot 78, class_141e742d0 slot 78, class_141e75d80 slot 78, class_141e76010 slot 78, class_141e762a0 slot 78, class_141e76530 slot 78, … (12 in all)
 * vtable slots:
 *   slot 78 of 0x141e6d2a8 vtable_141e6d2a8 [code]
 *   slot 78 of 0x141e6d520 vtable_141e6d520 [code]
 *   slot 78 of 0x141e6d7a8 vtable_141e6d7a8 [code]
 *   slot 78 of 0x141e742d0 vtable_141e742d0 [code]
 *   slot 78 of 0x141e75d80 vtable_141e75d80 [code]
 *   slot 78 of 0x141e76010 vtable_141e76010 [code]
 *   slot 78 of 0x141e762a0 vtable_141e762a0 [code]
 *   slot 78 of 0x141e76530 vtable_141e76530 [code]
 *   slot 78 of 0x141e767c0 vtable_141e767c0 [code]
 *   slot 78 of 0x141e76a38 vtable_141e76a38 [code]
 *   slot 78 of 0x141e76cb0 vtable_141e76cb0 [code]
 *   slot 78 of 0x141e76f28 vtable_141e76f28 [code]
 * interface:
 *   signature: void sub_140e2eb50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e2eb50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140e2eb50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2eb50_0) == 40, "");

struct s_140e2eb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2eb50_32) == 92, "");

// 0x140e2eb50 sub_140e2eb50 (117 bytes)
// likely: that there is no result (heuristic)
void sub_140e2eb50(struct s_140e2eb50_0 *a1)
{
    struct s_140e2eb50_32 *v1;
    uint64_t v2;

    v1 = (struct s_140e2eb50_32 *)a1->f0x20_64;
    if (v1 == NULL || v1->f0x58_32 & 1) {
        v2 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v2)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142513178, 0), 0, 0) /* likely */;
    }
    a1->f0x10_64 = a1->f0x10_64 | 0x2000000000000000;
    return;
}
