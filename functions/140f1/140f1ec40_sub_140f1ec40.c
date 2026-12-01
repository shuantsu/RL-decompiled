/* sub_140f1ec40 @ 0x140f1ec40
 * 352 bytes, 11 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1ec5d sub_14038f5c0
 *   0x140f1ec9b sub_140324c10
 *   0x140f1ecbc memcpy (import)
 *   0x140f1ecc9 class_141ef0190::class_141ef0190
 *   0x140f1ecd7 (indirect)
 *   0x140f1ecea sub_140e9c820
 *   0x140f1ecf5 (indirect)
 *   0x140f1ed18 sub_1402d7bd0
 *   0x140f1ed40 sub_140324c10
 *   0x140f1ed76 sub_1403a9c70
 *   0x140f1ed89 (indirect)
 *   0x140f1ed8f sub_14030ad50
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516448 g_142516448 read 8
 * interface:
 *   signature: void sub_140f1ec40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140f1ec40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ec40_1) == 12, "");

struct s_140f1ec40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1ec40_0) == 160, "");

struct class_141ef0190; /* likely: a class, its layout is in types.h */

// 0x140f1ec40 sub_140f1ec40 (352 bytes)
// likely: that there is no result (heuristic)
void sub_140f1ec40(struct s_140f1ec40_0 *a1, struct s_140f1ec40_1 *a2, struct s_140303d60_1 *a3)
{
    struct class_141ef0190 *v1;
    struct class_141ef0190 *v2;
    int32_t v3, v4, v6, v7, v8;
    uint64_t v5, v9, v10, v11;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    v1 = (struct class_141ef0190 *)sub_14038f5c0(104) /* likely */;
    *(ptr_u *)shadow_0 = v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        shadow_3 = (uint64_t)&local_38;
        v3 = a2->f0x8_32;
        local_38 = 0;
        local_30 = v3;
        local_2c = v3;
        if (v3 < 1) {
            v4 = v3;
            v5 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_38 = v5;
            v4 = local_30;
        }
        if (v4 != 0) {
            memcpy(v5, a2->f0x0_64, (int64_t)v4 << 1) /* likely */;
        }
        v2 = (struct class_141ef0190 *)class_141ef0190__ctor(v1, &local_38);
    }
    sub_140e9c820(a1, (void *)a1 + 216, v2->vt->vf13(v2) /* likely */, a3);
    v2->vt->vf5(v2) /* likely */;
    v6 = a1->f0x98_32;
    v7 = v6 + 1;
    a1->f0x98_32 = v7;
    v8 = a1->f0x9c_32;
    if (v7 > v8) {
        v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
        a1->f0x9c_32 = v9;
        v10 = a1->f0x90_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a1->f0x90_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x90_64 + ((int64_t)v6 << 3)) = v2;
    *(uint32_u *)shadow_0 = 1;
    v11 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v11)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516448, 0), shadow_0, 0) /* likely */;
    sub_14030ad50(a3);
    return;
}
