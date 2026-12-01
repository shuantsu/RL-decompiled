/* sub_1416dd280 @ 0x1416dd280
 * 226 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dd2ad (indirect)
 *   0x1416dd2d7 (indirect)
 *   0x1416dd2e1 (indirect)
 *   0x1416dd2eb (indirect)
 *   0x1416dd2f5 (indirect)
 *   0x1416dd2ff (indirect)
 *   0x1416dd309 (indirect)
 *   0x1416dd313 (indirect)
 *   0x1416dd31d (indirect)
 *   0x1416dd326 (indirect)
 *   0x1416dd341 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416dd280(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416dd280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416dd280_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd280_32) == 88, "");

// 0x1416dd280 sub_1416dd280 (226 bytes)
// likely: that there is no result (heuristic)
void sub_1416dd280(void *a1)
{
    void *v1;
    uint64_t v2;
    struct s_1416dd280_32 *v3, *v4;

    if (a1 == NULL) {
        return;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)(a1 + 2048)) /* likely */;
    v1 = a1;
    v2 = 256;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) goto continue_b5;
        do {
            v4 = (struct s_1416dd280_32 *)v3->f0x0_64;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x38_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x28_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x18_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x20_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x8_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x10_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x50_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3->f0x48_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
            v3 = v4;
        } while (v3 != NULL);
    continue_b5:
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1) /* likely */;
    return;
}
