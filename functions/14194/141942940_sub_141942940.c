/* sub_141942940 @ 0x141942940
 * 574 bytes, 25 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419429ff sub_14174ee30
 *   0x141942a9e sub_14174f470
 *   0x141942aff sub_14174f470
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141942940(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141942940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141942940_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141942940_33 * */
    uint64_t f0x28_64; /* struct s_141942940_35 * */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942940_0) == 72, "");

struct s_141942940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942940_32) == 32, "");

struct s_141942940_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141942940_34 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942940_33) == 24, "");

struct s_141942940_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942940_34) == 12, "");

struct s_141942940_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942940_35) == 24, "");

// 0x141942940 sub_141942940 (574 bytes)
// likely: the result (heuristic)
int8_t sub_141942940(struct s_141942940_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v7, v8, v9, v10, v15, v19, v21, v25, v26;
    uint32_t v5, v6, v16, v20, v22, v23, v24;
    float v11, v12, v13;
    struct s_141942940_33 *v14;
    struct s_141942940_34 *v17;
    struct s_141942940_35 *v18;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == 0) {
        return 1;
    }
    shadow_3 = a2;
    do {
        v1 = (void *)(*(uint64_u *)(a1->f0x8_64 + 24) + (uint64_t)*(uint32_u *)a3 * 12);
        v2 = 3;
        do {
            v3 = (void *)a1->f0x30_64;
            v4 = (void *)a1->f0x38_64;
            v5 = *(uint32_u *)v1;
            if (v3 == v4) {
                v6 = v5;
            } else {
                while (*(uint32_u *)v3 != v5) {
                    v3 = v3 + 4;
                    if (v3 == v4) {
                        v6 = v5;
                        goto L_b8;
                    }
                }
                v6 = 0xffffffff;
            }
        L_b8:
            v7 = a1->f0x38_64;
            if (a1->f0x40_64 <= v7) {
                sub_14174ee30((void *)a1 + 48, (uint32_t)(((int64_t)(v7 - a1->f0x30_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)a1->f0x38_64 = v6;
            a1->f0x38_64 = a1->f0x38_64 + 4;
            v8 = a1->f0x18_64;
            v9 = (uint64_t)v6 * 12;
            v10 = *(uint64_u *)(a1->f0x8_64 + 16) + v9;
            v11 = *(float_u *)v10;
            v12 = *(float_u *)(v10 + 4);
            v13 = *(float_u *)(v10 + 8);
            if (!(v11 >= *(float_u *)v8) || v11 > *(float_u *)(v8 + 12) || !(v12 >= *(float_u *)(v8 + 4)) || v12 > *(float_u *)(v8 + 16) || !(v13 >= *(float_u *)(v8 + 8)) || v13 > *(float_u *)(v8 + 20)) goto continue_b21;
            v14 = (struct s_141942940_33 *)a1->f0x20_64;
            v15 = v14->f0x8_64;
            if (v14->f0x10_64 <= v15) {
                v16 = (((int64_t)(v15 - v14->f0x0_64) / 12) << 1) + 2;
                sub_14174f470(v14, v16);
            }
            v17 = (struct s_141942940_34 *)v14->f0x8_64;
            v17->f0x0_f32 = v11;
            v17->f0x4_f32 = v12;
            v17->f0x8_f32 = v13;
            v14->f0x8_64 = v14->f0x8_64 + 12;
            v18 = (struct s_141942940_35 *)a1->f0x28_64;
            v19 = a1->f0x10_64 + v9;
            v20 = *(uint32_u *)v19;
            v21 = v18->f0x8_64;
            v22 = *(uint32_u *)(v19 + 4);
            v23 = *(uint32_u *)(v19 + 8);
            if (v18->f0x10_64 <= v21) {
                v24 = (((int64_t)(v21 - v18->f0x0_64) / 12) << 1) + 2;
                sub_14174f470(v18, v24);
            }
            v25 = v18->f0x8_64;
            *(uint32_u *)v25 = v20;
            *(uint32_u *)(v25 + 4) = v22;
            *(uint32_u *)(v25 + 8) = v23;
            v18->f0x8_64 = v18->f0x8_64 + 12;
        continue_b21:
            v1 = v1 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
        v26 = shadow_3;
        shadow_3 = v26 - 1;
        a3 = a3 + 4;
    } while (v26 != 1);
    return 1;
}
