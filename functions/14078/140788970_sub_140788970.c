/* sub_140788970 @ 0x140788970
 * 97 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140788989 sub_1407889e0
 *   0x1407889bb sub_140788670
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140788970(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140788970_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788970_1) == 12, "");

// 0x140788970 sub_140788970 (97 bytes)
// likely: the result (heuristic)
uint64_t sub_140788970(uint64_t a1, struct s_140788970_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a2->f0x8_32;
    local_18 = a2->f0x0_64;
    local_10 = v1;
    if (sub_1407889e0(0) == 0) {
        v2 = 0;
    } else {
        shadow_1 = 0;
        shadow_2 = 0;
        v3 = sub_140788670(&local_18, -1.0f, &shadow_1, &shadow_2, 0);
        v2 = (uint32_t)v3 != 0 ? shadow_1 : 0;
    }
    return v2;
}
