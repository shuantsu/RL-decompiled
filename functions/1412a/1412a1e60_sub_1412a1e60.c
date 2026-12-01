/* sub_1412a1e60 @ 0x1412a1e60
 * 132 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a1e67 __chkstk
 *   0x1412a1e76 sub_141239270
 *   0x1412a1e94 sub_141239180
 *   0x1412a1ebb sub_141239170
 *   0x1412a1ec5 sub_1412393d0
 *   0x1412a1ecd sub_141252ce0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a1e60(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a1e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1e60_32) == 200, "");

// 0x1412a1e60 sub_1412a1e60 (132 bytes)
// likely: the result (heuristic)
int32_t sub_1412a1e60(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_1412a1e60_32 *v2;

    __chkstk();
    if (a1 == 0) {
        v1 = sub_141239270();
        *(uint64_u *)a2 = v1;
        return (uint32_t)-(int32_t)(v1 != 0) & 2;
    }
    if (a1 == 2) {
        sub_141239180(*(uint64_u *)a2);
        *(uint64_u *)a2 = 0;
        return 2;
    }
    if (a1 == 5) {
        v2 = *(ptr_u *)a2;
        sub_141239170(v2, 0xf000);
        sub_1412393d0(v2, 0);
        sub_141252ce0(v2);
        v2->f0xc0_64 = v2->f0xc0_64 + 1;
    }
    return 1;
}
