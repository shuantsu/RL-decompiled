/* sub_1416194a0 @ 0x1416194a0
 * 194 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416194db (indirect)
 *   0x1416194f7 sub_141650390
 *   0x141619523 (indirect)
 *   0x14161954d sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416194a0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416194a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416194a0_0) == 88, "");

// 0x1416194a0 sub_1416194a0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_1416194a0(struct s_1416194a0_0 *a1)
{
    uint32_t v1, v3, v5, v7;
    void *v2, *v4, *v6, *v8;

    v1 = a1->f0x38_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 56);
        } else {
            v2 = (void *)a1->f0x40_64;
            v3 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v3 - 1;
            if (v3 == 1) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v2) /* likely */;
            }
            a1->f0x38_32 = a1->f0x38_32 & 0xfffffde0;
            a1->f0x40_64 = 0;
            a1->f0x48_64 = 0;
            a1->f0x50_64 = 0;
        }
    }
    v5 = a1->f0x18_32;
    if ((uint8_t)(v5 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v5 >> 9) & 1) != 0) {
        v6 = (void *)a1->f0x20_64;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v6) /* likely */;
        }
        a1->f0x18_32 = a1->f0x18_32 & 0xfffffde0;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        return;
    }
    sub_141650390((void *)a1 + 24);
    return;
}
