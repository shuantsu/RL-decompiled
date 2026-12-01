/* sub_1417a8b60 @ 0x1417a8b60
 * 251 bytes, 7 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc6f0
 * calls:
 *   0x1417a8ba0 (indirect)
 *   0x1417a8bad (indirect)
 *   0x1417a8bc2 (indirect)
 *   0x1417a8bca sub_141747170
 *   0x1417a8bdc (indirect)
 *   0x1417a8bec sub_141778db0
 *   0x1417a8c05 sub_141778de0
 *   0x1417a8c1d sub_141778dd0
 *   0x1417a8c23 sub_141747170
 *   0x1417a8c31 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417a8b60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a8b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64; /* struct s_141778b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8b60_0) == 144, "");

struct s_141778db0_0; /* likely: accessed elsewhere (types.h) */

struct s_141778b20_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a8b60 sub_1417a8b60 (251 bytes)
// likely: that there is no result (heuristic)
void sub_1417a8b60(struct s_1417a8b60_0 *a1)
{
    void *v1, *v5;
    struct s_141778db0_0 *v2;
    struct s_141778b20_0 *v3, *v4;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[16];
    uint16_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0xfffffffffffffffe;
    local_40 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0x3dcccccd;
    local_40 = (uint32_t)VCALL(a1, 13)(a1) /* likely */;
    *(uint64_u *)local_38 = VCALL(a1, 14)(a1) /* likely */;
    local_28 = 257;
    local_20 = VCALL(a1, 15)(a1) /* likely */;
    v1 = (void *)sub_141747170();
    v2 = (struct s_141778db0_0 *)VCALL(v1, 0)(v1, 40, 17) /* likely */;
    shadow_0 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141778b20_0 *)sub_141778db0(v2);
    }
    a1->f0x88_64 = (uint64_t)v3;
    if ((uint8_t)sub_141778de0(v3, &local_40) == 0) {
        v4 = (struct s_141778b20_0 *)a1->f0x88_64;
        if (v4 != NULL) {
            sub_141778b20(v4);
            v5 = (void *)sub_141747170();
            VCALL(v5, 3)(v5, v4) /* likely */;
            a1->f0x88_64 = 0;
        }
    }
    a1->f0x8_64 = a1->f0x88_64;
    return;
}
