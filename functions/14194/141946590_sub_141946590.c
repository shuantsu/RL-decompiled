/* sub_141946590 @ 0x141946590
 * 309 bytes, 12 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194669f sub_14174ef10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141946590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141946590_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946590_1) == 12, "");

struct s_141946590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[136092];
    uint64_t f0x213a8_64;
    uint64_t f0x213b0_64; /* struct s_141946590_32 * */
    uint64_t f0x213b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946590_0) == 136128, "");

struct s_141946590_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946590_32) == 12, "");

// 0x141946590 sub_141946590 (309 bytes)
// likely: that there is no result (heuristic)
void sub_141946590(struct s_141946590_0 *a1, struct s_141946590_1 *a2, void *a3)
{
    float v1, v2, v5, v8;
    int32_t v3, v6, v9, v16;
    uint32_t v4, v7, v10, v12, v15, v18;
    uint64_t v11, v17;
    void *v13, *v14;
    struct s_141946590_32 *v19;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = f32_to_i32_trunc(v1 * v2);
    if (v1 >= 0.0f) {
        v4 = v3;
    } else {
        v4 = v3 - 1;
    }
    v5 = a2->f0x4_f32;
    v6 = f32_to_i32_trunc(v5 * v2);
    if (v5 >= 0.0f) {
        v7 = v6;
    } else {
        v7 = v6 - 1;
    }
    v8 = a2->f0x8_f32;
    v9 = f32_to_i32_trunc(v8 * v2);
    if (v8 >= 0.0f) {
        v10 = v9;
    } else {
        v10 = v9 - 1;
    }
    v11 = *(uint64_u *)a3;
    v12 = (int64_t)(a1->f0x213b0_64 - a1->f0x213a8_64) / 12;
    v13 = (void *)a1 + ((uint64_t)(((v10 * 0x10ec5419) ^ (v7 * 0x2915b14b) ^ (v4 * 0x58894f7)) % 0x4273) << 3);
    v14 = v13 + 16;
    if (*(uint32_u *)v14 != a1->f0x8_32) {
        v15 = 0xffffffff;
    } else {
        v16 = *(uint32_u *)(v13 + 12);
        if (v16 > -1) {
            v15 = v16;
        } else {
            v15 = 0xffffffff;
        }
    }
    *(uint32_u *)(v13 + 12) = v12;
    *(uint32_u *)v14 = a1->f0x8_32;
    v17 = a1->f0x213b0_64;
    if (a1->f0x213b8_64 <= v17) {
        v18 = (((int64_t)(v17 - a1->f0x213a8_64) / 12) << 1) + 2;
        sub_14174ef10((void *)a1 + 0x213a8, v18);
    }
    v19 = (struct s_141946590_32 *)a1->f0x213b0_64;
    v19->f0x0_64 = v11;
    v19->f0x8_32 = v15;
    a1->f0x213b0_64 = a1->f0x213b0_64 + 12;
    return;
}
