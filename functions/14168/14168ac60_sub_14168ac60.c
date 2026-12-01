/* sub_14168ac60 @ 0x14168ac60
 * 151 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168ac72 sub_14168a7d0
 *   0x14168acc0 (indirect)
 *   0x14168acd6 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14168ac60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14168ac60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[484];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[40];
    uint64_t f0x240_64; /* struct s_14168ac60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168ac60_0) == 584, "");

struct s_14168ac60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168ac60_32) == 32, "");

// 0x14168ac60 sub_14168ac60 (151 bytes)
// likely: the result (heuristic)
int8_t sub_14168ac60(struct s_14168ac60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x214_32 == 0) {
        if ((uint8_t)sub_14168a7d0(a1) == 0) {
            return 0;
        }
    }
    v1 = *(uint32_u *)(a1->f0x240_64 + 28);
    if (a1->f0x214_32 != v1 + 208) {
        if ((uint8_t)VCALL(&a1->f0x28_64, 5)(a1, v1) /* likely */ == 0) {
            return 0;
        }
    } else {
        *(uint32_u *)(a1->f0x0_64 + 40) = 100;
        *(uint32_u *)(a1->f0x0_64 + 44) = *(uint32_u *)(a1->f0x240_64 + 28);
        VCALL(a1, 1)(a1, 3) /* likely */;
        a1->f0x214_32 = 0;
    }
    v2 = a1->f0x240_64 + 28;
    *(uint32_u *)v2 = (*(uint32_u *)v2 + 1) & 7;
    return 1;
}
