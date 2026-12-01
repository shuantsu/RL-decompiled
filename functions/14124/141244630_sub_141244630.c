/* sub_141244630 @ 0x141244630
 * 137 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124463b __chkstk
 *   0x141244676 sub_141244d90
 *   0x141244680 sub_141244bd0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141244630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141244630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141244630_32) == 20, "");

// 0x141244630 sub_141244630 (137 bytes)
// likely: the result (heuristic)
int32_t sub_141244630(void *a1, void *a2)
{
    uint8_t v1, v3;
    bool v2;
    void *v4;
    uint64_t v5;
    struct s_141244630_32 *v6;

    __chkstk();
    v1 = *(uint8_t *)a2;
    v2 = v1 != 45;
    if (v2) {
        v3 = v1;
    } else {
        v3 = *(uint8_t *)(a2 + 1);
    }
    v4 = (void *)(v2 ? (uint64_t)a2 : (uint64_t)a2 + 1);
    if (v3 != 48 || ((*(uint8_t *)(v4 + 1) - 88) & 0xdf) != 0) {
        v5 = sub_141244bd0(a1, v4);
    } else {
        v5 = sub_141244d90(a1, v4 + 2);
    }
    if ((uint32_t)v5 == 0) {
        return v5;
    }
    if (*(uint8_t *)a2 == 45) {
        v6 = *(ptr_u *)a1;
        if (v6->f0x8_32 != 0) {
            v6->f0x10_32 = 1;
        }
    }
    return 1;
}
