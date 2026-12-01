/* sub_1405ce330 @ 0x1405ce330
 * 110 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ce37e sub_1403a9c70
 *   0x1405ce391 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc920 g_1424fc920 read 8
 * interface:
 *   signature: void sub_1405ce330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ce330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1405ce330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce330_0) == 40, "");

struct s_1405ce330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce330_32) == 92, "");

// 0x1405ce330 sub_1405ce330 (110 bytes)
// likely: that there is no result (heuristic)
void sub_1405ce330(struct s_1405ce330_0 *a1, void *a2)
{
    struct s_1405ce330_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(uint32_u *)&shadow_2[4] = 0;
    v1 = (struct s_1405ce330_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (!((v1->f0x58_32 >> 7) & 1)) {
            return;
        }
    }
    v2 = (void *)a1->f0x0_64;
    *(ptr_u *)shadow_2 = a2;
    v3 = *(uint64_u *)(v2 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1424fc920, 0), shadow_2, 0) /* likely */;
    return;
}
