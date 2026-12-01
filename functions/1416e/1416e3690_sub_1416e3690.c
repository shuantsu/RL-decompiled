/* sub_1416e3690 @ 0x1416e3690
 * 114 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e36a9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i32@rax sub_1416e3690(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e3690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3690_32) == 72, "");

// 0x1416e3690 sub_1416e3690 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1416e3690(void *a1, int32_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a2;
    if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a8828 + 64))(a1, (uint32_t)a2) /* likely */ == 0) {
        v2 = a1 + v1 * 24;
        *(uint8_t *)(v2 + 752) = 0;
        *(uint32_u *)(v2 + 736) = 0;
        v3 = a1 + (v1 << 3);
        *(ptr_u *)(v3 + 640) = (void *)sub_1416e93e0;
        *(ptr_u *)(v3 + 656) = (void *)sub_1416e94c0;
        return 0;
    }
    return 80;
}
