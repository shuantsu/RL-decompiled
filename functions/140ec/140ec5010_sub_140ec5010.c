/* sub_140ec5010 @ 0x140ec5010
 * 486 bytes, 23 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec509b sub_140efc470
 *   0x140ec50b5 sub_140efef80
 *   0x140ec50eb (indirect)
 *   0x140ec510e (indirect)
 *   0x140ec51e8 sub_14098acf0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140ec5010(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ec5010_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140ec5010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
    uint8_t _pad_0x210[1520];
    uint64_t f0x800_64; /* struct s_140ec5010_32 * */
    union { uint32_t f0x808_32; float f0x808_f32; };
    union { uint32_t f0x80c_32; float f0x80c_f32; };
    uint8_t _pad_0x810[12];
    union { uint32_t f0x81c_32; float f0x81c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5010_0) == 2080, "");

struct s_140ec5010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5010_32) == 172, "");

struct s_140ec5010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_140ec5010_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5010_33) == 432, "");

struct s_140ec5010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5010_34) == 105, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec5010 sub_140ec5010 (486 bytes)
// likely: that there is no result (heuristic)
void sub_140ec5010(struct s_140ec5010_0 *a1)
{
    struct s_140ec5010_32 *v1;
    void *v2;
    int32_t v3, v19;
    struct s_140ec5010_33 *v4;
    struct s_140ec5010_34 *v5;
    float v6, v7, v8, v9, v11, v12, v13, v14;
    uint128_t v10;
    struct s_14098acf0_0 *v15;
    uint64_t v16, v18;
    uint32_t v17;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x208_64 == 0) {
        return;
    }
    v1 = (struct s_140ec5010_32 *)a1->f0x800_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0xa8_32 < 1) {
        return;
    }
    v2 = (void *)v1->f0xa0_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_140ec506b;
        v5 = (struct s_140ec5010_34 *)v4->f0x1a8_64;
        if (v5 == NULL || (v5->f0x68_8 & 1) == 0) goto continue_140ec506b;
        sub_140efc470(a1, &local_58);
        v6 = a1->f0x81c_f32;
        if (f32_unordered(v6, 0.0f)) {
            v7 = a1->f0x80c_f32;
        } else if (f32_lessgreater(v6, 0.0f)) {
            v7 = a1->f0x80c_f32;
        } else if (as_f32((uint32_t)(sub_140efef80(a1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 25.0f) {
            v7 = a1->f0x80c_f32;
        } else {
            v7 = a1->f0x808_f32;
        }
        v8 = a1->f0x808_f32;
        if (!(as_f32((uint32_t)VCALL(a1, 82)(a1) /* likely */) > 0.0f)) {
            v9 = 1.0f;
        } else {
            v9 = -1.0f;
        }
        v10 = VCALL(a1, 82)(a1) /* likely */;
        v11 = as_f32((uint32_t)v10) * (as_f32(local_50 & 0x7fffffff) * (v8 - v7) + v7) * v9;
        v12 = v11 * as_f32(local_58);
        v13 = v11 * as_f32(local_54);
        v14 = v11 * as_f32(local_50);
        if (0.0001f > as_f32((uint32_t)(insert128(v10, as_u32(v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)(insert128(v10, as_u32(v13), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)(insert128(v10, as_u32(v14), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    return;
                }
            }
        }
        v15 = (struct s_14098acf0_0 *)a1->f0x208_64;
        if (v15 == NULL) {
            return;
        }
        v16 = *(uint64_u *)&g_1423e7980;
        v17 = *(uint32_u *)&g_1423e7988;
        shadow_0 = 0;
        v18 = shadow_0;
        local_58 = as_u32(v12);
        local_54 = as_u32(v13);
        local_50 = as_u32(v14);
        local_48 = v16;
        local_40 = v17;
        sub_14098acf0(v15, &local_58, &local_48, v18, 5) /* likely */;
        return;
    continue_140ec506b:
        v19 = v3 + 1;
        v2 = v2 + 8;
        v3 = v19;
    } while (v3 < (int32_t)v1->f0xa8_32);
    return;
}
