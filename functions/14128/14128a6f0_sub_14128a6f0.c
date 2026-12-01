/* sub_14128a6f0 @ 0x14128a6f0
 * 256 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128a6fe __chkstk
 *   0x14128a70f sub_140278d80
 *   0x14128a742 sub_1411f31e0
 *   0x14128a75f sub_1400518b0
 *   0x14128a76d sub_14004eb70
 *   0x14128a795 sub_1412dc860
 *   0x14128a7ce memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i32@rax sub_14128a6f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128a6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[8];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[64];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128a6f0_32) == 344, "");

// 0x14128a6f0 sub_14128a6f0 (256 bytes)
// likely: the result (heuristic)
int32_t sub_14128a6f0(struct s_140278d80_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14128a6f0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    __chkstk();
    v1 = (struct s_14128a6f0_32 *)sub_140278d80(a1);
    if (a3 != 0) {
        if (a2 == 0) goto L_b8;
    } else if (a2 == 0) {
        return 1;
    }
    v2 = *(uint32_u *)&g_14255ce34;
    v3 = (uint32_t)sub_1411f31e0(a1) << 3;
    if ((v2 & 0x200) == 0) {
        sub_14004eb70(a2, v3, v1, /*out rdi*/ &v1);
        v4 = (uint64_t)sub_14004e4e0;
    } else {
        sub_1400518b0(a2, v3, v1, /*out rdi*/ &v1);
        v4 = (uint64_t)sub_140051a80;
    }
    sub_1412dc860((void *)v1 + 280, (uint16_t)v1->f0x10c_32, (uint8_t)v1->f0x108_32, v1, v4);
    v1->f0xf8_32 = 1;
    v1->f0x150_64 = 0;
L_b8:
    if (a3 == 0) {
        return 1;
    }
    memcpy((void *)a1 + 40, a3, (int64_t)(int32_t)(15 - v1->f0x108_32)) /* likely */;
    v1->f0xfc_32 = 1;
    return 1;
}
