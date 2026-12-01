/* sub_14120d820 @ 0x14120d820
 * 126 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120d827 __chkstk
 *   0x14120d874 (indirect)
 *   0x14120d885 fwrite (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239dfe0 g_14239dfe0 read 8
 * interface:
 *   signature: i32@rax sub_14120d820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120d820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d820_0) == 72, "");

// 0x14120d820 sub_14120d820 (126 bytes)
// likely: the result (heuristic)
int32_t sub_14120d820(struct s_14120d820_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v6;
    void *v2;
    uint64_t v4;

    __chkstk();
    v1 = 0;
    v2 = a2;
    while (*(uint8_t *)v2 != 0) {
        if (v1 > 0x7fffffff) break;
        v2 = v2 + 1;
        v1 = v1 + 1;
    }
    v3 = v1 & 0x7fffffff;
    if (a1->f0x28_32 == 0) {
        return 0;
    }
    v4 = a1->f0x40_64;
    if ((a1->f0x30_32 & 0x8000) == 0) {
        v5 = (uint32_t)fwrite(a2, v3, 1, v4) /* likely */;
        return v5 != 0 ? v3 : v5;
    }
    v6 = (uint32_t)((fn_t)*(uint64_u *)&g_14239dfe0)(a2, v3, 1, v4) /* likely */;
    return v6 != 0 ? v3 : v6;
}
