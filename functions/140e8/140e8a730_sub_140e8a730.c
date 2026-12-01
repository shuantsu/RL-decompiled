/* sub_140e8a730 @ 0x140e8a730
 * 489 bytes, 18 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8a771 memset (import)
 *   0x140e8a79b (indirect)
 *   0x140e8a7e7 (indirect)
 *   0x140e8a803 (indirect)
 *   0x140e8a841 sub_140324820
 *   0x140e8a875 (indirect)
 *   0x140e8a88c sub_140ef1d90
 *   0x140e8a8a1 sub_140324820
 *   0x140e8a8ce sub_140324820
 *   0x140e8a8e3 sub_140324820
 *   0x140e8a8f2 sub_140ea42b0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8a730(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8a730_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a730_2) == 16, "");

struct s_140e8a730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a730_1) == 48, "");

struct s_140e8a730_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8a730_32) == 16, "");

// 0x140e8a730 sub_140e8a730 (489 bytes)
// likely: that there is no result (heuristic)
void sub_140e8a730(uint64_t a1, struct s_140e8a730_1 *a2, struct s_140e8a730_2 *a3)
{
    void *v1, *v4, *v6, *v11, *v12;
    uint64_t v2, v3, v5, v7, v9, v10, v14, v15, v16;
    bool v8;
    struct s_140e8a730_32 *v13;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[368];

    *(uint64_u *)&g_1423b0dd0 = 0;
    memset(local_188, 0, 368) /* likely */;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_188) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_1b8 = 0;
    local_1b0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_1b8) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0;
    v9 = v8 ? v7 : (uint64_t)&local_1b8;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_1a8 = 0;
        local_1a0 = 0;
        if (v9 != (uint64_t)&local_1a8) {
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
            }
            *(uint64_u *)v9 = 0;
            *(uint64_u *)(v9 + 8) = 0;
        }
    }
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v13 = (struct s_140e8a730_32 *)sub_140ef1d90(a1, &local_198, v3 != 0 ? v3 : (uint64_t)local_188, v8 ? v9 : 0);
    if ((void *)a3 != v13) {
        v14 = a3->f0x0_64;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        a3->f0x0_64 = v13->f0x0_64;
        v13->f0x0_64 = 0;
        a3->f0x8_32 = v13->f0x8_32;
        a3->f0xc_32 = v13->f0xc_32;
        v13->f0x8_64 = 0;
    }
    local_190 = 0;
    v15 = local_198;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    local_1b0 = 0;
    v16 = local_1b8;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_1b8 = 0;
    }
    sub_140ea42b0(local_188);
    return;
}
