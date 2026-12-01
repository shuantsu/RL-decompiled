/* sub_140bce080 @ 0x140bce080
 * 347 bytes, 3 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bce08c __chkstk
 *   0x140bce0d7 (indirect)
 *   0x140bce10a (indirect)
 *   0x140bce130 (indirect)
 *   0x140bce15f (indirect)
 *   0x140bce19d (indirect)
 *   0x140bce1b5 sub_140c3a570
 *   0x140bce1c8 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bce080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c3a570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bce080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bce080_1) == 48, "");

struct s_140c3a570_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

// 0x140bce080 sub_140bce080 (347 bytes)
// likely: that there is no result (heuristic)
void sub_140bce080(struct s_140c3a570_0 *a1, struct s_140bce080_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v11, *v12;
    uint64_t v2, v5, v7, v9, v10, v13;
    uint32_t v3;
    uint32_t local_1058;
    uint64_t local_1050;
    uint64_t local_1048;
    uint8_t local_1038[4096];

    __chkstk();
    v1 = (void *)a2->f0x28_64;
    local_1058 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_1058) /* likely */;
    v3 = local_1058;
    local_1050 = 0;
    local_1058 = v3 != 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_1050) /* likely */;
    v6 = (void *)a2->f0x28_64;
    local_1048 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_1048) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, local_1038) /* likely */;
    v10 = *(uint64_u *)&g_1423b0dd0;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140c3a570(a1, (uint8_t)local_1058, local_1050, local_1048, v10 != 0 ? v10 : (uint64_t)local_1038);
    return;
}
