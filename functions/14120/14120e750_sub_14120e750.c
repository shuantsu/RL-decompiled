/* sub_14120e750 @ 0x14120e750
 * 149 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120e75b __chkstk
 *   0x14120e76d _time64 (import)
 *   0x14120e794 sub_141264640
 *   0x14120e7b7 sub_141259ff0
 *   0x14120e7d5 sub_141235450
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14120e750(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14120e750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120e750_0) == 17, "");

// 0x14120e750 sub_14120e750 (149 bytes)
// likely: the result (heuristic)
uint64_t sub_14120e750(struct s_14120e750_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    _time64(&shadow_0) /* likely */;
    if (a1 == NULL || (a1->f0x10_8 & 0x40) != 0) {
        return sub_141235450(a1, shadow_0, 0, a2);
    }
    v1 = a1->f0x4_32;
    if (v1 == 23) {
        return sub_141264640(a1, shadow_0, 0, a2);
    }
    if (v1 == 24) {
        return sub_141259ff0(a1, shadow_0, 0, a2);
    }
    return sub_141235450(a1, shadow_0, 0, a2);
}
