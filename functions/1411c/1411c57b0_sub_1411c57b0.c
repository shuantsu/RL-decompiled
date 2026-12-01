/* sub_1411c57b0 @ 0x1411c57b0
 * 246 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c57cb __chkstk
 *   0x1411c5819 sub_1411c4df0
 *   0x1411c5851 (indirect)
 *   0x1411c587f custom_ext_parse
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f614c4 g_141f614c4 read|addr|indexed 4
 *   0x141f614d0 g_141f614d0 read|addr|indexed 8
 *   0x141f614d8 g_141f614d8 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1411c57b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c57b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c57b0_0) == 60, "");

// 0x1411c57b0 sub_1411c57b0 (246 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c57b0(struct s_1411c57b0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v6, v7, v8;
    void *v4, *v5;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = (int32_t)a2;
    v4 = a4 + v3 * 40;
    if (*(uint32_u *)(v4 + 16) == 0) {
        return 1;
    }
    v5 = v4 + 20;
    if (*(uint32_u *)v5 != 0) {
        return 1;
    }
    *(uint32_u *)v5 = 1;
    if (a2 <= 25) {
        v6 = v3 * 56;
        if ((uint32_t)sub_1411c4df0(a1, *(uint32_u *)(g_141f614c4 + v6), a3) == 0) {
            return 1;
        }
        if (a1->f0x38_32 == 0) {
            v7 = *(uint64_u *)(g_141f614d8 + v6);
        } else {
            v7 = *(uint64_u *)(g_141f614d0 + v6);
        }
        if (v7 != 0) {
            v8 = ((fn_t)v7)(a1, v4, (uint32_t)a3, v1, v2) /* likely */;
            return v8;
        }
    }
    v8 = custom_ext_parse(a1, (uint32_t)a3, *(uint32_u *)(v4 + 24), *(uint64_u *)v4, *(uint64_u *)(v4 + 8), v1, v2) /* likely */;
    return v8;
}
