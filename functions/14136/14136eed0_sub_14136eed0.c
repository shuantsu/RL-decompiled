/* sub_14136eed0 @ 0x14136eed0
 * 116 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136ef0a (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14136eed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136edc0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14136eed0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136eed0_0) == 16, "");

// 0x14136eed0 sub_14136eed0 (116 bytes)
// likely: the result (heuristic)
int8_t sub_14136eed0(struct s_14136eed0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    if (a2 <= 1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14251f348;
    v2 = VCALL(v1, 14)(v1, a1, a2 << 4, 0) /* likely */;
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    if (v2 != 0) {
        if ((uint32_t)a2 != 0) {
            v3 = 0;
            do {
                v4 = v3 + 1;
                v5 = ((uint64_t)v3 << 4) + a1->f0x8_64;
                *(uint64_u *)v5 = 0;
                *(uint64_u *)(v5 + 8) = 0;
                v3 = v4;
            } while (v3 < a1->f0x0_32);
        }
        return 1;
    }
    return 0;
}
