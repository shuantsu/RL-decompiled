/* sub_140d575f0 @ 0x140d575f0
 * 575 bytes, 22 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d57638 memset (import)
 *   0x140d57661 (indirect)
 *   0x140d5767d (indirect)
 *   0x140d576bd (indirect)
 *   0x140d57702 sub_1402d86e0
 *   0x140d57753 sub_140b64410
 *   0x140d57764 sub_140334f40
 *   0x140d5779f sub_140324820
 *   0x140d577bd sub_1402d86e0
 *   0x140d577d1 sub_140d16f70
 *   0x140d577f8 sub_140494f90
 *   0x140d57802 sub_1409c8230
 *   0x140d57811 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250fa80 g_14250fa80 stored
 *   0x14250fa90 g_14250fa90 addr|stored
 *   0x14250faa8 g_14250faa8 read 4
 * interface:
 *   signature: void sub_140d575f0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d575f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d575f0_1) == 48, "");

struct s_140d575f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d575f0_32) == 28, "");

struct s_140d575f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d575f0_33) == 112, "");

struct s_140334f40_2; /* likely: accessed elsewhere (types.h) */

struct s_140d16f70_1; /* likely: accessed elsewhere (types.h) */

struct s_140d16f70_0; /* likely: accessed elsewhere (types.h) */

struct s_140d575f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d575f0_34) == 56, "");

// 0x140d575f0 sub_140d575f0 (575 bytes)
// likely: that there is no result (heuristic)
void sub_140d575f0(uint64_t a1, struct s_140d575f0_1 *a2)
{
    void *v1, *v3, *v6, *v7;
    uint64_t v2, v4, v5, v12, v13, v14;
    int32_t v8, v10;
    struct s_140d575f0_33 *v9;
    struct s_140d16f70_1 *v11;
    struct s_140d575f0_34 *v15;
    uint32_t local_198;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[288];

    *(uint64_u *)&g_1423b0dd0 = 0;
    memset(local_138, 0, 280) /* likely */;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_138) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)local_138;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_188 = (uint64_t)&g_14250fa80;
    local_180 = 0;
    local_17c = 1;
    local_178 = (uint64_t)&g_14250fa90;
    local_170 = 0xffffffff;
    local_16c = 0;
    local_168 = 0;
    if (*(uint32_u *)&g_14250faa8 == 0) {
        v8 = 0;
    } else {
        sub_1402d86e0(&local_180);
        v8 = local_16c;
    }
    local_160 = (uint64_t)&g_14250fa80;
    local_158 = (uint64_t)&g_14250fa80;
    *(uint64_u *)local_150 = 0;
    for (;;) {
        if (v8 < 0) break;
        if (v8 >= *(int32_u *)(local_178 + 24)) break;
        v9 = *(ptr_u *)(*(uint64_u *)local_188 + (int64_t)v8 * 24 + 8);
        sub_140334f40((void *)v9 + 104, &local_198, sub_140b64410(v5 + 120, &local_148));
        v10 = local_198;
        if (v10 == -1) {
            v11 = NULL;
        } else {
            v12 = ((int64_t)v10 << 5) + v9->f0x68_64;
            v13 = v12 == 0 ? 0 : v12 + 16;
            if (v13 == 0) {
                v11 = NULL;
            } else {
                v11 = *(ptr_u *)v13;
            }
        }
        local_140 = 0;
        v14 = local_148;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_148 = 0;
        }
        if (v11 != NULL) {
            sub_140d16f70(v5, v11);
            break;
        }
        local_170 = local_170 & ~local_17c;
        sub_1402d86e0(&local_180);
        v8 = local_16c;
    }
    if (*(uint32_u *)local_150 != 0 && *(uint32_u *)&local_150[4] != 0) {
        v15 = (struct s_140d575f0_34 *)local_158;
        sub_140494f90(v15, v15->f0x8_32 - v15->f0x34_32, 1);
    }
    sub_1409c8230(local_138);
    return;
}
