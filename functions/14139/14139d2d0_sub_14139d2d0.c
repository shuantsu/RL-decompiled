/* sub_14139d2d0 @ 0x14139d2d0
 * 166 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139d300 (indirect)
 *   0x14139d334 (indirect)
 *   0x14139d361 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139d2d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139d2d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d2d0_0) == 24, "");

// 0x14139d2d0 sub_14139d2d0 (166 bytes)
// likely: that there is no result (heuristic)
void sub_14139d2d0(struct s_14139d2d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x0_64;
    v2 = a3 > 31 ? a3 : 32;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14251f348;
        v2 = (v2 + 15) & 0xfffffffffffffff0;
        if (v1 != 0) {
            a1->f0x0_64 = VCALL(v3, 11)(v3, v1, v2 << 3) /* likely */;
            a1->f0x10_64 = v2;
            return;
        }
        shadow_3 = 2;
        a1->f0x0_64 = VCALL(v3, 10)(v3, v2 << 3, &shadow_3) /* likely */;
    } else if (v1 != 0) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
        a1->f0x0_64 = v2;
        a1->f0x10_64 = v2;
        return;
    }
    a1->f0x10_64 = v2;
    return;
}
