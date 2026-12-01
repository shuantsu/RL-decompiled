/* sub_140df4520 @ 0x140df4520
 * 544 bytes, 24 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df458b (indirect)
 *   0x140df45a7 (indirect)
 *   0x140df45f1 (indirect)
 *   0x140df460d (indirect)
 *   0x140df464e (indirect)
 *   0x140df466e sub_140db7d10
 *   0x140df468d wcslen (import)
 *   0x140df46b7 sub_140324c10
 *   0x140df46d5 memcpy (import)
 *   0x140df46f7 (indirect)
 *   0x140df470e sub_140324820
 *   0x140df471f __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140df4520(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df4520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df4520_1) == 48, "");

// 0x140df4520 sub_140df4520 (544 bytes)
// likely: the result (heuristic)
uint64_t sub_140df4520(uint64_t a1, struct s_140df4520_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v11, *v12, *v15, *v19;
    uint64_t v2, v4, v7, v9, v13, v14, v17, v20;
    bool v5, v10;
    int32_t v16, v18;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint16_t local_158;

    local_170 = 0;
    local_168 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_170) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0;
    local_178 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_178) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = v9 != 0;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        v12 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v13 = v10 ? (v10 ? v9 : (uint64_t)&local_178) : 0;
    v14 = v5 ? (v5 ? v4 : (uint64_t)&local_170) : 0;
    if (v14 != 0) {
        sub_140db7d10(&local_158);
        v15 = *(ptr_u *)v14;
        if ((void *)v15 == &local_158) {
            v12 = (void *)&local_158;
        } else {
            if (local_158 == 0) {
                v16 = 0;
            } else {
                v16 = (uint32_t)(wcslen(&local_158) /* likely */ + 1);
            }
            *(uint32_u *)(v14 + 12) = v16;
            v17 = v14 + 8;
            *(uint32_u *)v17 = v16;
            if (v15 != NULL || v16 >= 1) {
                v12 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 1), 8) /* likely */;
                *(ptr_u *)v14 = v12;
            } else {
                v12 = NULL;
            }
            v18 = *(uint32_u *)v17;
            if (v18 != 0) {
                v12 = (void *)memcpy(v12, &local_158, (int64_t)v18 << 1) /* likely */;
            }
        }
    }
    if (v13 != 0) {
        if (*(uint32_u *)&g_1423b8e18 == 0) {
            v19 = *(ptr_u *)&g_1424f43b0;
            v12 = (void *)VCALL(v19, 86)(v19) /* likely */;
        } else {
            v12 = NULL;
        }
        *(uint32_u *)v13 = (uint32_t)(uint64_t)v12;
    }
    local_168 = 0;
    v20 = local_170;
    if (v20 != 0) {
        v12 = (void *)sub_140324820(v20) /* likely */;
    }
    return (uint64_t)v12;
}
