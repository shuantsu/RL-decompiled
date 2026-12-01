/* sub_140529de0 @ 0x140529de0
 * 717 bytes, 26 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140529e62 sub_1405778a0
 *   0x140529ea6 (indirect)
 *   0x140529ecc (indirect)
 *   0x140529f35 sub_1405778a0
 *   0x140529f74 (indirect)
 *   0x140529f88 sub_140a68fb0
 *   0x140529faa sub_140a64d20
 *   0x140529fca sub_1405778a0
 *   0x14052a00e (indirect)
 *   0x14052a03a sub_1405778a0
 *   0x14052a079 (indirect)
 *   0x14052a089 sub_140a68fb0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140529de0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140529de0_3 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529de0_3) == 6, "");

struct s_140529de0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529de0_2) == 260, "");

struct s_140a8fdf0_2; /* likely: accessed elsewhere (types.h) */

struct s_140529de0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140529de0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529de0_32) == 24, "");

struct s_140529de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529de0_33) == 96, "");

struct s_140529de0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[228];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529de0_34) == 337, "");

struct s_140529de0_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529de0_35) == 6, "");

struct s_140529de0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529de0_36) == 12, "");

struct s_140529de0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529de0_37) == 104, "");

struct s_140529de0_38 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529de0_38) == 6, "");

struct s_140529de0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529de0_39) == 104, "");

// 0x140529de0 sub_140529de0 (717 bytes)
// likely: that there is no result (heuristic)
void sub_140529de0(uint64_t a1, struct s_140a8fdf0_2 *a2, struct s_140529de0_2 *a3, struct s_140529de0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_140529de0_32 *v1;
    struct s_140529de0_33 *v2;
    struct s_140529de0_34 *v3;
    uint8_t v4, v13, v21, v26;
    uint16_t v5, v10, v16, v28;
    uint32_t v6, v11, v15, v17, v29;
    void *v7, *v12, *v18, *v30, *v31;
    struct s_140529de0_38 *v8;
    struct s_140529de0_39 *v9;
    uint128_t v14;
    struct s_140529de0_35 *v19;
    struct s_140529de0_36 *v20;
    float v22, v24, v25, v27;
    struct s_140529de0_37 *v23;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_140529de0_32 *)a10;
    v2 = (struct s_140529de0_33 *)a6;
    v3 = (struct s_140529de0_34 *)v1->f0x10_64;
    if (v3 == NULL) {
        v4 = v2->f0x20_8 & 1;
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0x3f800000;
        if (v4 == 0) {
            sub_1405778a0(v2);
        }
        v5 = a4->f0x4_16;
        v6 = v5 > 15 ? 16 : (uint32_t)v5;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 131)(v7, v2->f0x58_64, a4->f0x0_16, a4->f0x2_16, v6, local_38, 0xffffffff) /* likely */;
        }
        v8 = (struct s_140529de0_38 *)a5;
        if (v8 == NULL) {
            return;
        }
        v9 = (struct s_140529de0_39 *)a7;
        *(uint128_u *)local_38 = 0;
        if ((v9->f0x20_8 & 1) == 0) {
            sub_1405778a0(v9);
        }
        v10 = v8->f0x4_16;
        v11 = v10 > 15 ? 16 : (uint32_t)v10;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 134)(v12, v9->f0x60_64, v8->f0x0_16, v8->f0x2_16, v11, local_38, 0xffffffff) /* likely */;
        }
        sub_140a68fb0((void *)v8 + 6, v9, 0);
    } else {
        v13 = v2->f0x20_8 & 1;
        v14 = v3->f0x68_32;
        *(uint32_u *)local_38 = v3->f0x48_32 ^ 0x80000000;
        v15 = (uint128_t)v3->f0x58_32 ^ 0x80000000;
        *(uint32_u *)&local_38[8] = v14 ^ 0x80000000;
        *(uint32_u *)&local_38[4] = v15;
        *(uint32_u *)&local_38[12] = 0;
        if (v13 == 0) {
            sub_1405778a0(v2);
        }
        v16 = a4->f0x4_16;
        v17 = v16 > 15 ? 16 : (uint32_t)v16;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 131)(v18, v2->f0x58_64, a4->f0x0_16, a4->f0x2_16, v17, local_38, 0xffffffff) /* likely */;
        }
        v19 = (struct s_140529de0_35 *)a5;
        if (v19 == NULL) {
            return;
        }
        v20 = (struct s_140529de0_36 *)VCALL(v3, 1)(v3, local_28, (void *)a3 + 92) /* likely */;
        v21 = v3->f0x150_8;
        if (v21 == 3 || ((v21 - 5) & 0xfd) == 0) {
            v22 = as_f32(a3->f0x100_32);
        } else {
            v22 = 1.0f;
        }
        v23 = (struct s_140529de0_37 *)a7;
        v24 = v22 * v20->f0x0_f32;
        *(uint32_u *)&local_38[12] = 0;
        v25 = v22 * v20->f0x4_f32;
        v26 = v23->f0x20_8 & 1;
        v27 = v22 * v20->f0x8_f32;
        *(float_u *)local_38 = v24;
        *(float_u *)&local_38[4] = v25;
        *(float_u *)&local_38[8] = v27;
        if (v26 == 0) {
            sub_1405778a0(v23);
        }
        v28 = v19->f0x4_16;
        v29 = v28 > 15 ? 16 : (uint32_t)v28;
        if (v29 != 0) {
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 134)(v30, v23->f0x60_64, v19->f0x0_16, v19->f0x2_16, v29, local_38, 0xffffffff) /* likely */;
        }
        v31 = (void *)v19 + 6;
        sub_140a68fb0(v31, v23, v1->f0x0_32 & 1);
        sub_140a64d20(v31, a2, v23, (v1->f0x0_32 >> 1) & 1, v1->f0x8_64);
    }
    return;
}
