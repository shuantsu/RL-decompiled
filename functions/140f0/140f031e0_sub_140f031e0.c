/* sub_140f031e0 @ 0x140f031e0
 * 622 bytes, 20 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f032e6 sub_140388e20
 *   0x140f03350 sub_1407cf090
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f031e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f031e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f031e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140f031e0_32 * */
    uint8_t _pad_0x288[988];
    uint32_t f0x664_32;
    uint64_t f0x668_64; /* pointer */
    uint32_t f0x670_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f031e0_0) == 1652, "");

struct s_140f031e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f031e0_2) == 12, "");

struct s_140388e20_1; /* likely: accessed elsewhere (types.h) */

struct s_140f031e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[932];
    uint64_t f0x440_64; /* struct s_140f031e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f031e0_32) == 1096, "");

struct s_1407cf090_0; /* likely: accessed elsewhere (types.h) */

struct s_140f031e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f031e0_33) == 604, "");

// 0x140f031e0 sub_140f031e0 (622 bytes)
// likely: the result (heuristic)
int32_t sub_140f031e0(struct s_140f031e0_0 *a1, struct s_140388e20_1 *a2, struct s_140f031e0_2 *a3)
{
    struct s_140f031e0_32 *v1, *v15;
    int32_t v2, v7, v25;
    uint32_t v3, v4, v23;
    uint64_t v5, v10, v24;
    float v6, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22;
    void *v8, *v9;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    v1 = (struct s_140f031e0_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x670_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x90_32;
    local_94 = v1->f0x94_32;
    local_90 = a1->f0x664_32;
    local_98 = v3;
    if (v2 < 1) {
        v4 = 0;
        return v4;
    }
    v5 = 0;
    v6 = 0.0f;
    v7 = 0;
    v4 = 0;
    do {
        v8 = (void *)a1->f0x668_64;
        v9 = v8 + 16 + v5;
        if (!(as_f32(local_94) * *(float_u *)(v9 + 4) + as_f32(local_98) * *(float_u *)v9 + as_f32(local_90) * *(float_u *)(v9 + 8) - *(float_u *)(v9 + 12) > 0.0f)) goto continue_b14;
        sub_140388e20(&local_98, a2, v9, local_88, /*out rax*/ &v10);
        if ((uint32_t)v10 == 0) goto continue_b14;
        v11 = *(float_u *)&local_88[4] - as_f32(local_94);
        v12 = *(float_u *)local_88 - as_f32(local_98);
        v13 = as_f32(local_80) - as_f32(local_90);
        v14 = v11 * v11 + v12 * v12 + v13 * v13;
        if ((f32_unordered(v6, 0.0f) || f32_lessgreater(v6, 0.0f)) && !(v6 > v14)) goto continue_b14;
        sub_1407cf090(*(uint64_u *)(v8 + v5), &local_78, local_88, 1);
        v15 = (struct s_140f031e0_32 *)a1->f0x280_64;
        v16 = as_f32(local_70);
        v17 = v15->f0x98_f32;
        v18 = *(float_u *)(v15->f0x440_64 + 600);
        if (!(v16 > v17 - v18) || !(v18 * 4.0f + v17 > v16)) goto continue_b14;
        v19 = *(float_u *)local_88;
        v20 = as_f32(local_78) - v19;
        v21 = *(float_u *)&local_88[4];
        v22 = as_f32(local_74) - v21;
        if (!(100.0f > v22 * v22 + v20 * v20)) goto continue_b14;
        if (a3 == NULL) {
            v6 = v14;
            v4 = 1;
        } else {
            v23 = local_80;
            v24 = ((uint64_t)as_u32(v21) << 32) | as_u32(v19);
            a3->f0x0_64 = v24;
            a3->f0x8_32 = v23;
            *(uint64_u *)local_88 = v24;
            v6 = v14;
            v4 = 1;
        }
    continue_b14:
        v25 = v7 + 1;
        v5 = v5 + 32;
        v7 = v25;
    } while (v7 < (int32_t)a1->f0x670_32);
    return v4;
}
