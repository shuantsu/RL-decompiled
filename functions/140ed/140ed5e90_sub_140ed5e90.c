/* sub_140ed5e90 @ 0x140ed5e90
 * 446 bytes, 10 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed5f78 tanf (import)
 *   0x140ed5f8f atanf (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_140ed5e90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ed5e90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed5e90_1) == 12, "");

struct class_141eec028; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_140ed5e90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ed5e90_33 * */
    uint64_t f0x8_64; /* struct s_140ed5e90_35 * */
    uint64_t f0x10_64; /* struct s_140ed5e90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed5e90_32) == 24, "");

struct s_140ed5e90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed5e90_33) == 332, "");

struct s_140ed5e90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed5e90_34) == 328, "");

struct s_140ed5e90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    union { uint32_t f0x148_32; float f0x148_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed5e90_35) == 332, "");

// 0x140ed5e90 sub_140ed5e90 (446 bytes)
// likely: that there is no result (heuristic)
void sub_140ed5e90(struct class_141eec028 *a1, struct s_140ed5e90_1 *a2)
{
    uint64_t v1, v5;
    int32_t v2, v14;
    struct s_140ed5e90_32 *v3;
    struct s_140ed5e90_33 *v4;
    float v6, v9, v10, v13;
    uint128_t v7, v8, v11, v12;

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (struct s_140ed5e90_32 *)a1->f0xa0_64;
        v4 = (struct s_140ed5e90_33 *)v3->f0x0_64;
        v5 = v1 + a2->f0x0_64 + 4;
        v6 = *(float_u *)v5 * 0.017453292f;
        v7 = (uint128_t)as_u32(v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v8 = (uint128_t)as_u32(v4->f0x144_f32 - *(float_u *)(v3->f0x10_64 + 324)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v9 = v4->f0x148_f32 - *(float_u *)(v3->f0x8_64 + 328);
        v10 = as_f32((uint32_t)v8) / as_f32((uint32_t)tanf(v3, v4) /* likely */);
        v11 = atanf(insert128(v8, as_u32(as_f32((uint32_t)v8) / (as_f32(as_u32(v9) & 0x7fffffff) + v10)), 0, 32), insert128(v8, as_u32(v10), 0, 32)) /* likely */;
        v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) - as_f32((uint32_t)v7) + as_f32((uint32_t)v7)), 0, 32);
        if (!(v6 >= 0.0f)) {
            v13 = as_f32((uint32_t)(v12 ^ 0x80000000));
        } else {
            v13 = as_f32((uint32_t)v7);
        }
        if (!(v6 >= 0.0f)) {
            v12 = v7 ^ 0x80000000;
        }
        v14 = v2 + 1;
        *(float_u *)v5 = ((as_f32((uint32_t)v12) - v13) * 0.5f + v13) * 57.295776f;
        v1 = v1 + 28;
        v2 = v14;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
