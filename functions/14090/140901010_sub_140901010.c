/* sub_140901010 @ 0x140901010
 * 705 bytes, 14 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409010b1 sub_140375a70
 *   0x14090122f sub_1402d7bd0
 *   0x140901250 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140901010(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140901010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140901010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140901010_32 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901010_0) == 820, "");

struct s_140901010_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901010_1) == 12, "");

struct s_140901010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901010_32) == 208, "");

struct s_140901010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901010_33) == 16, "");

// 0x140901010 sub_140901010 (705 bytes)
// likely: the result (heuristic)
int32_t sub_140901010(struct s_140901010_0 *a1, struct s_140901010_1 *a2, float a3, uint64_t a4, uint64_t a5)
{
    struct s_140901010_33 *v1;
    uint128_t v2, v9;
    float v3, v4, v5, v10, v11, v12;
    uint64_t v6, v7, v17, v18;
    int32_t v8, v13, v14, v15, v19;
    void *v16;

    v1 = (struct s_140901010_33 *)a5;
    if (a1->f0x280_64 == 0) {
        return 0;
    }
    v2 = sub_140375a70(0, *(uint128_u *)((void *)a1 + 224), *(uint128_u *)((void *)a1 + 240), *(uint128_u *)((void *)a1 + 256));
    v3 = a2->f0x8_f32;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x4_f32;
    if ((int32_t)a1->f0x330_32 < 1) {
        return (int32_t)v1->f0x8_32 > 0;
    }
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(uint128_u *)(a1->f0x328_64 + v6 + 16);
        v10 = v5 * as_f32((uint32_t)__clobbered_xmm1) + v4 * as_f32((uint32_t)v2) + v3 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3) - as_f32((uint32_t)v9);
        v11 = v5 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v4 * as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5)) + v3 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) - as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 5, 5));
        v12 = v5 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v4 * as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6)) + v3 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) - as_f32((uint32_t)v_shuffle32x4(v9, v9, 2, 2, 6, 6));
        if (!(a3 * a3 >= v11 * v11 + v10 * v10 + v12 * v12)) goto continue_b10;
        v13 = v1->f0x8_32;
        v14 = v1->f0xc_32;
        v15 = v13 + 1;
        v16 = *(ptr_u *)(a1->f0x280_64 + 200);
        v1->f0x8_32 = v15;
        if (v15 > v14) {
            v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 8);
            v1->f0xc_32 = v17;
            v18 = v1->f0x0_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                v1->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(v1->f0x0_64 + ((int64_t)v13 << 3)) = *(uint64_u *)(v16 + v7);
    continue_b10:
        v19 = v8 + 1;
        v6 = v6 + 32;
        v7 = v7 + 80;
        v8 = v19;
    } while (v8 < (int32_t)a1->f0x330_32);
    return (int32_t)v1->f0x8_32 > 0;
}
