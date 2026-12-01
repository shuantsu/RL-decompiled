/* sub_140d61de0 @ 0x140d61de0
 * 354 bytes, 16 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d61e0f sub_140312940
 *   0x140d61e4e sub_140324c10
 *   0x140d61e6b memcpy (import)
 *   0x140d61e7c sub_14038f5c0
 *   0x140d61ec8 sub_140324c10
 *   0x140d61ee5 memcpy (import)
 *   0x140d61eff sub_140d78f50
 *   0x140d61f12 sub_140324820
 *   0x140d61f25 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2d9b8 g_141e2d9b8 stored
 * interface:
 *   signature: void sub_140d61de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d61de0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d61de0_1) == 32, "");

struct s_140d78f50_0; /* likely: accessed elsewhere (types.h) */

struct class_141e2d9b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_32 */

// 0x140d61de0 sub_140d61de0 (354 bytes)
// likely: that there is no result (heuristic)
void sub_140d61de0(void *a1, struct s_140d61de0_1 *a2)
{
    uint32_t v1;
    struct s_140d78f50_0 *v2;
    int32_t v3, v4, v7, v10;
    uint64_t v5, v8, v9, v11, v12;
    struct class_141e2d9b8 *v6;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_68[56];
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == NULL) {
        return;
    }
    sub_140312940(&local_98, a2->f0x18_64);
    v1 = a2->f0x0_32;
    v2 = *(ptr_u *)a1;
    shadow_1 = (uint64_t)local_68;
    local_88 = (uint64_t)v2;
    shadow_2 = (uint64_t)&local_80;
    local_80 = 0;
    v3 = *(uint32_u *)local_90;
    *(uint32_u *)local_78 = v3;
    *(uint32_u *)&local_78[4] = v3;
    if (v3 < 1) {
        v4 = v3;
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_80 = v5;
        v4 = *(uint32_u *)local_78;
    }
    if (v4 != 0) {
        memcpy(v5, local_98, (int64_t)v4 << 1) /* likely */;
    }
    local_70 = v1;
    local_30 = 0;
    v6 = (struct class_141e2d9b8 *)sub_14038f5c0(40) /* likely */;
    shadow_2 = (uint64_t)v6;
    v6->vt = (void *)&g_141e2d9b8;
    v6->f0x8_64 = local_88;
    shadow_3 = (uint64_t)&v6->f0x10_64;
    v7 = *(uint32_u *)local_78;
    v6->f0x10_64 = 0;
    v6->f0x18_32 = v7;
    v6->f0x1c_32 = v7;
    v8 = v6->f0x10_64;
    if (v8 != 0 || v7 >= 1) {
        v9 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
        v6->f0x10_64 = v9;
    } else {
        v9 = 0;
    }
    v10 = v6->f0x18_32;
    if (v10 != 0) {
        memcpy(v9, local_80, (int64_t)v10 << 1) /* likely */;
    }
    v6->f0x20_32 = local_70;
    local_30 = (uint64_t)v6;
    sub_140d78f50(v2, a2->f0x10_64, local_68);
    *(uint64_u *)local_78 = 0;
    v11 = local_80;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    *(uint64_u *)local_90 = 0;
    v12 = local_98;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
