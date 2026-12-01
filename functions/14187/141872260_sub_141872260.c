/* sub_141872260 @ 0x141872260
 * 797 bytes, 10 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418722ee sub_1409c4930
 *   0x141872371 sub_1417ead80
 *   0x14187239f sub_1417ead80
 *   0x1418723ce sub_1417ead80
 *   0x14187243d sub_1417ead80
 *   0x1418724c2 sub_1409618e0
 *   0x141872561 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141872260(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141872260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[372];
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[96];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872260_32) == 500, "");

struct s_141872260_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872260_33) == 12, "");

struct s_141872260_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872260_34) == 12, "");

struct s_141872260_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872260_35) == 12, "");

struct s_141872260_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872260_36) == 16, "");

// 0x141872260 sub_141872260 (797 bytes)
// likely: the result (heuristic)
int8_t sub_141872260(void *a1)
{
    void *v1, *v2, *v4, *v5, *v26;
    uint32_t v3, v6, v9, v10, v11, v12, v13, v14, v15, v16, v23, v25, v27, v29, v30;
    struct s_141872260_32 *v7, *v20, *v24;
    uint64_t v8;
    struct s_141872260_33 *v17;
    struct s_141872260_34 *v18;
    struct s_141872260_35 *v19;
    float v21, v22;
    struct s_141872260_36 *v28;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint8_t local_70[12];
    uint8_t local_64[28];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    shadow_1 = 0;
    v1 = a1 + 352;
    v2 = a1 + 320;
    v3 = 0;
    v4 = a1 + 200;
    v5 = a1 + 292;
    v6 = 0;
    do {
        v7 = *(ptr_u *)v1;
        if (v7 == NULL) goto continue_b5;
        if (v7->f0x1f0_32 == *(uint32_u *)v2) {
            v6 = shadow_1;
        } else {
            v8 = ((uint64_t)v3 + 10) << 4;
            sub_1409c4930(&local_b0, a1 + v8);
            v9 = local_a4;
            v10 = local_ac;
            local_108 = local_b0;
            v11 = local_98;
            local_104 = v9;
            v12 = local_a8;
            local_100 = v11;
            v13 = local_9c;
            local_e8 = v12;
            v14 = local_90;
            local_e4 = v13;
            v15 = local_94;
            local_e0 = v14;
            v16 = local_a0;
            local_f0 = v15 ^ 0x80000000;
            local_f4 = v16 ^ 0x80000000;
            local_f8 = v10 ^ 0x80000000;
            v17 = (struct s_141872260_33 *)sub_1417ead80((void *)v7 + 384, local_88, &local_108);
            *(uint32_u *)(v4 - 8) = v17->f0x0_32;
            *(uint32_u *)(v4 - 4) = v17->f0x4_32;
            *(uint32_u *)v4 = v17->f0x8_32;
            v18 = (struct s_141872260_34 *)sub_1417ead80(*(uint64_u *)v1 + 384, local_7c, &local_f8);
            *(uint32_u *)(v4 + 16) = v18->f0x0_32;
            *(uint32_u *)(v4 + 20) = v18->f0x4_32;
            *(uint32_u *)(v4 + 24) = v18->f0x8_32;
            v19 = (struct s_141872260_35 *)sub_1417ead80(*(uint64_u *)v1 + 384, local_70, &local_e8);
            *(uint32_u *)(v4 + 40) = v19->f0x0_32;
            *(uint32_u *)(v4 + 44) = v19->f0x4_32;
            *(uint32_u *)(v4 + 48) = v19->f0x8_32;
            v20 = *(ptr_u *)v1;
            v21 = *(float_u *)(v4 - 60) - v20->f0x178_f32;
            local_d8 = as_u32(*(float_u *)(v4 - 64) - v20->f0x174_f32);
            v22 = *(float_u *)(v4 - 56) - v20->f0x17c_f32;
            local_d4 = as_u32(v21);
            local_d0 = as_u32(v22);
            sub_1417ead80((void *)v20 + 384, &local_cc, &local_d8);
            v23 = local_c8;
            *(uint32_u *)(v4 + 64) = local_cc;
            *(uint32_u *)(v4 + 72) = local_c4;
            *(uint32_u *)(v4 + 68) = v23;
            v24 = *(ptr_u *)v1;
            v25 = v24->f0x184_32;
            v26 = (void *)(v8 + shadow_0);
            local_c0 = v24->f0x180_32 ^ 0x80000000;
            v27 = v24->f0x188_32;
            local_bc = v25 ^ 0x80000000;
            local_b8 = v27 ^ 0x80000000;
            local_b4 = v24->f0x18c_32;
            v28 = (struct s_141872260_36 *)sub_1409618e0(&local_c0, local_64, v26);
            *(uint32_u *)(v5 - 4) = v28->f0x0_32;
            *(uint32_u *)v5 = v28->f0x4_32;
            *(uint32_u *)(v5 + 4) = v28->f0x8_32;
            *(uint32_u *)(v5 + 8) = v28->f0xc_32;
            v29 = shadow_1 + 1;
            *(uint32_u *)v2 = *(uint32_u *)(*(uint64_u *)v1 + 496);
            a1 = (void *)shadow_0;
            shadow_1 = v29;
            v6 = v29;
        }
    continue_b5:
        v30 = v3 + 1;
        v1 = v1 + 8;
        v2 = v2 + 4;
        v3 = v30;
        v4 = v4 + 12;
        v5 = v5 + 16;
    } while (v3 < 2);
    if (v6 == 0) {
        return 1;
    }
    VCALL(a1, 118)(a1) /* likely */;
    return 0;
}
