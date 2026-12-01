/* sub_14192c890 @ 0x14192c890
 * 741 bytes, 15 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192c90c sub_14177ad10
 *   0x14192c91d sub_14177ace0
 *   0x14192c93f sub_141771df0
 *   0x14192c950 sub_14177ace0
 *   0x14192cab5 sub_14192c890
 *   0x14192caf5 sub_14177bcf0
 *   0x14192cb0f memcpy (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14192c890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14192ae20_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14192c890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c890_1) == 52, "");

struct class_1420a2f08; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x40_32, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32 */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14192c890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c890_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14192c890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c890_33) == 12, "");

struct s_14192c890_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c890_34) == 16, "");

// 0x14192c890 sub_14192c890 (741 bytes)
// likely: that there is no result (heuristic)
void sub_14192c890(struct class_1420a2f08 *a1, struct s_14192c890_1 *a2)
{
    void *v1;
    struct s_14192c890_32 *v2;
    uint32_t v3, v8, v21;
    struct s_14192c890_33 *v4;
    float v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v7, v20, v22, v24;
    struct s_14192c890_34 *v23;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint8_t local_c0[12];
    uint8_t local_b4[12];

    for (;;) {
        v1 = (void *)a2 + 12;
        v2 = (struct s_14192c890_32 *)sub_14177ace0(sub_14177ad10(v1, local_d8, a2), local_cc, 0.5f);
        v3 = v2->f0x8_32;
        *(uint64_u *)local_f8 = v2->f0x0_64;
        local_f0 = v3;
        v4 = (struct s_14192c890_33 *)sub_14177ace0(sub_141771df0(v1, local_c0, a2), local_b4, 0.5f);
        v5 = a1->f0x84_f32;
        v6 = a1->f0x78_f32 - *(float_u *)local_f8;
        v7 = v4->f0x0_64;
        v8 = v4->f0x8_32;
        v9 = a1->f0x6c_f32;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        *(uint64_u *)local_e8 = v7;
        v10 = v5 + *(float_u *)local_e8;
        local_e0 = v8;
        if (as_f32(as_u32(v6) & 0x7fffffff) > v9 + v10) break;
        v11 = v5 + *(float_u *)&local_e8[4];
        v12 = a1->f0x7c_f32 - *(float_u *)&local_f8[4];
        v13 = a1->f0x70_f32;
        if (as_f32(as_u32(v12) & 0x7fffffff) > v13 + v11) break;
        v14 = v5 + as_f32(local_e0);
        v15 = a1->f0x80_f32 - as_f32(local_f0);
        v16 = a1->f0x74_f32;
        if (as_f32(as_u32(v15) & 0x7fffffff) > v16 + v14) break;
        v17 = a1->f0x64_f32;
        v18 = a1->f0x68_f32;
        if (as_f32((uint32_t)((uint128_t)as_u32(v17 * v15 - v18 * v12) & 0x7fffffff)) > v16 * v11 + v13 * v14) break;
        v19 = a1->f0x60_f32;
        if (as_f32(as_u32(v18 * v6 - v19 * v15) & 0x7fffffff) > v16 * v10 + v9 * v14) break;
        if (as_f32((uint32_t)((uint128_t)as_u32(v19 * v12 - v17 * v6) & 0x7fffffff)) > v13 * v10 + v9 * v11) break;
        v20 = a2->f0x18_64 & 0xfffffffffffffffe;
        if (v20 != 0) goto continue_14192cab5;
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v21 = a2->f0x30_32;
        v22 = a2->f0x28_64;
        v23 = (struct s_14192c890_34 *)a1->f0x20_64;
        if (v22 == 0 || v21 == 0) break;
        if (v23->f0x4_32 + v21 > v23->f0x0_32) {
            sub_14177bcf0(v23, v21);
        }
        memcpy(v23->f0x8_64 + ((uint64_t)v23->f0x4_32 << 2), v22, (uint64_t)v21 << 2) /* likely */;
        v23->f0x4_32 = v23->f0x4_32 + v21;
        break;
    continue_14192cab5:
        sub_14192c890(a1, v20) /* likely */;
        v24 = a2->f0x18_64 & 0xfffffffffffffffe;
        a2 = (struct s_14192c890_1 *)(v24 == 0 ? 0 : v24 + 56);
    }
    return;
}
