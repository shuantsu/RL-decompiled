/* sub_14110bf40 @ 0x14110bf40
 * 294 bytes, 9 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110bfcd sub_14110be50
 *   0x14110c028 sub_14110be50
 *   0x14110c03f sub_1410d97c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14110bf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110bf40_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110bf40_2) == 8, "");

struct s_14110bf40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110bf40_0) == 84, "");

// 0x14110bf40 sub_14110bf40 (294 bytes)
// likely: the result (heuristic)
int32_t sub_14110bf40(struct s_14110bf40_0 *a1, void *a2, struct s_14110bf40_2 *a3, uint32_t a4)
{
    float v1;
    uint128_t v2, v4, v7, v9;
    int64_t v3, v8;
    uint32_t v5, v6;

    a1->f0x50_32 = a4;
    v1 = (float)(int64_t)(uint64_t)a4;
    v2 = v_fconvert32to64x2((uint64_t)as_u32(v1 * a3->f0x0_f32));
    v3 = f64_to_i64_trunc(as_f64((uint64_t)v2));
    if (v3 != INT64_MIN) {
        if (f64_lessgreater((double)v3, as_f64((uint64_t)v2))) {
            v4 = v_shuffle64x2(v2, v2, 0, 2);
            v2 = (uint128_t)as_u64((double)(int64_t)(v3 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v4 < 0) << 1) | ((v4 >> 63) & 1)) & 1)));
        }
    }
    v5 = (uint32_t)sub_14110be50(a1, a2, f64_to_i64_trunc(as_f64((uint64_t)v2)), 1, 1);
    if (v5 != 1) {
        v6 = v5;
        sub_1410d97c0((void *)a1 + 48, a2, 2, 0);
        return v6;
    }
    v7 = v_fconvert32to64x2((uint64_t)as_u32(v1 * a3->f0x4_f32));
    v8 = f64_to_i64_trunc(as_f64((uint64_t)v7));
    if (v8 != INT64_MIN) {
        if (f64_lessgreater((double)v8, as_f64((uint64_t)v7))) {
            v9 = v_shuffle64x2(v7, v7, 0, 2);
            v7 = (uint128_t)as_u64((double)(int64_t)(v8 - (uint64_t)((((uint8_t)((int128_t)v9 < 0) << 1) | ((v9 >> 63) & 1)) & v5)));
        }
    }
    v6 = (uint32_t)sub_14110be50((void *)a1 + 24, a2, f64_to_i64_trunc(as_f64((uint64_t)v7)), 1, 1);
    sub_1410d97c0((void *)a1 + 48, a2, 2, 0);
    return v6;
}
