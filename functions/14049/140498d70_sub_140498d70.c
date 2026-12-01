/* sub_140498d70 @ 0x140498d70
 * 330 bytes, 17 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1d00
 * calls:
 *   0x140498d9f sub_14038f5c0
 *   0x140498df9 sub_14054ded0
 *   0x140498e21 (indirect)
 *   0x140498e35 sub_140324820
 *   0x140498e49 sub_14049fd20
 *   0x140498e59 (indirect)
 *   0x140498e64 sub_14054ded0
 *   0x140498e84 sub_1403963c0
 *   0x140498e99 sub_140324820
 *   0x140498ea1 sub_1404a3ae0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba1c40 u"Couldn't find Global Shader Cache '%s', please recook."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f4b20 g_1424f4b20 read|write|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_140498d70(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140498d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498d70_32) == 84, "");

struct s_140498d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498d70_33) == 24, "");

struct s_140498d70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498d70_34) == 12, "");

struct s_140498d70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140498d70_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140498d70 sub_140498d70 (330 bytes)
// likely: the result (heuristic)
void *sub_140498d70(int32_t a1)
{
    uint64_t v1, v3, v4, v5, v7, v9, v11, v12;
    struct s_140498d70_32 *v2;
    struct s_140498d70_34 *v6;
    void *v8;
    struct s_140498d70_35 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = ((int64_t)a1 << 3) + (uint64_t)g_1424f4b20;
    if (*(uint64_u *)v1 != 0) {
        return *(ptr_u *)v1;
    }
    v2 = (struct s_140498d70_32 *)sub_14038f5c0(88) /* likely */;
    shadow_1 = (uint64_t)v2;
    if (v2 != NULL) {
        shadow_1 = (uint64_t)v2;
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x40_64 = 0;
        v2->f0x48_32 = 0;
        v2->f0x50_32 = 0;
    }
    *(ptr_u *)v1 = v2;
    v3 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 16);
    v4 = *(uint64_u *)&g_1422b1418;
    v5 = (uint32_t)a1;
    v6 = (struct s_140498d70_34 *)sub_14054ded0(&local_38, (uint32_t)a1);
    if (v6->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x0_64;
    }
    v8 = (void *)((fn_t)v3)(*(uint64_u *)&g_1423b8e88, v7, 0, v4) /* likely */;
    local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_38 = 0;
    }
    if (v8 == NULL) {
        v10 = (struct s_140498d70_35 *)sub_14054ded0(&local_38, (uint32_t)a1);
        if (v10->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v10->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Couldn't find Global Shader Cache '%s', please recook.", v11) /* likely */;
        local_30 = 0;
        v12 = local_38;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    } else {
        sub_14049fd20(v5, v8) /* likely */;
        VCALL(v8, 0)(v8, 1) /* likely */;
    }
    sub_1404a3ae0(v5) /* likely */;
    return *(ptr_u *)v1;
}
