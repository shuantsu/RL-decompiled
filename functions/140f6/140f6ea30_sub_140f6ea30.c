/* sub_140f6ea30 @ 0x140f6ea30
 * 185 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6ea5c sub_1403a9c70
 *   0x140f6ea6f (indirect)
 *   0x140f6ea7d (indirect)
 *   0x140f6eac6 sub_1403a9c70
 *   0x140f6ead7 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516628 g_142516628 read 8
 *   0x142517270 g_142517270 read 8
 * interface:
 *   signature: void sub_140f6ea30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6ea30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2064];
    uint32_t f0x818_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6ea30_0) == 2076, "");

// 0x140f6ea30 sub_140f6ea30 (185 bytes)
// likely: that there is no result (heuristic)
void sub_140f6ea30(struct s_140f6ea30_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v5, v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_142516628;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, v2, 0), &shadow_0, 0) /* likely */;
    if (shadow_0 == 0) {
        v4 = 0;
    } else if ((uint32_t)VCALL(a1, 263)(a1) /* likely */ == 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    v5 = a1->f0x818_32;
    v6 = (v5 >> 4) & 1;
    if (v6 != v4) {
        a1->f0x818_32 = ((v6 ^ 1) << 4) | (v5 & 0xffffffef);
        v7 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142517270, 0), 0, 0) /* likely */;
    }
    return;
}
