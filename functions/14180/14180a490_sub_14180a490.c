/* sub_14180a490 @ 0x14180a490
 * 956 bytes, 15 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180a4f6 sub_1417f29c0
 *   0x14180a4fb sub_1417f30c0
 *   0x14180a584 sub_14180b8a0
 *   0x14180a695 sub_14180b8a0
 *   0x14180a73e sub_14180b8a0
 *   0x14180a7d8 sub_14180b8a0
 *   0x14180a819 __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14180a490(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14180a490_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a490_1) == 60, "");

struct s_14180a490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14180a490_32 * */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a490_0) == 48, "");

struct s_14180a490_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a490_32) == 28, "");

// 0x14180a490 sub_14180a490 (956 bytes)
// likely: the result (heuristic)
uint64_t sub_14180a490(struct s_14180a490_0 *a1, struct s_14180a490_1 *a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3, v5, v9, v17, v30, v36;
    uint32_t v4, v6, v7, v8, v10, v11, v12, v25, v31, v39;
    struct s_14180a490_32 *v13, *v26, *v32;
    float v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v33, v34, v35, v37, v38;
    uint8_t local_168[32];
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_138[96];

    sub_1417f29c0(a2, local_138);
    v1 = (void *)sub_1417f30c0();
    v2 = 12;
    do {
        v3 = (uint64_t)local_168 + (uint64_t)*(uint32_u *)(v1 + 4) * 12;
        v4 = *(uint32_u *)(v3 + 48);
        v5 = (uint64_t)local_168 + (uint64_t)*(uint32_u *)v1 * 12;
        v6 = *(uint32_u *)(v5 + 48);
        v7 = *(uint32_u *)(v5 + 52);
        v8 = *(uint32_u *)(v5 + 56);
        v9 = a1->f0x20_64;
        v10 = *(uint32_u *)(v3 + 52);
        v11 = *(uint32_u *)(v3 + 56);
        if (a1->f0x28_64 <= v9) {
            v12 = (((int64_t)(v9 - a1->f0x18_64) / 28) << 1) + 2;
            sub_14180b8a0((void *)a1 + 24, v12);
        }
        v13 = (struct s_14180a490_32 *)a1->f0x20_64;
        v13->f0x0_32 = v6;
        v13->f0x4_32 = v7;
        v13->f0x8_32 = v8;
        v13->f0xc_32 = v4;
        v13->f0x10_32 = v10;
        v13->f0x14_32 = v11;
        v13->f0x18_32 = a3;
        a1->f0x20_64 = a1->f0x20_64 + 28;
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    if (a4 == 0) {
        return (uint64_t)v13;
    }
    v14 = a2->f0x0_f32;
    v15 = a2->f0x4_f32;
    v16 = a2->f0x8_f32;
    v17 = a1->f0x20_64;
    v18 = v14 + a2->f0x18_f32;
    v19 = v15 + a2->f0x24_f32;
    v20 = v16 + a2->f0x30_f32;
    v21 = a2->f0x1c_f32;
    v22 = a2->f0x28_f32;
    v23 = a2->f0x34_f32;
    local_148 = a2->f0x2c_32;
    v24 = a2->f0x20_f32;
    local_144 = a2->f0x38_32;
    if (a1->f0x28_64 <= v17) {
        v25 = (((int64_t)(v17 - a1->f0x18_64) / 28) << 1) + 2;
        sub_14180b8a0((void *)a1 + 24, v25);
    }
    v26 = (struct s_14180a490_32 *)a1->f0x20_64;
    v26->f0x0_f32 = v14;
    v26->f0x4_f32 = v15;
    v26->f0x8_f32 = v16;
    v26->f0xc_f32 = v18;
    v26->f0x10_f32 = v19;
    v26->f0x14_f32 = v20;
    v26->f0x18_32 = 0xff0000;
    a1->f0x20_64 = a1->f0x20_64 + 28;
    v27 = a2->f0x0_f32;
    v28 = a2->f0x4_f32;
    v29 = a2->f0x8_f32;
    v30 = a1->f0x20_64;
    if (a1->f0x28_64 <= v30) {
        v31 = (((int64_t)(v30 - a1->f0x18_64) / 28) << 1) + 2;
        sub_14180b8a0((void *)a1 + 24, v31);
    }
    v32 = (struct s_14180a490_32 *)a1->f0x20_64;
    v32->f0x0_f32 = v27;
    v32->f0x4_f32 = v28;
    v32->f0x8_f32 = v29;
    v32->f0xc_f32 = v27 + v21;
    v32->f0x10_f32 = v28 + v22;
    v32->f0x14_f32 = v29 + v23;
    v32->f0x18_32 = 0xff00;
    a1->f0x20_64 = a1->f0x20_64 + 28;
    v33 = a2->f0x0_f32;
    v34 = a2->f0x4_f32;
    v35 = a2->f0x8_f32;
    v36 = a1->f0x20_64;
    v37 = v34 + as_f32(local_148);
    v38 = v35 + as_f32(local_144);
    if (a1->f0x28_64 <= v36) {
        v39 = (((int64_t)(v36 - a1->f0x18_64) / 28) << 1) + 2;
        sub_14180b8a0((void *)a1 + 24, v39);
    }
    v13 = (struct s_14180a490_32 *)a1->f0x20_64;
    v13->f0x0_f32 = v33;
    v13->f0x4_f32 = v34;
    v13->f0x8_f32 = v35;
    v13->f0xc_f32 = v33 + v24;
    v13->f0x10_f32 = v37;
    v13->f0x14_f32 = v38;
    v13->f0x18_32 = 255;
    a1->f0x20_64 = a1->f0x20_64 + 28;
    return (uint64_t)v13;
}
