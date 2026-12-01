/* sub_141689190 @ 0x141689190
 * 224 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168922d (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141689190(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688f10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141689190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[352];
    uint8_t f0x168_8;
    uint8_t f0x169_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689190_0) == 362, "");

// 0x141689190 sub_141689190 (224 bytes)
// likely: the result (heuristic)
uint64_t sub_141689190(struct s_141689190_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v5;
    uint8_t v3;
    void *v4;
    uint64_t v6;

    if ((uint32_t)a3 >= 12 && *(uint8_t *)a2 == 65) {
        if (*(uint8_t *)(a2 + 1) == 100 && *(uint8_t *)(a2 + 2) == 111 && *(uint8_t *)(a2 + 3) == 98 && *(uint8_t *)(a2 + 4) == 101) {
            v1 = ((uint32_t)*(uint8_t *)(a2 + 7) << 8) + *(uint8_t *)(a2 + 8);
            v2 = ((uint32_t)*(uint8_t *)(a2 + 9) << 8) + *(uint8_t *)(a2 + 10);
            v3 = *(uint8_t *)(a2 + 11);
            v4 = (void *)a1->f0x0_64;
            v5 = ((uint32_t)*(uint8_t *)(a2 + 5) << 8) + *(uint8_t *)(a2 + 6);
            *(uint32_u *)(v4 + 48) = v1;
            *(uint32_u *)(v4 + 44) = v5;
            *(uint32_u *)(v4 + 52) = v2;
            *(uint32_u *)(v4 + 56) = v3;
            *(uint32_u *)(a1->f0x0_64 + 40) = 78;
            v6 = VCALL(a1, 1)(a1, 1, v2, v1) /* likely */;
            a1->f0x169_8 = v3;
            a1->f0x168_8 = 1;
            return v6;
        }
    }
    *(uint32_u *)(a1->f0x0_64 + 40) = 80;
    *(uint32_u *)(a1->f0x0_64 + 44) = a3 + a4;
    return VCALL(a1, 1)(a1, 1, a3, a4) /* likely */;
}
