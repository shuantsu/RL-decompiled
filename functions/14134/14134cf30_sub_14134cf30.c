/* sub_14134cf30 @ 0x14134cf30
 * 172 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134cf37 __chkstk
 *   0x14134cf8c sub_1412d9a90
 *   0x14134cfc5 sub_1412d9910
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134cf30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134cf30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[60];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134cf30_0) == 184, "");

// 0x14134cf30 sub_14134cf30 (172 bytes)
// likely: the result (heuristic)
int32_t sub_14134cf30(struct s_14134cf30_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = a1->f0x70_32;
    v1 = a1->f0x8_64;
    v2 = (void *)a1 + 132;
    v3 = a1->f0xb0_64;
    v4 = (void *)a1 + 148;
    if (v1 == 0) {
        sub_1412d9910(a3, a2, a4, v3, v4, v2, &shadow_0, a1->f0x0_64) /* likely */;
        a1->f0x70_32 = shadow_0;
        return 1;
    }
    sub_1412d9a90(a3, a2, a4, v3, v4, v2, &shadow_0, v1) /* likely */;
    a1->f0x70_32 = shadow_0;
    return 1;
}
