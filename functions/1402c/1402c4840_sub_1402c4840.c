/* sub_1402c4840 @ 0x1402c4840
 * 1347 bytes, 23 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c4a2d sub_1402c46d0
 *   0x1402c4a57 sub_1402ba090
 *   0x1402c4af2 sub_1402b1bb0
 *   0x1402c4b07 sub_1402718d0
 *   0x1402c4b90 sub_1402b1bb0
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1423b0b80 g_1423b0b80 write|stored 16
 *   0x1423b0b90 g_1423b0b90 write 4
 *   0x1423b0b94 g_1423b0b94 write 4
 *   0x1423b0b98 g_1423b0b98 write 4
 *   0x1423b0b9c g_1423b0b9c write 4
 *   0x1423b0ba0 g_1423b0ba0 write 4
 *   0x1423b0ba4 g_1423b0ba4 write 8
 *   0x1423b0bac g_1423b0bac write 4
 *   0x1423b0bb0 g_1423b0bb0 write 16
 *   0x1423b0bc0 g_1423b0bc0 write 4
 *   0x1423b0bc4 g_1423b0bc4 write 4
 *   0x1423b0bc8 g_1423b0bc8 write 4
 *   0x1423b0bcc g_1423b0bcc write 4
 *   0x1423b0bd0 g_1423b0bd0 write 4
 *   0x1423b0bd4 g_1423b0bd4 write 1
 *   0x1423b0bd8 g_1423b0bd8 read|write 4
 * interface:
 *   signature: void sub_1402c4840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c4840_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64; /* struct s_1402c4840_33 * */
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[76];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[32];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[12];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4840_1) == 236, "");

struct s_1402c4840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[14];
    uint64_t f0x40_64; /* struct s_1402c4840_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4840_0) == 72, "");

struct s_1402c4840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[276];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4840_32) == 380, "");

struct s_1402c4840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[124];
    uint64_t f0xc8_64; /* struct s_1402c4840_34 * */
    uint8_t _pad_0xd0[56];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4840_33) == 265, "");

struct s_1402c4840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c4840_34) == 10, "");

