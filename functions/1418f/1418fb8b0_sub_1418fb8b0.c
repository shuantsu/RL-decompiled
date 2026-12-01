/* sub_1418fb8b0 @ 0x1418fb8b0
 * 462 bytes, 12 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fb8e0 sub_14177ad10
 *   0x1418fb8f0 sub_14177ace0
 *   0x1418fb912 sub_141771df0
 *   0x1418fb922 sub_14177ace0
 *   0x1418fba04 sub_1418fb8b0
 *   0x1418fba44 sub_14177bcf0
 *   0x1418fba5e memcpy (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418fb8b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f7a80_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1418fb8b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fb8b0_1) == 52, "");

struct class_1420a1ae0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x40_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32 */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418fb8b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fb8b0_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418fb8b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fb8b0_33) == 12, "");

struct s_1418fb8b0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fb8b0_34) == 16, "");

// 0x1418fb8b0 sub_1418fb8b0 (462 bytes)
// likely: that there is no result (heuristic)
void sub_1418fb8b0(struct class_1420a1ae0 *a1, struct s_1418fb8b0_1 *a2)
{
    void *v1;
    struct s_1418fb8b0_32 *v2;
    uint32_t v3, v6, v9, v11, v13, v15;
    struct s_1418fb8b0_33 *v4;
    uint64_t v5, v14, v16, v18;
    float v7, v8, v10, v12;
    struct s_1418fb8b0_34 *v17;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58[12];
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    for (;;) {
        v1 = (void *)a2 + 12;
        v2 = (struct s_1418fb8b0_32 *)sub_14177ace0(sub_14177ad10(v1, local_58, a2), local_4c, 0.5f);
        v3 = v2->f0x8_32;
        *(uint64_u *)local_78 = v2->f0x0_64;
        local_70 = v3;
        v4 = (struct s_1418fb8b0_33 *)sub_14177ace0(sub_141771df0(v1, local_40, a2), local_34, 0.5f);
        v5 = v4->f0x0_64;
        v6 = v4->f0x8_32;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        *(uint64_u *)local_68 = v5;
        v7 = a1->f0x48_f32 - *(float_u *)local_78;
        v8 = *(float_u *)local_68 + a1->f0x54_f32;
        local_60 = v6;
        shadow_0 = as_u32(v7);
        v9 = shadow_0 & 0x7fffffff;
        shadow_1 = as_u32(v8);
        if (v9 > shadow_1) break;
        v10 = *(float_u *)&local_68[4] + a1->f0x58_f32;
        shadow_0 = as_u32(a1->f0x4c_f32 - *(float_u *)&local_78[4]);
        v11 = shadow_0 & 0x7fffffff;
        shadow_1 = as_u32(v10);
        if (v11 > shadow_1) break;
        v12 = as_f32(local_60) + a1->f0x5c_f32;
        shadow_0 = as_u32(a1->f0x50_f32 - as_f32(local_70));
        v13 = shadow_0 & 0x7fffffff;
        shadow_1 = as_u32(v12);
        if (v13 > shadow_1) break;
        v14 = a2->f0x18_64 & 0xfffffffffffffffe;
        if (v14 != 0) goto continue_1418fba04;
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v15 = a2->f0x30_32;
        v16 = a2->f0x28_64;
        v17 = (struct s_1418fb8b0_34 *)a1->f0x20_64;
        if (v16 == 0 || v15 == 0) break;
        if (v17->f0x4_32 + v15 > v17->f0x0_32) {
            sub_14177bcf0(v17, v15);
        }
        memcpy(v17->f0x8_64 + ((uint64_t)v17->f0x4_32 << 2), v16, (uint64_t)v15 << 2) /* likely */;
        v17->f0x4_32 = v17->f0x4_32 + v15;
        break;
    continue_1418fba04:
        sub_1418fb8b0(a1, v14) /* likely */;
        v18 = a2->f0x18_64 & 0xfffffffffffffffe;
        a2 = (struct s_1418fb8b0_1 *)(v18 == 0 ? 0 : v18 + 56);
    }
    return;
}
