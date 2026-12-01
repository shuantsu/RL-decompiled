/* sub_140e97240 @ 0x140e97240
 * 238 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e97292 (indirect)
 *   0x140e972d0 (indirect)
 *   0x140e972d5 sub_140edbe60
 *   0x140e972f6 sub_140ebb800
 *   0x140e97313 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e97240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebb800_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140e97240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e97240_1) == 48, "");

struct s_140ebb800_0; /* likely: accessed elsewhere (types.h) */

struct s_140ebb800_1; /* likely: accessed elsewhere (types.h) */

// 0x140e97240 sub_140e97240 (238 bytes)
// likely: that there is no result (heuristic)
void sub_140e97240(struct s_140ebb800_0 *a1, struct s_140e97240_1 *a2)
{
    void *v1, *v5, *v6, *v7, *v8;
    uint64_t v2, v3, v4, v9;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_18;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140edbe60(a1);
    v7 = *(ptr_u *)v4;
    v8 = v7 + ((int64_t)*(int32_u *)(v4 + 8) << 3);
    while (v7 != v8) {
        sub_140ebb800(a1, *(uint64_u *)v7);
        v7 = v7 + 8;
    }
    local_10 = 0;
    v9 = local_18;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
