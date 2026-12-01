/* sub_140dffd90 @ 0x140dffd90
 * 404 bytes, 10 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dffe08 (indirect)
 *   0x140dffe32 memset (import)
 *   0x140dffe55 (indirect)
 *   0x140dffe71 (indirect)
 *   0x140dffeb2 (indirect)
 *   0x140dffebb sub_140e33540
 *   0x140dffecb sub_140d16f70
 *   0x140dffee2 sub_1409c8230
 *   0x140dffef7 sub_140324820
 *   0x140dfff08 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dffd90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dffd90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dffd90_1) == 48, "");

struct s_140d16f70_1; /* likely: accessed elsewhere (types.h) */

// 0x140dffd90 sub_140dffd90 (404 bytes)
// likely: that there is no result (heuristic)
void sub_140dffd90(void *a1, struct s_140dffd90_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v9;
    uint64_t v2, v3, v5, v7, v12;
    struct s_140d16f70_1 *v10;
    uint32_t v11;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint64_t local_168;
    uint8_t local_158[288];

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_1a8 = 0;
    local_198 = 0;
    local_188 = 0;
    *(uint128_u *)local_178 = 0;
    local_168 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_1a8) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    memset(local_158, 0, 280) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_158) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = (struct s_140d16f70_1 *)sub_140e33540(a1 + 112, v3 != 0 ? v3 : (uint64_t)&local_1a8);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_140d16f70(v7 != 0 ? v7 : (uint64_t)local_158, v10);
        v11 = 1;
    }
    *(uint32_u *)a3 = v11;
    sub_1409c8230(local_158);
    *(uint64_u *)&local_178[8] = 0;
    v12 = *(uint64_u *)local_178;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