// 0x1402c4840 sub_1402c4840 (1347 bytes)
// likely: that there is no result (heuristic)
void sub_1402c4840(struct s_1402c4840_0 *a1, struct s_1402c4840_1 *a2)
{
    uint8_t v1;
    struct s_1402c4840_32 *v2, *v25;
    uint32_t v3, v4, v10;
    float v5, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_1402c4840_33 *v6, *v11;
    bool v9;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a2->f0x40_8;
    a2->f0xe8_32 = 0;
    v2 = (struct s_1402c4840_32 *)a1->f0x40_64;
    if (v1 == 0) {
        v3 = v2->f0x28_32;
        v4 = v2->f0x38_32;
        a2->f0x0_32 = v2->f0x18_32;
        a2->f0x4_32 = v3;
        a2->f0x8_32 = v4;
        a2->f0xc_32 = 0;
        a2->f0x50_f32 = a2->f0xa8_f32 + a2->f0xa4_f32;
        a2->f0xd8_32 = 0;
        a2->f0xd4_32 = 0x3f800000;
        return;
    }
    v5 = a2->f0xa0_f32;
    v6 = (struct s_1402c4840_33 *)a2->f0x48_64;
    v7 = v5 + a2->f0xa4_f32 - a2->f0xac_f32;
    v8 = (a2->f0x10_f32 - a2->f0x30_f32) * (v2->f0x18_f32 * -1.0f) - (a2->f0x14_f32 - a2->f0x34_f32) * (v2->f0x28_f32 * 1.0f) - (a2->f0x18_f32 - a2->f0x38_f32) * (v2->f0x38_f32 * 1.0f);
    if (v6 == NULL || (v6->f0x108_8 & 2) == 0) {
        v6 = NULL;
    }
    a2->f0x50_f32 = v8 - v5;
    if (!(v7 > v8)) {
        if (v6 == NULL) goto L_1402c4b95;
    } else {
        v9 = v6 == NULL;
        if (v9 || (a1->f0x30_16 & *(uint16_u *)(v6->f0xc8_64 + 8)) != 0) {
            v10 = *(uint32_u *)&g_1423b0bd8;
            if (((uint8_t)v10 & 1) == 0) {
                *(uint32_u *)&g_1423b0bd8 = v10 | 1;
                *(uint64_u *)&g_1423b0b80 = 0x3f8000003f19999a;
                *(uint64_u *)((void *)&g_1423b0b80 + 8) = 0x3c8888893e99999a;
                *(uint64_u *)&g_1423b0bb0 = 0x3dcccccdbd23d70a;
                *(uint64_u *)((void *)&g_1423b0bb0 + 8) = 0x3f59999a00000000;
                *(uint32_u *)&g_1423b0b90 = 0;
                *(uint32_u *)&g_1423b0b98 = 0x41a00000;
                *(uint32_u *)&g_1423b0b94 = 10;
                *(uint32_u *)&g_1423b0ba0 = 0x3e4ccccd;
                *(uint64_u *)&g_1423b0ba4 = 0x3f4ccccd;
                *(uint32_u *)&g_1423b0b9c = 0x3f800000;
                *(uint32_u *)&g_1423b0bac = 1;
                *(uint32_u *)&g_1423b0bc0 = 260;
                *(uint32_u *)&g_1423b0bc4 = 2;
                *(uint32_u *)&g_1423b0bc8 = 128;
                *(uint32_u *)&g_1423b0bcc = 0x42c80000;
                *(uint32_u *)&g_1423b0bd0 = 0x7149f2ca;
                *(uint8_t *)&g_1423b0bd4 = 0;
            }
            if (v9) {
                v11 = (struct s_1402c4840_33 *)sub_1402c46d0();
            } else {
                v11 = v6;
            }
            v12 = as_f32((uint32_t)sub_1402ba090(a1->f0x40_64, v11, (void *)a2 + 16, a2, &g_1423b0b80, v8 - v7));
            a2->f0xe8_f32 = v12 * 0.25f;
            if (v9) goto L_1402c4b95;
            v13 = a2->f0x18_f32 - v6->f0x48_f32;
            v14 = a2->f0x14_f32 - v6->f0x44_f32;
            local_a8 = as_u32(a2->f0x10_f32 - v6->f0x40_f32);
            local_9c = 0;
            v15 = as_f32(as_u32(v12) ^ 0x80000000);
            v16 = v15 * a2->f0x4_f32;
            local_8c = 0;
            local_a0 = as_u32(v13);
            v17 = v15 * a2->f0x8_f32;
            local_98 = as_u32(v15 * a2->f0x0_f32);
            local_94 = as_u32(v16);
            local_a4 = as_u32(v14);
            local_90 = as_u32(v17);
            sub_1402b1bb0(v6, &local_98, &local_a8);
        }
    }
    sub_1402718d0(v6, 0);
    v18 = a2->f0xd0_f32;
    if (v18 > 0.0f) {
        v19 = a2->f0x10_f32 - v6->f0x40_f32;
        v20 = a2->f0x14_f32 - v6->f0x44_f32;
        local_8c = 0;
        local_9c = 0;
        local_98 = as_u32(v19);
        v21 = a2->f0x18_f32 - v6->f0x48_f32;
        local_94 = as_u32(v20);
        v22 = as_f32(as_u32(v18) ^ 0x80000000);
        v23 = v22 * a2->f0x4_f32;
        local_90 = as_u32(v21);
        v24 = v22 * a2->f0x8_f32;
        local_a8 = as_u32(v22 * a2->f0x0_f32);
        local_a4 = as_u32(v23);
        local_a0 = as_u32(v24);
        sub_1402b1bb0(v6, &local_a8, &local_98);
    }
L_1402c4b95:
    v25 = (struct s_1402c4840_32 *)a1->f0x40_64;
    v26 = a2->f0x4_f32;
    v27 = a2->f0x0_f32;
    v28 = a2->f0x8_f32;
    v29 = v25->f0x178_f32;
    v30 = v25->f0x170_f32;
    v31 = v25->f0x174_f32;
    v32 = a2->f0x18_f32 - v25->f0x48_f32;
    v33 = a2->f0x14_f32 - v25->f0x44_f32;
    v34 = v25->f0x18_f32 * -1.0f * v27 - v25->f0x28_f32 * 1.0f * v26 - v25->f0x38_f32 * 1.0f * v28;
    v35 = a2->f0x10_f32 - v25->f0x40_f32;
    v36 = v29 * v35 - v30 * v32 + v25->f0x164_f32;
    v37 = v31 * v32 - v29 * v33 + v25->f0x160_f32;
    v38 = v30 * v33 - v31 * v35 + v25->f0x168_f32;
    a2->f0x20_f32 = v37;
    a2->f0x24_f32 = v36;
    a2->f0x28_f32 = v38;
    a2->f0x2c_32 = 0;
    if (!(v34 >= -0.1f)) {
        v39 = -1.0f / v34;
        v40 = (v26 * v36 + v27 * v37 + v38 * v28) * v39;
    } else {
        v40 = 0.0f;
        v39 = 10.0f;
    }
    a2->f0xd8_f32 = v40;
    a2->f0xd4_f32 = v39;
    return;
}
