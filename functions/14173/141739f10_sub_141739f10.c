/* sub_141739f10 @ 0x141739f10
 * 89 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141739f37 (indirect)
 *   0x141739f56 VirtualFree (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141739f10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_141739f10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141739f10_32 * */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739f10_0) == 88, "");

struct s_141739f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127608];
    uint64_t f0x1f278_64;
    uint8_t _pad_0x1f280[16];
    uint64_t f0x1f290_64;
    uint64_t f0x1f298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739f10_32) == 127648, "");

// 0x141739f10 sub_141739f10 (89 bytes)
// likely: the result (heuristic)
int32_t sub_141739f10(struct s_141739f10_0 *a1, void *a2, uint64_t a3)
{
    struct s_141739f10_32 *v1;
    uint64_t v2, v3;

    a1->f0x50_64 = a1->f0x50_64 - a3;
    v1 = (struct s_141739f10_32 *)a1->f0x0_64;
    if (v1->f0x1f290_64 == 0) {
        v2 = VirtualFree(a2, 0, 0x8000, v1) /* likely */;
        return (uint32_t)((v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 == 0)) ^ 1;
    }
    v3 = ((fn_t)v1->f0x1f298_64)(v1->f0x1f278_64, a2, a3) /* likely */;
    return (uint32_t)((v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != 0)) ^ 1;
}
