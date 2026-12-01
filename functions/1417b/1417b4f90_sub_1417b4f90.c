/* sub_1417b4f90 @ 0x1417b4f90
 * 653 bytes, 16 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b4fd8 sub_141771df0
 *   0x1417b5038 sub_141779e20
 *   0x1417b5117 sub_141771df0
 *   0x1417b517b sub_141779e20
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417b4f90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i8 a10@stack+0x58)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 49 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141779e20_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b4f90_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4f90_1) == 12, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417b4f90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4f90_32) == 12, "");

struct s_1417b4f90_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4f90_33) == 12, "");

struct s_1417b4f90_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4f90_34) == 12, "");

// 0x1417b4f90 sub_1417b4f90 (653 bytes)
// likely: the result (heuristic)
int8_t sub_1417b4f90(struct s_141771df0_0 *a1, struct s_1417b4f90_1 *a2, struct s_141771df0_2 *a3, struct s_141779e20_2 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    struct s_1417b4f90_32 *rax; // = rax at entry
    float v1, v2, v4, v5, v6, v7, v8, v11, v13, v15, v16, v17, v18, v20;
    void *v3, *v10, *v12, *v14, *v21;
    struct s_1417b4f90_34 *v9;
    struct s_1417b4f90_33 *v19;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    if (a11 == 0) {
        v1 = as_f32(a7);
        if (v1 > -1e-6f && !(v1 >= 1e-6f)) {
            return 0;
        }
        v2 = 1.0f / v1;
        sub_141771df0(a1, &local_48, a3);
        rax = (struct s_1417b4f90_32 *)a6;
        v3 = (void *)a9;
        v4 = (as_f32(local_44) * rax->f0x4_f32 + as_f32(local_48) * as_f32(rax->f0x0_32) + as_f32(local_40) * rax->f0x8_f32) * v2;
        *(float_u *)v3 = v4;
        if (*(int32_u *)v3 >= 0 && !(v4 > 1.0f)) {
            sub_141779e20(&local_48, &local_38, a4);
            rax = (struct s_1417b4f90_32 *)a10;
            v5 = as_f32(local_34);
            v6 = as_f32(local_38);
            v7 = as_f32(local_30);
            v8 = (v5 * a2->f0x4_f32 + v6 * a2->f0x0_f32 + v7 * a2->f0x8_f32) * v2;
            rax->f0x0_32 = as_u32(v8);
            if ((int32_t)rax->f0x0_32 >= 0 && !(v8 + *(float_u *)v3 > 1.0f)) {
                v9 = (struct s_1417b4f90_34 *)a5;
                v10 = (void *)a8;
                *(float_u *)v10 = (v5 * v9->f0x4_f32 + v6 * v9->f0x0_f32 + v7 * v9->f0x8_f32) * v2;
                return 1;
            }
        }
    } else {
        v11 = as_f32(a7);
        if (!(v11 >= 1e-6f)) {
            return 0;
        }
        sub_141771df0(a1, &local_48, a3);
        rax = (struct s_1417b4f90_32 *)a6;
        v12 = (void *)a9;
        v13 = as_f32(local_44) * rax->f0x4_f32 + as_f32(local_48) * as_f32(rax->f0x0_32) + as_f32(local_40) * rax->f0x8_f32;
        *(float_u *)v12 = v13;
        if (*(int32_u *)v12 >= 0 && !(v13 > v11)) {
            sub_141779e20(&local_48, &local_38, a4, /*out rax*/ &rax);
            v14 = (void *)a10;
            v15 = as_f32(local_34);
            v16 = as_f32(local_38);
            v17 = as_f32(local_30);
            v18 = v15 * a2->f0x4_f32 + v16 * a2->f0x0_f32 + v17 * a2->f0x8_f32;
            *(float_u *)v14 = v18;
            if (*(int32_u *)v14 >= 0 && !(v18 + *(float_u *)v12 > v11)) {
                v19 = (struct s_1417b4f90_33 *)a5;
                v20 = 1.0f / v11;
                v21 = (void *)a8;
                *(float_u *)v21 = (v15 * v19->f0x4_f32 + v16 * v19->f0x0_f32 + v17 * v19->f0x8_f32) * v20;
                *(float_u *)v12 = v20 * *(float_u *)v12;
                *(float_u *)v14 = v20 * *(float_u *)v14;
                return 1;
            }
        }
    }
    return 0;
}
