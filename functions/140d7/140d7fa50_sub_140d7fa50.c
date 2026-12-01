/* sub_140d7fa50 @ 0x140d7fa50
 * 163 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7fa8e sub_140324c10
 *   0x140d7faac memcpy (import)
 *   0x140d7fac9 sub_14032f910
 *   0x140d7fae2 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250fba0 g_14250fba0 arg
 * interface:
 *   signature: void sub_140d7fa50(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d7fa50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7fa50_1) == 12, "");

// 0x140d7fa50 sub_140d7fa50 (163 bytes)
// likely: that there is no result (heuristic)
void sub_140d7fa50(uint64_t a1, struct s_140d7fa50_1 *a2, uint8_t a3)
{
    int32_t v1, v2;
    uint64_t v3, v4;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)&local_28;
    v1 = a2->f0x8_32;
    local_28 = 0;
    *(uint32_u *)local_20 = v1;
    *(uint32_u *)&local_20[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_28 = v3;
        v2 = *(uint32_u *)local_20;
    }
    if (v2 != 0) {
        memcpy(v3, a2->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    local_18 = a3;
    sub_14032f910(&g_14250fba0, shadow_2, &local_28, 0);
    *(uint64_u *)local_20 = 0;
    v4 = local_28;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
