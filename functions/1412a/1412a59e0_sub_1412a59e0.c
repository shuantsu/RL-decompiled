/* sub_1412a59e0 @ 0x1412a59e0
 * 168 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a59f0 __chkstk
 *   0x1412a5a3e sub_14122e060
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fba340 g_141fba340 addr|stored
 *   0x14251a848 g_14251a848 read|write 8
 * interface:
 *   signature: i32@rax sub_1412a59e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a59e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a59e0_32) == 16, "");

// 0x1412a59e0 sub_1412a59e0 (168 bytes)
// likely: the result (heuristic)
int32_t sub_1412a59e0(void *a1, uint32_t a2)
{
    uint64_t v1, v4;
    struct s_1412a59e0_32 *v2;
    uint32_t v3, v5;

    __chkstk();
    if (a2 != -1) {
        v1 = a2;
    } else {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a1 + v1) != 0);
    }
    *(ptr_u *)&g_14251a848 = (void *)&g_141fba340;
    v2 = (struct s_1412a59e0_32 *)&g_141fba340;
    v3 = 0;
    do {
        if ((uint32_t)v1 != v2->f0x8_32) goto continue_b6;
        v4 = sub_14122e060(v2->f0x0_64) /* likely */;
        v2 = *(ptr_u *)&g_14251a848;
        if ((uint32_t)v4 == 0) {
            return v2->f0xc_32;
        }
    continue_b6:
        v2 = (void *)v2 + 16;
        v5 = v3 + 1;
        *(ptr_u *)&g_14251a848 = v2;
        v3 = v5;
    } while (v3 < 49);
    return 0xffffffff;
}
