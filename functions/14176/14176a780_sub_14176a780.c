/* sub_14176a780 @ 0x14176a780
 * 684 bytes, 21 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176a816 sub_141769e80
 *   0x14176a838 sub_141769bf0
 *   0x14176a9a9 sub_14176a780
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14176a780(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176a780_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176a780_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176a780_0) == 16, "");

struct s_141769bf0_3; /* likely: accessed elsewhere (types.h) */

struct s_14176a780_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176a780_32) == 12, "");

struct s_14176a780_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176a780_33) == 12, "");

struct s_141769e80_0; /* likely: accessed elsewhere (types.h) */

struct s_14176a780_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176a780_34) == 16, "");

struct s_14176a780_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176a780_35) == 12, "");

struct s_14176a780_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176a780_36) == 16, "");

// 0x14176a780 sub_14176a780 (684 bytes)
// likely: the result (heuristic)
uint64_t sub_14176a780(struct s_14176a780_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v19, v24, v27, v28;
    float v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v21, v22, v23;
    struct s_14176a780_33 *v6, *v8;
    struct s_14176a780_32 *v7;
    struct s_14176a780_34 *v15;
    uint32_t v16, v17, v26, v31;
    void *v18, *v25, *v29;
    struct s_14176a780_35 *v20;
    struct s_14176a780_36 *v30;
    uint8_t local_78[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = a4;
    if (a4 == 0) {
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = -0.001f;
    } else if (a4 == 1) {
        v6 = *(ptr_u *)(a2 - 8);
        v2 = v6->f0x8_f32;
        v3 = v6->f0x0_f32;
        v4 = v6->f0x4_f32;
        v5 = 0.0001f;
    } else if (a4 == 2) {
        v7 = *(ptr_u *)(a2 - 16);
        v8 = *(ptr_u *)(a2 - 8);
        v9 = v8->f0x0_f32;
        v10 = v8->f0x4_f32;
        v11 = v8->f0x8_f32;
        v12 = (v7->f0x0_f32 - v9) * 0.5f;
        v13 = (v7->f0x4_f32 - v10) * 0.5f;
        v14 = (v7->f0x8_f32 - v11) * 0.5f;
        v2 = v11 + v14;
        v3 = v9 + v12;
        v4 = v10 + v13;
        v5 = f32_sqrt(v13 * v13 + v12 * v12 + v14 * v14) + 0.0001f;
    } else if (a4 == 3) {
        v15 = (struct s_14176a780_34 *)sub_141769bf0(local_78, *(uint64_u *)(a2 - 8), *(uint64_u *)(a2 - 16), *(uint64_u *)(a2 - 24));
        v2 = v15->f0x8_f32;
        v3 = v15->f0x0_f32;
        v4 = v15->f0x4_f32;
        v5 = as_f32(v15->f0xc_32);
        v1 = shadow_3;
    } else {
        if (a4 == 4) {
            *(uint128_u *)a1 = *(uint128_u *)sub_141769e80(local_78, *(uint64_u *)(a2 - 8), *(uint64_u *)(a2 - 16), *(uint64_u *)(a2 - 24), *(uint64_u *)(a2 - 32));
            return (uint64_t)a1;
        }
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = -0.001f;
    }
    if (a3 == 0) {
        v16 = as_u32(v5);
    } else {
        v17 = shadow_2;
        v18 = a2;
        v19 = 0;
        do {
            v20 = *(ptr_u *)v18;
            v21 = v20->f0x8_f32 - v2;
            v22 = v20->f0x0_f32 - v3;
            v23 = v20->f0x4_f32 - v4;
            if (!(v23 * v23 + v22 * v22 + v21 * v21 - v5 * v5 > 0.0f)) goto continue_b17;
            v24 = (uint32_t)v19;
            if ((uint32_t)v19 != 0) {
                v25 = a2 + (v19 << 3);
                v26 = v24;
                for (;;) {
                    v27 = *(uint64_u *)v25;
                    v28 = v26 - 1;
                    v29 = a2 + (v28 << 3);
                    *(uint64_u *)v25 = *(uint64_u *)v29;
                    *(uint64_u *)v29 = v27;
                    if (v26 != 1) {
                        v25 = v25 - 8;
                        v26 = v28;
                    } else {
                        break;
                    }
                }
            }
            v30 = (struct s_14176a780_36 *)sub_14176a780(local_78, a2 + 8, v24, (uint32_t)(v1 + 1)) /* likely */;
            v2 = v30->f0x8_f32;
            v3 = v30->f0x0_f32;
            v4 = v30->f0x4_f32;
            v5 = as_f32(v30->f0xc_32);
        continue_b17:
            v31 = (uint32_t)v19 + 1;
            v18 = v18 + 8;
            v19 = v31;
            v1 = shadow_3;
        } while (v31 < v17);
        v16 = as_u32(v5);
        a1 = (struct s_14176a780_0 *)shadow_0;
    }
    a1->f0xc_32 = v16;
    a1->f0x0_f32 = v3;
    a1->f0x4_f32 = v4;
    a1->f0x8_f32 = v2;
    return (uint64_t)a1;
}
