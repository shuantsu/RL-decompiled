/* sub_1406600b0 @ 0x1406600b0
 * 98 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406600d7 (indirect)
 *   0x1406600f3 (indirect)
 *   0x140660102 sub_140626e20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1406600b0(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406600b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406600b0_32) == 1888, "");

struct s_1406600b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406600b0_33) == 1888, "");

struct s_140626e20_0; /* likely: accessed elsewhere (types.h) */

// 0x1406600b0 sub_1406600b0 (98 bytes)
// likely: that there is no result (heuristic)
void sub_1406600b0(uint64_t a1, uint64_t a2, uint128_t a3)
{
    void *v1, *v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
    if (v1 != NULL) {
        if (VCALL(v1, 85)(v1) /* likely */ != 0) {
            v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1880);
            sub_140626e20(VCALL(v2, 85)(v2) /* likely */, a2, a3);
        }
    }
    return;
}
