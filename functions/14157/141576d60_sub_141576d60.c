/* sub_141576d60 @ 0x141576d60
 * 111 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141576d8c (indirect)
 *   0x141576da2 sub_1416209e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141576d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141576d60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* struct s_141620a80_3 * */
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576d60_0) == 224, "");

struct s_141620a80_3; /* likely: accessed elsewhere (types.h) */

// 0x141576d60 sub_141576d60 (111 bytes)
// likely: the result (heuristic)
void *sub_141576d60(struct s_141576d60_0 *a1, void *a2)
{
    struct s_141620a80_3 *v1;
    void *v2;
    uint32_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141620a80_3 *)a1->f0xd0_64;
    v2 = (void *)a1->f0xd8_64;
    v3 = (uint32_t)VCALL(a1, 6)(a1) /* likely */;
    if (*(uint8_t *)sub_1416209e0(a1, shadow_0, v2 + 72, v1, v3) != 0) {
        *(uint8_t *)a2 = 1;
    } else {
        *(uint8_t *)a2 = 0;
    }
    return a2;
}
