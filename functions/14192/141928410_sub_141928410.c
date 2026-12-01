/* sub_141928410 @ 0x141928410
 * 507 bytes, 25 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192844e sub_14177ad10
 *   0x14192845e sub_14177ace0
 *   0x141928480 sub_141771df0
 *   0x141928490 sub_14177ace0
 *   0x141928586 sub_141928410
 *   0x1419285c6 sub_14177bcf0
 *   0x1419285e0 memcpy (import)
 * structure: 13 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141928410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141926fd0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141928410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928410_1) == 52, "");

struct class_1420a2eb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x40_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32 */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141928410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928410_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141928410_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928410_33) == 12, "");

struct s_141928410_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928410_34) == 16, "");

// 0x141928410 sub_141928410 (507 bytes)
// likely: that there is no result (heuristic)
void sub_141928410(struct class_1420a2eb0 *a1, struct s_141928410_1 *a2)
{
    void *v1;
    struct s_141928410_32 *v2;
    uint32_t v3, v7, v21;
    struct s_141928410_33 *v4;
    float v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v6, v20, v22, v24;
    struct s_141928410_34 *v23;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58[12];
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    for (;;) {
        v1 = (void *)a2 + 12;
        v2 = (struct s_141928410_32 *)sub_14177ace0(sub_14177ad10(v1, local_58, a2), local_4c, 0.5f);
        v3 = v2->f0x8_32;
        *(uint64_u *)local_78 = v2->f0x0_64;
        local_70 = v3;
        v4 = (struct s_141928410_33 *)sub_14177ace0(sub_141771df0(v1, local_40, a2), local_34, 0.5f);
        v5 = a1->f0x48_f32 - *(float_u *)local_78;
        v6 = v4->f0x0_64;
        v7 = v4->f0x8_32;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        *(uint64_u *)local_68 = v6;
        v8 = *(float_u *)local_68;
        local_60 = v7;
        v9 = v8 + v5;
        if (v9 >= 0.0f) {
            v10 = v5 - v8;
            if (!(v10 > 0.0f)) {
                v11 = 0.0f;
                goto L_b6;
            }
            v11 = v10 * v10;
        } else {
            v11 = v9 * v9;
        }
        if (v11 > a1->f0x54_f32) break;
    L_b6:
        v12 = a1->f0x4c_f32 - *(float_u *)&local_78[4];
        v13 = *(float_u *)&local_68[4];
        v14 = v13 + v12;
        if (v14 >= 0.0f) {
            v15 = v12 - v13;
            if (!(v15 > 0.0f)) goto L_b11;
            v11 = v11 + v15 * v15;
        } else {
            v11 = v11 + v14 * v14;
        }
        if (v11 > a1->f0x54_f32) break;
    L_b11:
        v16 = a1->f0x50_f32 - as_f32(local_70);
        v17 = as_f32(local_60);
        v18 = v17 + v16;
        if (v18 >= 0.0f) {
            v19 = v16 - v17;
            if (!(v19 > 0.0f)) goto L_b16;
            v11 = v11 + v19 * v19;
        } else {
            v11 = v11 + v18 * v18;
        }
        if (v11 > a1->f0x54_f32) break;
    L_b16:
        if (v11 > a1->f0x54_f32) break;
        v20 = a2->f0x18_64 & 0xfffffffffffffffe;
        if (v20 != 0) goto continue_141928586;
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v21 = a2->f0x30_32;
        v22 = a2->f0x28_64;
        v23 = (struct s_141928410_34 *)a1->f0x20_64;
        if (v22 == 0 || v21 == 0) break;
        if (v23->f0x4_32 + v21 > v23->f0x0_32) {
            sub_14177bcf0(v23, v21);
        }
        memcpy(v23->f0x8_64 + ((uint64_t)v23->f0x4_32 << 2), v22, (uint64_t)v21 << 2) /* likely */;
        v23->f0x4_32 = v23->f0x4_32 + v21;
        break;
    continue_141928586:
        sub_141928410(a1, v20) /* likely */;
        v24 = a2->f0x18_64 & 0xfffffffffffffffe;
        a2 = (struct s_141928410_1 *)(v24 == 0 ? 0 : v24 + 56);
    }
    return;
}
