/* sub_1406d05a0 @ 0x1406d05a0
 * 138 bytes, 14 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d05c7 sub_14039caf0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1424fd518 g_1424fd518 read|write 4
 *   0x1424fd51c g_1424fd51c read|write 4
 * interface:
 *   signature: i32@rax sub_1406d05a0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d05a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d05a0_32) == 116, "");

struct s_1406d05a0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d05a0_33) == 14, "");

// 0x1406d05a0 sub_1406d05a0 (138 bytes)
// likely: the result (heuristic)
int32_t sub_1406d05a0(void)
{
    uint32_t v1, v3;
    struct s_1406d05a0_32 *v2;
    struct s_1406d05a0_33 *v4;

    v1 = *(uint32_u *)&g_1424fd51c;
    if (((uint8_t)v1 & 1) != 0) {
        return *(uint32_u *)&g_1424fd518;
    }
    *(uint32_u *)&g_1424fd51c = v1 | 1;
    v2 = *(ptr_u *)&g_1423d20c8;
    if ((v2->f0x70_32 & 0x100) == 0) {
        v3 = (v2->f0x6c_32 >> 26) & 1;
        *(uint32_u *)&g_1424fd518 = v3;
        return v3;
    }
    v4 = (struct s_1406d05a0_33 *)sub_14039caf0();
    if (v4->f0x0_16 == 45 && v4->f0x2_16 == 114 && v4->f0x4_16 == 108 && v4->f0x6_16 == 98 && v4->f0x8_16 == 111 && v4->f0xa_16 == 116 && (v4->f0xc_16 & 0xffdf) == 0) {
        v3 = 0;
        *(uint32_u *)&g_1424fd518 = v3;
        return v3;
    }
    v2 = *(ptr_u *)&g_1423d20c8;
    v3 = (v2->f0x6c_32 >> 26) & 1;
    *(uint32_u *)&g_1424fd518 = v3;
    return v3;
}
