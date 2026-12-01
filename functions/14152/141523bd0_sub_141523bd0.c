/* sub_141523bd0 @ 0x141523bd0
 * 153 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141523c2f (indirect)
 *   0x141523c54 sub_1414d8df0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141523bd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141523bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[24];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523bd0_0) == 149, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

// 0x141523bd0 sub_141523bd0 (153 bytes)
// likely: that there is no result (heuristic)
void sub_141523bd0(struct s_141523bd0_0 *a1, int32_t a2, struct s_1414d8df0_1 *a3)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 < 0) {
        return;
    }
    if (a2 >= (int32_t)a1->f0x78_32) {
        return;
    }
    a1->f0x94_8 = 0;
    v1 = (int64_t)a2 << 3;
    if (*(uint64_u *)(v1 + a1->f0x70_64) != 0) {
        sub_1414d8df0(*(uint64_u *)(a1->f0x70_64 + v1), a3);
        return;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_1 = 323;
    v3 = VCALL(v2, 14)(v2, a1, 32, &shadow_1) /* likely */;
    if (v3 != 0) {
        *(uint8_t *)v3 = 0;
    }
    *(uint64_u *)(v1 + a1->f0x70_64) = v3;
    sub_1414d8df0(*(uint64_u *)(a1->f0x70_64 + v1), a3);
    return;
}
