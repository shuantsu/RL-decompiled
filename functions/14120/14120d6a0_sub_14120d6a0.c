/* sub_14120d6a0 @ 0x14120d6a0
 * 99 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120d6a7 __chkstk
 *   0x14120d6d9 (indirect)
 *   0x14120d6ea fwrite (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239dfe0 g_14239dfe0 read 8
 * interface:
 *   signature: i32@rax sub_14120d6a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120d6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d6a0_0) == 72, "");

// 0x14120d6a0 sub_14120d6a0 (99 bytes)
// likely: the result (heuristic)
int32_t sub_14120d6a0(struct s_14120d6a0_0 *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v2;
    int32_t v3, v4;

    __chkstk();
    v1 = a3;
    if (a1->f0x28_32 == 0 || a2 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    if ((a1->f0x30_32 & 0x8000) == 0) {
        v3 = (uint32_t)fwrite(a2, v1, 1, v2) /* likely */;
        return v3 != 0 ? a3 : v3;
    }
    v4 = (uint32_t)((fn_t)*(uint64_u *)&g_14239dfe0)(a2, v1, 1, v2) /* likely */;
    return v4 != 0 ? a3 : v4;
}
