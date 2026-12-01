/* sub_1409def70 @ 0x1409def70
 * 370 bytes, 19 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409df04d sub_1409d30f0
 *   0x1409df098 memmove (import)
 *   0x1409df0ac sub_1402d7bd0
 *   0x1409df0d1 sub_140324c10
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409def70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140822150_2 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1409def70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409def70_0) == 104, "");

// 0x1409def70 sub_1409def70 (370 bytes)
// likely: that there is no result (heuristic)
void sub_1409def70(struct s_1409def70_0 *a1)
{
    int32_t v1;
    uint128_t v2, v7, v8, v9;
    float v3, v4, v5, v6;
    uint64_t v10, v11;

    v1 = a1->f0x60_32;
    if (v1 < 2) {
        if (v1 < 1) {
            v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            v3 = -1.0f;
            v4 = -1.0f;
            v5 = -1.0f;
            v6 = -1.0f;
            goto L_b5;
        }
        v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v2 = *(uint128_u *)(a1->f0x58_64 + ((int64_t)v1 - 2) * 80);
    }
    v7 = *(uint128_u *)(a1->f0x58_64 + (int64_t)v1 * 80 - 80);
    v3 = as_f32((uint32_t)v7);
    v4 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 5, 5));
    v5 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6));
    v6 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7));
L_b5:
    if (!(0.0001f > as_f32((uint32_t)(insert128(v2, as_u32(as_f32((uint32_t)v2) - v3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        sub_1409d30f0(a1, 0);
    } else {
        v8 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
        if (!(0.0001f > as_f32((uint32_t)(insert128(v8, as_u32(as_f32((uint32_t)v8) - v4), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            sub_1409d30f0(a1, 0);
        } else {
            v9 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
            if (!(0.0001f > as_f32((uint32_t)(insert128(v9, as_u32(as_f32((uint32_t)v9) - v5), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                sub_1409d30f0(a1, 0);
            } else if (!(0.0001f > as_f32(as_u32(as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)) - v6) & 0x7fffffff))) {
                sub_1409d30f0(a1, 0);
            }
        }
    }
    if ((int32_t)a1->f0x60_32 < 1) {
        return;
    }
    a1->f0x60_32 = a1->f0x60_32 - 1;
    v10 = sub_1402d7bd0(a1->f0x60_32, a1->f0x64_32, 80);
    if ((uint32_t)v10 != a1->f0x64_32) {
        a1->f0x64_32 = v10;
        v11 = a1->f0x58_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0x58_64 = sub_140324c10(v11, (uint32_t)(v10 * 5) << 4, 8) /* likely */;
        }
    }
    return;
}
