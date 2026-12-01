/* sub_140d77db0 @ 0x140d77db0
 * 382 bytes, 16 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d77dd8 EOS_ProductUserId_IsValid (import)
 *   0x140d77de9 sub_140312940
 *   0x140d77e2a sub_140324c10
 *   0x140d77e47 memcpy (import)
 *   0x140d77e5c sub_14038f5c0
 *   0x140d77ea8 sub_140324c10
 *   0x140d77ec5 memcpy (import)
 *   0x140d77eeb sub_140d794b0
 *   0x140d77efe sub_140324820
 *   0x140d77f11 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2d8f8 g_141e2d8f8 stored
 * interface:
 *   signature: void sub_140d77db0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d77db0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d77db0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77db0_0) == 36, "");

struct s_140d77db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d794b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77db0_32) == 136, "");

struct class_141e2d8f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_32 */

struct s_140d794b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d77db0 sub_140d77db0 (382 bytes)
// likely: that there is no result (heuristic)
void sub_140d77db0(struct s_140d77db0_0 *a1)
{
    struct s_140d77db0_32 *v1;
    uint64_t v2, v6, v9, v10, v12, v13;
    uint32_t v3;
    int32_t v4, v5, v8, v11;
    struct class_141e2d8f8 *v7;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_70[56];
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1 == NULL) {
        return;
    }
    EOS_ProductUserId_IsValid(a1->f0x18_64) /* likely */;
    v1 = (struct s_140d77db0_32 *)a1->f0x0_64;
    sub_140312940(&local_a8, a1->f0x10_64);
    v2 = a1->f0x18_64;
    v3 = a1->f0x20_32;
    shadow_0 = (uint64_t)local_70;
    local_98 = (uint64_t)v1;
    shadow_1 = (uint64_t)&local_90;
    local_90 = 0;
    v4 = *(uint32_u *)local_a0;
    *(uint32_u *)local_88 = v4;
    *(uint32_u *)&local_88[4] = v4;
    if (v4 < 1) {
        v5 = v4;
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_90 = v6;
        v5 = *(uint32_u *)local_88;
    }
    if (v5 != 0) {
        memcpy(v6, local_a8, (int64_t)v5 << 1) /* likely */;
    }
    local_80 = v2;
    local_78 = v3;
    local_38 = 0;
    v7 = (struct class_141e2d8f8 *)sub_14038f5c0(48) /* likely */;
    shadow_1 = (uint64_t)v7;
    v7->vt = (void *)&g_141e2d8f8;
    v7->f0x8_64 = local_98;
    shadow_2 = (uint64_t)&v7->f0x10_64;
    v8 = *(uint32_u *)local_88;
    v7->f0x10_64 = 0;
    v7->f0x18_32 = v8;
    v7->f0x1c_32 = v8;
    v9 = v7->f0x10_64;
    if (v9 != 0 || v8 >= 1) {
        v10 = sub_140324c10(v9, (uint32_t)(v8 << 1), 8) /* likely */;
        v7->f0x10_64 = v10;
    } else {
        v10 = 0;
    }
    v11 = v7->f0x18_32;
    if (v11 != 0) {
        memcpy(v10, local_90, (int64_t)v11 << 1) /* likely */;
    }
    v7->f0x20_64 = local_80;
    v7->f0x28_32 = local_78;
    local_38 = (uint64_t)v7;
    sub_140d794b0(v1->f0x80_64, a1->f0x18_64, local_70);
    *(uint64_u *)local_88 = 0;
    v12 = local_90;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    *(uint64_u *)local_a0 = 0;
    v13 = local_a8;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
