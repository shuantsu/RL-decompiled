/* sub_1417754e0 @ 0x1417754e0
 * 171 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbbd3
 * calls:
 *   0x141775506 sub_141773420
 *   0x141775512 (indirect)
 *   0x14177553b (indirect)
 *   0x141775557 (indirect)
 *   0x141775573 (indirect)
 *   0x14177557a sub_1417734d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417754e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417754e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32888];
    uint64_t f0x8080_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417754e0_0) == 32904, "");

// 0x1417754e0 sub_1417754e0 (171 bytes)
// likely: that there is no result (heuristic)
void sub_1417754e0(struct s_1417754e0_0 *a1)
{
    void *v1, *v2;
    uint64_t local_18;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)a1 + 0x80c8;
    shadow_1 = (uint64_t)v1;
    sub_141773420(v1);
    if ((uint8_t)VCALL(a1, 3)(a1) /* likely */ != 0) {
        v2 = (void *)a1->f0x8080_64;
        if (v2 != NULL) {
            *(uint8_t *)shadow_0 = 9;
            VCALL(v2, 3)(v2, shadow_0, 1) /* likely */;
            *(uint32_u *)shadow_0 = 4;
            VCALL(v2, 3)(v2, shadow_0, 4) /* likely */;
            *(uint32_u *)shadow_0 = 1;
            VCALL(v2, 3)(v2, shadow_0, 4) /* likely */;
        }
    }
    sub_1417734d0(v1);
    return;
}
