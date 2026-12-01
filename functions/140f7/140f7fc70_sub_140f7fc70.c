/* sub_140f7fc70 @ 0x140f7fc70
 * 1253 bytes, 42 blocks, 294 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140f7fcba sub_140f7f690
 *   0x140f7fcc7 sub_140f7ec70
 *   0x140f7fcdc sub_140f7eea0
 *   0x140f7fd07 sub_14038f5c0
 *   0x140f7fdd8 sub_14038f5c0
 *   0x140f7ff3f sub_14038f780
 *   0x140f7ff5a sub_14038f780
 *   0x140f7ff70 sub_1417096b8
 *   0x140f7ff93 sub_14038f780
 *   0x140f7ff9c sub_14038f780
 *   0x140f7ffa5 sub_14038f780
 *   0x140f7ffae sub_14038f780
 *   0x140f7ffbb sub_1417096b8
 *   0x140f7fff5 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140f80005 sub_1417096b8
 *   0x140f80013 sub_1417096b8
 *   0x140f8002e sub_14038f780
 *   0x140f80037 sub_14038f780
 *   0x140f80040 sub_14038f780
 *   0x140f80049 sub_14038f780
 *   0x140f80052 sub_14038f780
 *   0x140f8005f sub_1417096b8
 *   0x140f8007a sub_14038f780
 *   0x140f80083 sub_14038f780
 *   0x140f8008c sub_14038f780
 *   0x140f80099 sub_1417096b8
 *   0x140f800b4 sub_140f8de10
 *   0x140f800c1 sub_1417096b8
 *   0x140f800ec void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140f80103 sub_1417096b8
 *   0x140f80117 sub_14038f780
 * structure: 23 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140f7fc70: likely: the text leaves out a computation its likely facts hide: add at 0x140f7fffe from mul at 0x140f7fffa (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140f80005, 0x140f80103
 * globals:
 *   0x142517ac0 g_142517ac0 read 4
 *   0x142517ac4 g_142517ac4 read 4
 *   0x142517b00 g_142517b00 read 4
 *   0x142517b0c g_142517b0c write 4
 *   0x142517b10 g_142517b10 read|write 8
 *   0x142517b18 g_142517b18 read|write 8
 *   0x142517b20 g_142517b20 read|write 8
 *   0x142517b28 g_142517b28 read|write 8
 *   0x142517b30 g_142517b30 read|write 8
 *   0x142517b38 g_142517b38 read|write 8
 *   0x142517b40 g_142517b40 read|write 8
 *   0x142517b48 g_142517b48 read|write 8
 *   0x142517b50 g_142517b50 write 4
 * interface:
 *   signature: i8@rax sub_140f7fc70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f80b70_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f80b70_0; /* likely: accessed elsewhere (types.h) */

struct s_140f7fc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7fc70_32) == 44, "");

struct s_140f7fc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7fc70_33) == 44, "");

struct s_140f7fc70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[44];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7fc70_34) == 64, "");

struct s_140f7fc70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7fc70_35) == 48, "");

struct s_140f7fc70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7fc70_36) == 48, "");

struct s_140f7fc70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7fc70_37) == 16, "");

struct s_140f7fc70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7fc70_38) == 56, "");

struct s_140f7fc70_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7fc70_39) == 88, "");

struct s_140f7fc70_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7fc70_40) == 24, "");

struct s_140f8de10_0; /* likely: accessed elsewhere (types.h) */

