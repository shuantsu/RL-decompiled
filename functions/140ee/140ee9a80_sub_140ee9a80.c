/* sub_140ee9a80 @ 0x140ee9a80
 * 138 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee9ab4 sub_140324c10
 *   0x140ee9ad2 memcpy (import)
 *   0x140ee9ae6 sub_140ee5b00
 *   0x140ee9af4 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ee9a80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee9a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee9a80_0) == 52, "");

// 0x140ee9a80 sub_140ee9a80 (138 bytes)
// likely: that there is no result (heuristic)
void sub_140ee9a80(struct s_140ee9a80_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x18_32;
    local_18 = 0;
    local_10 = v1;
    local_c = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_18 = v2;
    }
    if (v1 != 0) {
        memcpy(v2, a1->f0x10_64, (int64_t)v1 << 1) /* likely */;
    }
    sub_140ee5b00(shadow_0, &local_18, a1->f0x30_32);
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
