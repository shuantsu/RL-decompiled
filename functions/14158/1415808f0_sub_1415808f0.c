/* sub_1415808f0 @ 0x1415808f0
 * 220 bytes, 6 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141580918 sub_141374040
 *   0x141580922 sub_1413c93f0
 *   0x14158092f sub_1413980b0
 *   0x141580958 (indirect)
 *   0x141580972 strncmp (import)
 *   0x14158098b strncmp (import)
 *   0x1415809a2 sub_1413c9530
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142007610 "0x"
 *   0x14202ab70 "0X"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415808f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415808f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415808f0_32) == 36, "");

// 0x1415808f0 sub_1415808f0 (220 bytes)
// likely: that there is no result (heuristic)
void sub_1415808f0(uint64_t a1, void *a2, void *a3)
{
    struct s_1415808f0_32 *v1;
    uint32_t v2, v7;
    void *v3, *v5, *v6, *v8, *v9;
    uint64_t v4;
    uint128_t v10;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a3;
    v2 = v1->f0x20_32;
    shadow_2 = 0;
    v3 = (void *)v1->f0x0_64;
    sub_141374040(&shadow_3, v3);
    v4 = sub_1413980b0((uint32_t)sub_1413c93f0(&shadow_3), v3, v2);
    v5 = (void *)(shadow_3 & 0xfffffffffffffffc);
    shadow_2 = v4;
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    v9 = v3 + shadow_2;
    if ((uint32_t)strncmp(v9, "0x", 2) /* likely */ != 0) {
        if ((uint32_t)strncmp(v9, "0X", 2) /* likely */ != 0) {
            sub_1413c9530(v9, v2 - shadow_2, &shadow_2, /*out xmm0*/ &v10);
            *(uint64_u *)a2 = v10;
            return;
        }
    }
    *(uint64_u *)a2 = 0;
    return;
}
