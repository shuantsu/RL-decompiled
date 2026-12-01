/* sub_140672120 @ 0x140672120
 * 347 bytes, 9 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140672175 (indirect)
 *   0x1406721bc (indirect)
 *   0x1406721d8 (indirect)
 *   0x140672219 (indirect)
 *   0x140672223 sub_140b66ff0
 *   0x140672239 sub_140324820
 *   0x140672252 sub_140324820
 *   0x140672263 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140672120(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140672120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140672120_1) == 48, "");

// 0x140672120 sub_140672120 (347 bytes)
// likely: that there is no result (heuristic)
void sub_140672120(uint64_t a1, struct s_140672120_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9, v10;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint64_t local_38;

    local_88 = 0;
    local_80 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    *(uint128_u *)local_48 = 0;
    local_38 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140b66ff0(&local_88, v6 != 0 ? v6 : (uint64_t)&local_78);
    *(uint64_u *)&local_48[8] = 0;
    v9 = *(uint64_u *)local_48;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        *(uint64_u *)local_48 = 0;
    }
    local_80 = 0;
    v10 = local_88;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
