/* sub_1419466d0 @ 0x1419466d0
 * 303 bytes, 16 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419467ba sub_141753c30
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1419466d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419466d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419466d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419466d0_1) == 12, "");

struct s_1419466d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419466d0_2) == 24, "");

struct s_1419466d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[136092];
    uint64_t f0x213a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419466d0_0) == 136112, "");

// 0x1419466d0 sub_1419466d0 (303 bytes)
// likely: the result (heuristic)
uint64_t sub_1419466d0(struct s_1419466d0_0 *a1, struct s_1419466d0_1 *a2, struct s_1419466d0_2 *a3, int32_t a4)
{
    float v1, v2, v5, v8;
    int32_t v3, v6, v9, v13, v21;
    uint32_t v4, v7, v10, v11;
    void *v12;
    uint64_t v14, v15, v16, v17, v18, v20;
    int64_t v19;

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
    a3->f0x8_64 = a3->f0x0_64;
    v11 = a1->f0x8_32;
    v12 = (void *)a1 + ((uint64_t)(((v10 * 0x10ec5419) ^ (v7 * 0x2915b14b) ^ (v4 * 0x58894f7)) % 0x4273) << 3);
    if (*(uint32_u *)(v12 + 16) != v11) {
        return v11;
    }
    v13 = *(uint32_u *)(v12 + 12);
    if (v13 < 0) {
        return (uint32_t)v13;
    }
    v14 = (uint32_t)v13;
    for (;;) {
        v15 = a3->f0x8_64;
        v16 = a1->f0x213a8_64 + v14 * 12;
        v17 = *(uint64_u *)v16;
        if (a3->f0x10_64 <= v15) {
            sub_141753c30(a3, (uint32_t)(((int64_t)(v15 - a3->f0x0_64) >> 3 << 1) + 2));
        }
        *(uint64_u *)a3->f0x8_64 = v17;
        a3->f0x8_64 = a3->f0x8_64 + 8;
        v18 = a3->f0x8_64;
        if (a4 >= 0) {
            v19 = v18 - a3->f0x0_64;
            if ((int32_t)(uint32_t)((uint64_t)v19 >> 3) >= a4) {
                v20 = v19 >> 3;
                break;
            }
        }
        v21 = *(uint32_u *)(v16 + 8);
        if (v21 <= -1) {
            v20 = (uint32_t)v21;
            break;
        }
        v14 = (uint32_t)v21;
    }
    return v20;
}
