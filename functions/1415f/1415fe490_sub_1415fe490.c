/* sub_1415fe490 @ 0x1415fe490
 * 144 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fe4c5 (indirect)
 *   0x1415fe4e3 sub_140006110
 *   0x1415fe500 sub_1415fe2e0
 *   0x1415fe512 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415fe490(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fde60_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1415fe490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe490_0) == 88, "");

// 0x1415fe490 sub_1415fe490 (144 bytes)
// likely: that there is no result (heuristic)
void sub_1415fe490(struct s_1415fe490_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x48_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = ((v1 * 3) >> 1) + 32;
        *(uint64_u *)shadow_0 = v3;
        v4 = VCALL(v2, 14)(v2, a1, v3, 0) /* likely */;
        sub_140006110(v4, shadow_0, a1->f0x50_64, a1->f0x48_32, 9);
        a1->f0x48_32 = 0;
        if (a1->f0x44_32 != 0) {
            a1->f0x44_32 = 0;
        }
        sub_1415fe2e0(a1, v4, *(uint32_u *)shadow_0);
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v4) /* likely */;
    }
    return;
}
