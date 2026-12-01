/* sub_141067af0 @ 0x141067af0
 * 173 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067b5d (indirect)
 *   0x141067b73 (indirect)
 *   0x141067b8a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b95 g_142517b95 read 1
 * interface:
 *   signature: i64@rax sub_141067af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141030220_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141067af0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[14];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067af0_0) == 63, "");

// 0x141067af0 sub_141067af0 (173 bytes)
// likely: the result (heuristic)
uint64_t sub_141067af0(struct s_141067af0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3;
    uint8_t local_18[13];
    uint8_t local_b;

    if ((a1->f0x3e_8 & 0x38) != 8) {
        a1->f0x18_64 = 0;
        v1 = (void *)a1->f0x0_64;
        VCALL(v1, 4)(v1, local_18) /* likely */;
        v2 = (void *)a1->f0x0_64;
        local_b = a1->f0x8_8;
        VCALL(v2, 5)(v2, local_18) /* likely */;
        v3 = (void *)a1->f0x0_64;
        return VCALL(v3, 15)(v3, a2, a3, *(uint8_t *)&g_142517b95) /* likely */;
    }
    *(uint64_u *)a2 = a1->f0x2c_32 + a1->f0x10_64;
    *(uint32_u *)a3 = a1->f0x24_32 - a1->f0x2c_32;
    a1->f0x3e_8 = a1->f0x3e_8 & 0xd7;
    a1->f0x3e_8 = a1->f0x3e_8 | 0x10;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return 45;
}
