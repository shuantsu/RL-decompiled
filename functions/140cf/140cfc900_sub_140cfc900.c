/* sub_140cfc900 @ 0x140cfc900
 * 137 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1a20
 * calls:
 *   0x140cfc94e (indirect)
 *   0x140cfc95d sub_140cfb8d0
 *   0x140cfc97c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140cfc900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfc900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfc900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc900_1) == 32, "");

struct s_140cfc900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc900_0) == 136, "");

// 0x140cfc900 sub_140cfc900 (137 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_140cfc900_1 *sub_140cfc900(struct s_140cfc900_0 *a1, struct s_140cfc900_1 *a2, uint64_t a3)
{
    void *v1, *v2;
    uint32_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint8_t local_28[4];
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_48 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return a2;
    }
    local_30 = 0;
    *(uint32_u *)local_28 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a3, local_40, 1) /* likely */ != 0) {
        sub_140cfb8d0(a2, local_40);
    }
    if ((*(uint8_t *)local_28 & 0x40) != 0) {
        v2 = (void *)local_30;
        VCALL(v2, 2)(v2, local_40, local_20) /* likely */;
    }
    return a2;
}
