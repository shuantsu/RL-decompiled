/* sub_140bd0670 @ 0x140bd0670
 * 291 bytes, 3 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd067d __chkstk
 *   0x140bd06c6 (indirect)
 *   0x140bd06ec (indirect)
 *   0x140bd071b (indirect)
 *   0x140bd0759 (indirect)
 *   0x140bd076b sub_140c408f0
 *   0x140bd077b __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd0670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c408f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bd0670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0670_1) == 48, "");

struct s_140c408f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x140bd0670 sub_140bd0670 (291 bytes)
// likely: that there is no result (heuristic)
void sub_140bd0670(struct s_140c408f0_0 *a1, struct s_140bd0670_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v9;
    uint64_t v2, v4, v6, v7, v10;
    uint64_t local_1038;
    uint64_t local_1030;
    uint8_t local_1028[4096];

    __chkstk();
    v1 = (void *)a2->f0x28_64;
    local_1038 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_1038) /* likely */;
    v3 = (void *)a2->f0x28_64;
    local_1030 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_1030) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, local_1028) /* likely */;
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    sub_140c408f0(a1, local_1038, local_1030, v7 != 0 ? v7 : (uint64_t)local_1028);
    return;
}