// 0x140f7fc70 sub_140f7fc70 (1253 bytes)
// likely: the result (heuristic)
int8_t sub_140f7fc70(struct s_140f80b70_0 *a1, int32_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t rsi; // = rsi at entry
    void *v1, *v2, *v3, *v4, *v5, *v6, *v14, *v15, *v34, *v35, *v36, *v39, *v40;
    uint64_t v7, v8, v9, v11, v19, v20, v24, v25, v29, v33;
    struct s_140f7fc70_36 *v10;
    int32_t v12, v16, v18, v21, v22, v26, v27, v28, v31;
    struct s_140f7fc70_34 *v13;
    uint128_t v17, v37, v41;
    int64_t v23, v30;
    struct s_140f7fc70_38 *v32;
    struct s_140f8de10_0 *v38;

    v1 = (void *)a10;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = (void *)a7;
    v5 = (void *)a11;
    v6 = (void *)a12;
    v7 = a5;
    v8 = a6;
    v9 = (rsi & 0xffffffffffffff00) | 0;
    if (a2 < 1) {
        v10 = *(ptr_u *)&g_142517b28;
    } else if ((uint8_t)sub_140f7f690(a1, (uint32_t)a2, a3, (uint32_t)a4, v7, v8, 0xfffffffffffffffe) /* likely */ == 0) {
        v10 = *(ptr_u *)&g_142517b28;
    } else {
        sub_140f7ec70();
        sub_140f7eea0(v5, v6);
        v11 = (int32_t)(*(uint32_u *)(*(uint64_u *)&g_142517b28 + 40) * 3);
        *(uint64_u *)v4 = sub_14038f5c0(mulhi_u64(v11, 4) != 0 ? 0xffffffffffffffff : v11 << 2) /* likely */;
        v12 = *(uint32_u *)(*(uint64_u *)&g_142517b28 + 40);
        *(uint32_u *)v3 = v12;
        if (v12 >= 1) {
            v13 = *(ptr_u *)&g_142517b28;
            v14 = (void *)v13->f0x0_64;
            v15 = (void *)(*(uint64_u *)v4 + 8);
            v16 = 0;
            do {
                *(uint32_u *)(v15 - 8) = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)v14)) * *(float_u *)&g_142517ac0 + v13->f0x34_f32) ^ 0x80000000;
                v17 = v_sitof32x4((uint128_t)*(uint16_u *)(v14 + 4));
                *(uint32_u *)(v15 - 4) = insert128(v17, as_u32(as_f32((uint32_t)v17) * *(float_u *)&g_142517ac0 + v13->f0x3c_f32), 0, 32) ^ 0x80000000;
                *(float_u *)v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v14 + 2))) * *(float_u *)&g_142517ac4 + v13->f0x38_f32;
                v18 = v16 + 1;
                v14 = v14 + 6;
                v15 = v15 + 12;
                v16 = v18;
            } while (v16 < *(int32_u *)v3);
        }
        v19 = *(int32_u *)(*(uint64_u *)&g_142517b28 + 44);
        *(uint64_u *)v2 = sub_14038f5c0(mulhi_u64(v19, 32) != 0 ? 0xffffffffffffffff : v19 << 5) /* likely */;
        *(uint32_u *)v1 = 0;
        v10 = *(ptr_u *)&g_142517b28;
        if ((int32_t)v10->f0x2c_32 >= 1) {
            v20 = 0;
            v21 = 0;
            do {
                if (*(uint16_u *)(v10->f0x18_64 + (v20 << 1)) != 0) goto continue_b19;
                *(float_u *)(((int64_t)*(int32_u *)v1 << 5) + *(uint64_u *)v2 + 24) = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v10->f0x20_64 + v20))) * *(float_u *)&g_142517ac4;
                *(uint8_t *)(((int64_t)*(int32_u *)v1 << 5) + *(uint64_u *)v2 + 28) = 0;
                v22 = *(uint32_u *)&g_142517b00;
                v9 = *(uint64_u *)(*(uint64_u *)&g_142517b28 + 8) + ((int64_t)((v22 * v21) << 1) << 1);
                if (v22 < 1) {
                    v23 = 0;
                    v24 = (uint32_t)v22;
                } else {
                    v25 = 0;
                    v23 = 0;
                    v26 = 0;
                    do {
                        if (*(uint16_u *)(v9 + (v25 << 1)) != 0xffff) {
                            v23 = v23 + 1;
                        }
                        *(uint32_u *)(*(uint64_u *)v2 + ((v25 + ((int64_t)*(int32_u *)v1 << 3)) << 2)) = 0xffffffff;
                        v27 = v26 + 1;
                        v28 = *(uint32_u *)&g_142517b00;
                        v25 = v25 + 1;
                        v26 = v27;
                    } while (v26 < v28);
                    v24 = (uint32_t)v28;
                }
                if (v23 >= 1) {
                    v29 = 0;
                    v30 = 0;
                    for (;;) {
                        if (*(uint16_u *)(v9 + ((int64_t)(int32_t)(v24 + v29) << 1)) == 0xffff) {
                            *(uint8_t *)(((int64_t)*(int32_u *)v1 << 5) + *(uint64_u *)v2 + 28) = 1;
                        }
                        *(uint32_u *)(*(uint64_u *)v2 + ((((int64_t)*(int32_u *)v1 << 3) - v30 + v23) << 2) - 4) = *(uint16_u *)(v9 + (v30 << 1));
                        v30 = v30 + 1;
                        if (v30 >= v23) break;
                        v24 = *(uint32_u *)&g_142517b00;
                        v29 = (uint32_t)v29 + 1;
                    }
                }
                *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
                v10 = *(ptr_u *)&g_142517b28;
            continue_b19:
                v31 = v21 + 1;
                v20 = v20 + 1;
                v21 = v31;
            } while (v21 < (int32_t)v10->f0x2c_32);
        }
        v9 = (v9 & 0xffffffffffffff00) | 1;
    }
    v32 = *(ptr_u *)&g_142517b10;
    if (v32 != NULL) {
        sub_14038f780();
        if (v32->f0x30_64 != 0) {
            do {
                v33 = *(uint64_u *)v32->f0x30_64;
                sub_14038f780();
                v32->f0x30_64 = v33;
            } while (v33 != 0);
        }
        sub_14038f780();
        v10 = *(ptr_u *)&g_142517b28;
    }
    *(uint64_u *)&g_142517b10 = 0;
    if (*(uint64_u *)&g_142517b18 != 0) {
        sub_14038f780();
        sub_14038f780();
        sub_14038f780();
        sub_14038f780();
        sub_14038f780();
        v10 = *(ptr_u *)&g_142517b28;
    }
    *(uint64_u *)&g_142517b18 = 0;
    v34 = *(ptr_u *)&g_142517b20;
    if (v34 != NULL) {
        v35 = *(ptr_u *)v34;
        if (v35 != NULL) {
            v36 = v35 - 8;
            eh_vector_destructor_iterator(v35, 28, *(uint64_u *)v36, sub_140f7e300, /*out xmm0*/ &v37);
            sub_14038f780(v36, *(uint64_u *)v36 * 28 + 8, v37);
        }
        sub_14038f780();
        v10 = *(ptr_u *)&g_142517b28;
    }
    *(uint64_u *)&g_142517b20 = 0;
    if (v10 != NULL) {
        sub_14038f780();
        sub_14038f780();
        sub_14038f780();
        sub_14038f780();
        sub_14038f780();
        sub_14038f780();
    }
    *(uint64_u *)&g_142517b28 = 0;
    if (*(uint64_u *)&g_142517b30 != 0) {
        sub_14038f780();
        sub_14038f780();
        sub_14038f780();
        sub_14038f780();
    }
    *(uint64_u *)&g_142517b30 = 0;
    v38 = *(ptr_u *)&g_142517b38;
    if (v38 != NULL) {
        sub_140f8de10(v38);
        sub_14038f780();
    }
    *(uint64_u *)&g_142517b38 = 0;
    v39 = *(ptr_u *)&g_142517b40;
    if (v39 != NULL) {
        v40 = v39 - 8;
        eh_vector_destructor_iterator(v39, 20, *(uint64_u *)v40, sub_14079fdc0, /*out xmm0*/ &v41);
        sub_14038f780(v40, *(uint64_u *)v40 * 20 + 8, v41);
    }
    *(uint64_u *)&g_142517b40 = 0;
    sub_14038f780();
    *(uint64_u *)&g_142517b48 = 0;
    *(uint32_u *)&g_142517b0c = 0;
    *(uint32_u *)&g_142517b50 = 0;
    return v9;
}
