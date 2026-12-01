/* sub_140f03450 @ 0x140f03450
 * 467 bytes, 17 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0352d sub_1407cf090
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f03450(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f03450_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f03450_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03450_3) == 12, "");

struct s_140f03450_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03450_1) == 12, "");

struct s_140f03450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140f03450_32 * */
    uint8_t _pad_0x288[988];
    uint32_t f0x664_32;
    uint64_t f0x668_64; /* pointer */
    uint32_t f0x670_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03450_0) == 1652, "");

struct s_1407cf090_0; /* likely: accessed elsewhere (types.h) */

struct s_140f03450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[932];
    uint64_t f0x440_64; /* struct s_140f03450_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03450_32) == 1096, "");

struct s_140f03450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03450_33) == 604, "");

// 0x140f03450 sub_140f03450 (467 bytes)
// likely: the result (heuristic)
int32_t sub_140f03450(struct s_140f03450_0 *a1, struct s_140f03450_1 *a2, float a3, struct s_140f03450_3 *a4)
{
    int32_t v1, v5, v19;
    uint32_t v2;
    uint64_t v3, v6, v18;
    float v4, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_140f03450_32 *v8;
    uint8_t local_68[8];
    uint32_t local_60;

    if (a1->f0x280_64 == 0) {
        return 0;
    }
    v1 = a1->f0x670_32;
    if (v1 == 0) {
        return 0;
    }
    a2->f0x8_32 = a1->f0x664_32;
    if (v1 < 1) {
        v2 = 0;
        return v2;
    }
    v3 = 0;
    v4 = a3 * a3;
    v5 = 0;
    v2 = 0;
    do {
        v6 = a1->f0x668_64 + v3;
        v7 = *(float_u *)(v6 + 20) * a2->f0x4_f32 + a2->f0x0_f32 * *(float_u *)(v6 + 16) + *(float_u *)(v6 + 24) * a2->f0x8_f32 - *(float_u *)(v6 + 28);
        if (!(v7 > 0.0f) || !(a3 > v7)) goto continue_b11;
        sub_1407cf090(*(uint64_u *)v6, local_68, a2, 1);
        v8 = (struct s_140f03450_32 *)a1->f0x280_64;
        v9 = as_f32(local_60);
        v10 = v8->f0x98_f32;
        v11 = *(float_u *)(v8->f0x440_64 + 600);
        if (!(v9 > v10 - v11) || !(v11 * 4.0f + v10 > v9)) goto continue_b11;
        v12 = *(float_u *)local_68;
        v13 = *(float_u *)&local_68[4];
        v14 = v12 - a2->f0x0_f32;
        v15 = v9 - a2->f0x8_f32;
        v16 = v13 - a2->f0x4_f32;
        v17 = v14 * v14 + v16 * v16 + v15 * v15;
        if (!(v4 > v17)) goto continue_b11;
        if (a4 == NULL) {
            v4 = v17;
            v2 = 1;
        } else {
            v18 = ((uint64_t)as_u32(v13) << 32) | as_u32(v12);
            a4->f0x0_64 = v18;
            a4->f0x8_f32 = v9;
            *(uint64_u *)local_68 = v18;
            v4 = v17;
            v2 = 1;
        }
    continue_b11:
        v19 = v5 + 1;
        v3 = v3 + 32;
        v5 = v19;
    } while (v5 < (int32_t)a1->f0x670_32);
    return v2;
}
