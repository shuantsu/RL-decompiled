/* sub_140c45e80 @ 0x140c45e80
 * 160 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c45eb7 ordinal_15 (import)
 *   0x140c45edd sub_140398300
 *   0x140c45efd sub_140398300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141d839d8 u"%i.%i.%i.%i"
 * interface:
 *   signature: i64@rax sub_140c45e80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1e090_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c45e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c45e80_0) == 8, "");

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140c45e80 sub_140c45e80 (160 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140c45e80(struct s_140c45e80_0 *a1, struct s_140398300_0 *a2, uint32_t a3)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5;

    v1 = a1->f0x4_8;
    v2 = a1->f0x5_8;
    v3 = a1->f0x6_8;
    v4 = a1->f0x7_8;
    if (a3 == 0) {
        sub_140398300(a2, u"%i.%i.%i.%i", v1, v2, v3, v4) /* likely */;
    } else {
        v5 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a1->f0x2_16) /* likely */;
        sub_140398300(a2, u"%i.%i.%i.%i:%i", v1, v2, v3, v4, v5) /* likely */;
    }
    return a2;
}
