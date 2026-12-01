/* sub_14134d1d0 @ 0x14134d1d0
 * 131 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d1e0 __chkstk
 *   0x14134d1f7 (indirect)
 *   0x14134d215 (indirect)
 *   0x14134d233 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134d1d0(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134d1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[208];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d1d0_0) == 248, "");

// 0x14134d1d0 sub_14134d1d0 (131 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t sub_14134d1d0(struct s_14134d1d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    void *v5;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    __chkstk();
    if ((uint32_t)VCALL(&a1->f0xf0_64, 2)(a1) /* likely */ == 0) {
        v4 = 0;
    } else if ((uint32_t)VCALL(&a1->f0xf0_64, 3)(a1, a4, v2, v3) /* likely */ == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0xf0_64;
        a1->f0x18_64 = 16;
        v4 = (uint32_t)VTCALL(v5, 4)(a1, v1) /* likely */ != 0;
    }
    return v4;
}
