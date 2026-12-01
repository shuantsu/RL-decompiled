/* sub_140c0c110 @ 0x140c0c110
 * 183 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c0c143 ordinal_15 (import)
 *   0x140c0c16a sub_140398300
 *   0x140c0c18f sub_140be32f0
 *   0x140c0c1a8 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140c0c110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c0c110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0c110_1) == 8, "");

struct class_141d8bee0; /* likely: a class, its layout is in types.h */

// 0x140c0c110 sub_140c0c110 (183 bytes)
// likely: that there is no result (heuristic)
void sub_140c0c110(struct class_141d8bee0 *a1, struct s_140c0c110_1 *a2, uint64_t a3)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5;
    uint64_t v6;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = a2->f0x4_8;
    v2 = a2->f0x5_8;
    v3 = a2->f0x6_8;
    v4 = a2->f0x7_8;
    v5 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a2->f0x2_16) /* likely */;
    sub_140398300(&local_38, u"%i.%i.%i.%i:%i", v1, v2, v3, v4, v5) /* likely */;
    sub_140be32f0((void *)a1 + 672, a2, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, a3);
    *(uint64_u *)local_30 = 0;
    v6 = local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
