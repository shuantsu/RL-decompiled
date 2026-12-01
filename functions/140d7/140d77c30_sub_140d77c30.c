/* sub_140d77c30 @ 0x140d77c30
 * 371 bytes, 16 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d77c5f sub_140312940
 *   0x140d77ca6 sub_140324c10
 *   0x140d77cc3 memcpy (import)
 *   0x140d77cd7 sub_14038f5c0
 *   0x140d77d23 sub_140324c10
 *   0x140d77d40 memcpy (import)
 *   0x140d77d60 sub_140d78f50
 *   0x140d77d73 sub_140324820
 *   0x140d77d86 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2d928 g_141e2d928 stored
 * interface:
 *   signature: void sub_140d77c30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d77c30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d78f50_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d77c30_0) == 40, "");

struct s_140d78f50_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2d928; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32 */

// 0x140d77c30 sub_140d77c30 (371 bytes)
// likely: that there is no result (heuristic)
void sub_140d77c30(struct s_140d77c30_0 *a1)
{
    struct s_140d78f50_0 *v1;
    uint32_t v2;
    bool v3;
    int32_t v4, v5, v8, v11;
    uint64_t v6, v9, v10, v12, v13;
    struct class_141e2d928 *v7;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[56];
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140d78f50_0 *)a1->f0x0_64;
    sub_140312940(&local_98, a1->f0x10_64);
    v2 = a1->f0x24_32;
    v3 = a1->f0x20_32 == 1;
    shadow_0 = (uint64_t)local_68;
    local_88 = (uint64_t)v1;
    shadow_1 = (uint64_t)&local_80;
    local_80 = 0;
    v4 = *(uint32_u *)local_90;
    *(uint32_u *)local_78 = v4;
    *(uint32_u *)&local_78[4] = v4;
    if (v4 < 1) {
        v5 = v4;
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_80 = v6;
        v5 = *(uint32_u *)local_78;
    }
    if (v5 != 0) {
        memcpy(v6, local_98, (int64_t)v5 << 1) /* likely */;
    }
    local_70 = v2;
    local_6c = v3;
    local_30 = 0;
    v7 = (struct class_141e2d928 *)sub_14038f5c0(40) /* likely */;
    shadow_1 = (uint64_t)v7;
    v7->vt = (void *)&g_141e2d928;
    v7->f0x8_64 = local_88;
    shadow_2 = (uint64_t)&v7->f0x10_64;
    v8 = *(uint32_u *)local_78;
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
        memcpy(v10, local_80, (int64_t)v11 << 1) /* likely */;
    }
    v7->f0x20_32 = local_70;
    v7->f0x24_32 = local_6c;
    local_30 = (uint64_t)v7;
    sub_140d78f50(v1, a1->f0x18_64, local_68);
    *(uint64_u *)local_78 = 0;
    v12 = local_80;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    *(uint64_u *)local_90 = 0;
    v13 = local_98;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
