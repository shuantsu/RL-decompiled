/* sub_140ee6010 @ 0x140ee6010
 * 370 bytes, 14 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee6039 sub_14038f5c0
 *   0x140ee607a sub_140324c10
 *   0x140ee6098 memcpy (import)
 *   0x140ee60c0 class_141edfcd0::class_141edfcd0
 *   0x140ee60f2 sub_140324820
 *   0x140ee6107 (indirect)
 *   0x140ee612a sub_1402d7bd0
 *   0x140ee6152 sub_140324c10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfd70 g_141edfd70 stored
 *   0x141ef0a50 g_141ef0a50 stored
 * interface:
 *   signature: void sub_140ee6010(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee6010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ee6010_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee6010_2) == 12, "");

struct s_140ee6010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee6010_0) == 184, "");

struct class_141ef0a50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_32, f0x40_32, f0x48_64, f0x50_64, f0x58_64 */

// 0x140ee6010 sub_140ee6010 (370 bytes)
// likely: that there is no result (heuristic)
void sub_140ee6010(struct s_140ee6010_0 *a1, uint32_t a2, struct s_140ee6010_2 *a3, uint32_t a4)
{
    struct class_141ef0a50 *v1;
    int32_t v2, v3, v6, v7, v8;
    uint64_t v4, v5, v9, v10;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct class_141ef0a50 *)sub_14038f5c0(96) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        local_38 = (uint64_t)&local_30;
        v2 = a3->f0x8_32;
        local_30 = 0;
        *(uint32_u *)local_28 = v2;
        *(uint32_u *)&local_28[4] = v2;
        if (v2 < 1) {
            v3 = v2;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_30 = v4;
            v3 = *(uint32_u *)local_28;
        }
        if (v3 != 0) {
            memcpy(v4, a3->f0x0_64, (int64_t)v3 << 1) /* likely */;
        }
        local_38 = (uint64_t)&local_30;
        v1->vt = (void *)&g_141ef0a50;
        class_141edfcd0__ctor((struct class_141edfcd0 *)&v1->f0x8_64, a2, &local_30, 0.0);
        v1->f0x8_64 = (uint64_t)&g_141edfd70;
        v1->f0x38_32 = a4;
        v1->f0x40_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_64 = 0;
        *(uint64_u *)local_28 = 0;
        v5 = local_30;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_30 = 0;
        }
    }
    v1->vt->vf5(v1) /* likely */;
    v6 = a1->f0xb0_32;
    v7 = v6 + 1;
    a1->f0xb0_32 = v7;
    v8 = a1->f0xb4_32;
    if (v7 > v8) {
        v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
        a1->f0xb4_32 = v9;
        v10 = a1->f0xa8_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a1->f0xa8_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0xa8_64 + ((int64_t)v6 << 3)) = v1;
    return;
}
