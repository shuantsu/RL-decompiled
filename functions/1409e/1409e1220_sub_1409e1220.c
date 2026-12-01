/* sub_1409e1220 @ 0x1409e1220
 * 105 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e1249 sub_1403a9c70
 *   0x1409e125c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc508 g_1424fc508 read 8
 * interface:
 *   signature: void sub_1409e1220(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e1220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[24];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1220_0) == 152, "");

// 0x1409e1220 sub_1409e1220 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1409e1220(struct s_1409e1220_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_1424fc508;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, v2, 0), &shadow_0, 0) /* likely */;
    v4 = v_sitof32x4((uint128_t)a1->f0x94_32);
    a1->f0x70_32 = v_sitof32x4((uint128_t)a1->f0x90_32);
    a1->f0x74_32 = v4;
    return;
}
