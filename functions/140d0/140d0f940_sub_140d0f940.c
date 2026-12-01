/* sub_140d0f940 @ 0x140d0f940
 * 386 bytes, 17 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0f98e (indirect)
 *   0x140d0f9c0 (indirect)
 *   0x140d0f9dc (indirect)
 *   0x140d0fa1d (indirect)
 *   0x140d0fa27 sub_140d2ca30
 *   0x140d0fa44 sub_1403ec2b0
 *   0x140d0fa6c sub_140324c10
 *   0x140d0fa88 sub_140324820
 *   0x140d0faa1 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140d0f940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2ca30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d0f940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0f940_1) == 48, "");

struct s_140d2ca30_0; /* likely: accessed elsewhere (types.h) */

struct s_140d0f940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0f940_32) == 36, "");

// 0x140d0f940 sub_140d0f940 (386 bytes)
// likely: the result (heuristic)
uint64_t sub_140d0f940(struct s_140d2ca30_0 *a1, struct s_140d0f940_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v8, *v9;
    uint64_t v2, v4, v6, v7, v11, v12, v13, v14, v15;
    struct s_140d0f940_32 *v10;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_28;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = (struct s_140d0f940_32 *)sub_140d2ca30(a1, &local_18);
    if (v10 != NULL && v10->f0x10_8 == 2) {
        if ((int32_t)v10->f0x20_32 >= 1) {
            sub_1403ec2b0(v7, (void *)v10 + 24);
            v11 = 1;
            goto L_b12;
        }
    }
    *(uint32_u *)(v7 + 8) = 0;
    v12 = v7 + 12;
    if (*(uint32_u *)v12 != 0) {
        *(uint32_u *)v12 = 0;
        v13 = *(uint64_u *)v7;
        if (v13 != 0) {
            *(uint64_u *)v7 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    v11 = 0;
L_b12:
    *(uint32_u *)a3 = v11;
    local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        v11 = sub_140324820(v14) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v15 = local_18;
    if (v15 != 0) {
        v11 = sub_140324820(v15) /* likely */;
    }
    return v11;
}
