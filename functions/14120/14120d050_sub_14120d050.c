/* sub_14120d050 @ 0x14120d050
 * source (likely, from 1 reporter call): crypto\context.c:131
 * 204 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120d05b __chkstk
 *   0x14120d06a sub_141231dd0
 *   0x14120d087 (indirect)
 *   0x14120d09d sub_1411e1720
 *   0x14120d0b3 sub_1411ecfc0
 *   0x14120d0bf sub_1411ed6d0
 *   0x14120d0d5 sub_1411ecb70
 *   0x14120d0ea sub_1411ecb70
 *   0x14120d0f6 sub_1411ecb70
 * tail calls:
 *   sub_1411ecaa0
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f83210 "crypto\\context.c"
 * globals:
 *   0x14251a1b0 g_14251a1b0 read|write|arg 8
 *   0x14251a1b8 g_14251a1b8 arg
 *   0x14251a2b0 g_14251a2b0 addr
 *   0x14251a348 g_14251a348 read|addr 8
 *   0x14251a368 g_14251a368 read 8
 *   0x14251a37c g_14251a37c arg
 * interface:
 *   signature: void sub_14120d050()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120d050_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14120d050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120d050_32) == 16, "");

// 0x14120d050 sub_14120d050 (204 bytes)
// likely: that there is no result (heuristic)
void sub_14120d050(void)
{
    struct s_14120d050_32 *v1;
    int64_t v2;

    __chkstk();
    sub_141231dd0(&g_14251a1b0);
    v1 = *(ptr_u *)&g_14251a368;
    while (v1 != NULL) {
        ((fn_t)v1->f0x0_64)(&g_14251a1b0) /* likely */;
        v1 = (struct s_14120d050_32 *)v1->f0x8_64;
        sub_1411e1720();
    }
    sub_1411ecfc0(16, 0, &g_14251a1b8);
    sub_1411ed6d0(&g_14251a1b0);
    v2 = (uint64_t)&g_14251a2b0;
    do {
        sub_1411ecb70(*(uint64_u *)v2);
        v2 = v2 + 8;
    } while (v2 < (int64_t)&g_14251a348);
    sub_1411ecb70(*(uint64_u *)&g_14251a348);
    sub_1411ecb70(*(uint64_u *)&g_14251a1b0);
    *(uint64_u *)&g_14251a1b0 = 0;
    sub_1411ecaa0(&g_14251a37c); return;
}
