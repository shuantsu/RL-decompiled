/* sub_140f12700 @ 0x140f12700
 * 409 bytes, 16 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f12726 sub_14038f5c0
 *   0x140f12764 sub_140324c10
 *   0x140f12785 memcpy (import)
 *   0x140f12792 class_141ef0190::class_141ef0190
 *   0x140f127a0 (indirect)
 *   0x140f127b3 sub_140e9c820
 *   0x140f127be (indirect)
 *   0x140f127e1 sub_1402d7bd0
 *   0x140f12809 sub_140324c10
 *   0x140f12828 sub_140f60c90
 *   0x140f12834 Sleep (import)
 *   0x140f1283c sub_140f60c90
 *   0x140f12866 sub_1403a9c70
 *   0x140f1287c (indirect)
 *   0x140f12882 sub_14030ad50
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516448 g_142516448 read 8
 * interface:
 *   signature: void sub_140f12700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f12700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140f12700_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12700_1) == 12, "");

struct s_140f12700_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f12700_0) == 160, "");

struct class_141ef0190; /* likely: a class, its layout is in types.h */

// 0x140f12700 sub_140f12700 (409 bytes)
// likely: that there is no result (heuristic)
void sub_140f12700(struct s_140f12700_0 *a1, struct s_140f12700_1 *a2, struct s_140303d60_1 *a3, uint32_t a4)
{
    struct class_141ef0190 *v1;
    struct class_141ef0190 *v2;
    int32_t v3, v4, v6, v7, v8;
    uint64_t v5, v9, v10, v11;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    v1 = (struct class_141ef0190 *)sub_14038f5c0(104) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        local_48 = (uint64_t)&local_40;
        v3 = a2->f0x8_32;
        local_40 = 0;
        local_38 = v3;
        local_34 = v3;
        if (v3 < 1) {
            v4 = v3;
            v5 = 0;
        } else {
            v5 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_40 = v5;
            v4 = local_38;
        }
        if (v4 != 0) {
            memcpy(v5, a2->f0x0_64, (int64_t)v4 << 1) /* likely */;
        }
        v2 = (struct class_141ef0190 *)class_141ef0190__ctor(v1, &local_40);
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
    if (a4 == 0) {
        shadow_3 = 1;
        v11 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v11)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516448, 0), &shadow_3, 0) /* likely */;
    } else if ((uint32_t)sub_140f60c90(a1) != 0) {
        do {
            Sleep(0.0) /* likely */;
        } while ((uint32_t)sub_140f60c90(a1) != 0);
    }
    sub_14030ad50(a3);
    return;
}
