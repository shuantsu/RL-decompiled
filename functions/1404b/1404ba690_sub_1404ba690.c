/* sub_1404ba690 @ 0x1404ba690
 * 912 bytes, 40 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ba6cf sub_1409c0720
 *   0x1404ba73d sub_1405778a0
 *   0x1404ba786 (indirect)
 *   0x1404ba79f sub_1405778a0
 *   0x1404ba7f7 (indirect)
 *   0x1404ba820 sub_1405778a0
 *   0x1404ba864 (indirect)
 *   0x1404ba87d sub_1405778a0
 *   0x1404ba8d5 (indirect)
 *   0x1404ba951 sub_1405778a0
 *   0x1404ba99a (indirect)
 *   0x1404ba9c6 sub_1405778a0
 *   0x1404baa0a (indirect)
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1404ba690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_1404ba690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[824];
    uint16_t f0x3a0_16;
    uint16_t f0x3a2_16;
    uint16_t f0x3a4_16;
    uint16_t f0x3a6_16;
    uint16_t f0x3a8_16;
    uint16_t f0x3aa_16;
    uint16_t f0x3ac_16;
    uint16_t f0x3ae_16;
    uint16_t f0x3b0_16;
    uint16_t f0x3b2_16;
    uint16_t f0x3b4_16;
    uint16_t f0x3b6_16;
    uint16_t f0x3b8_16;
    uint16_t f0x3ba_16;
    uint16_t f0x3bc_16;
    uint16_t f0x3be_16;
    uint16_t f0x3c0_16;
    uint16_t f0x3c2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba690_0) == 964, "");

struct s_1409c0720_3; /* likely: accessed elsewhere (types.h) */

struct s_1409c0720_2; /* likely: accessed elsewhere (types.h) */

struct s_1404ba690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1184];
    union { uint32_t f0x4a0_32; float f0x4a0_f32; };
    union { uint32_t f0x4a4_32; float f0x4a4_f32; };
    union { uint32_t f0x4a8_32; float f0x4a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba690_32) == 1196, "");

struct s_1404ba690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
    uint8_t _pad_0x451[91];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba690_33) == 1200, "");

struct s_1404ba690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1200];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba690_34) == 1204, "");

// 0x1404ba690 sub_1404ba690 (912 bytes)
// likely: that there is no result (heuristic)
void sub_1404ba690(struct s_1404ba690_0 *a1, struct s_1409c0720_2 *a2, struct s_1409c0720_3 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint8_t v1, v25;
    struct s_1404ba690_32 *v2;
    float v3, v4, v5;
    uint16_t v6, v9, v13, v16, v26, v30;
    uint32_t v7, v10, v14, v17, v19, v20, v21, v23, v24, v27, v31;
    void *v8, *v11, *v15, *v18, *v28, *v32;
    uint64_t v12, v29;
    struct s_1404ba690_33 *v22;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1409c0720((void *)a1 + 296, a1, a2, a3, a4, a5, a6);
    if (a1->f0x3a4_16 != 0) {
        v1 = a1->f0x20_8 & 1;
        v2 = *(ptr_u *)&g_1424fb810;
        v3 = v2->f0x4a8_f32;
        v4 = v2->f0x4a4_f32;
        v5 = v2->f0x4a0_f32;
        local_28 = 0x3f800000;
        local_24 = as_u32(v5 * v5);
        local_20 = as_u32(v4 * v4);
        local_1c = as_u32(v3 * v3);
        if (v1 == 0) {
            sub_1405778a0(a1);
        }
        v6 = a1->f0x3a4_16;
        v7 = v6 > 15 ? 16 : (uint32_t)v6;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1424f43b0;
            VCALL(v8, 134)(v8, a1->f0x60_64, a1->f0x3a0_16, a1->f0x3a2_16, v7, &local_28, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x3aa_16 != 0) {
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v9 = a1->f0x3aa_16;
        v10 = v9 > 11 ? 12 : (uint32_t)v9;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 134)(v11, a1->f0x60_64, a1->f0x3a6_16, a1->f0x3a8_16, v10, a7, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x3b0_16 != 0) {
        v12 = *(uint64_u *)&g_1424fb810 + 1220;
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v13 = a1->f0x3b0_16;
        v14 = v13 > 15 ? 16 : (uint32_t)v13;
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 134)(v15, a1->f0x60_64, a1->f0x3ac_16, a1->f0x3ae_16, v14, v12, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x3b6_16 != 0) {
        if ((a1->f0x20_8 & 1) == 0) {
            sub_1405778a0(a1);
        }
        v16 = a1->f0x3b6_16;
        v17 = v16 > 7 ? 8 : (uint32_t)v16;
        if (v17 != 0) {
            v18 = *(ptr_u *)&g_1424f43b0;
            VCALL(v18, 134)(v18, a1->f0x60_64, a1->f0x3b2_16, a1->f0x3b4_16, v17, a8, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x3bc_16 != 0) {
        v19 = a9;
        if (v19 != 0) {
            if (v19 == 1) {
                v20 = 0x3f800000;
                v21 = 0;
            } else {
                v21 = 0;
                v20 = 0;
            }
        } else {
            v21 = 0x3f800000;
            v20 = 0;
        }
        v22 = *(ptr_u *)&g_1424fb810;
        if ((v22->f0x450_8 & 8) == 0) {
            v23 = 0;
            v24 = *(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1200);
        } else {
            v23 = v22->f0x4ac_32;
            v24 = 0;
        }
        v25 = a1->f0x20_8 & 1;
        local_28 = v23;
        local_24 = v24;
        local_20 = v20;
        local_1c = v21;
        if (v25 == 0) {
            sub_1405778a0(a1);
        }
        v26 = a1->f0x3bc_16;
        v27 = v26 > 15 ? 16 : (uint32_t)v26;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 134)(v28, a1->f0x60_64, a1->f0x3b8_16, a1->f0x3ba_16, v27, &local_28, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x3c2_16 == 0) {
        return;
    }
    v29 = *(uint64_u *)&g_1424fb810 + 1204;
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v30 = a1->f0x3c2_16;
    v31 = v30 > 15 ? 16 : (uint32_t)v30;
    if (v31 != 0) {
        v32 = *(ptr_u *)&g_1424f43b0;
        VCALL(v32, 134)(v32, a1->f0x60_64, a1->f0x3be_16, a1->f0x3c0_16, v31, v29, 0xffffffff) /* likely */;
    }
    return;
}
