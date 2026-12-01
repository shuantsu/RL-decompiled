/* sub_140f344d0 @ 0x140f344d0
 * 910 bytes, 31 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3450f sub_1405affc0
 *   0x140f34719 sub_1402d7bd0
 *   0x140f34740 sub_140324c10
 *   0x140f34815 (indirect)
 *   0x140f34826 sub_140ed6350
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1422b4bc0 g_1422b4bc0 addr
 *   0x14238ebd0 g_14238ebd0 read 8
 *   0x14238ebd8 g_14238ebd8 read 4
 * interface:
 *   signature: void sub_140f344d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f344d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f344d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[193];
            uint8_t f0xc9_8;
            uint8_t _pad_0xca[222];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f344d0_1) == 436, "");

struct s_140f344d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[116];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f344d0_0) == 376, "");

struct s_140f344d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f344d0_2) == 12, "");

// 0x140f344d0 sub_140f344d0 (910 bytes)
// likely: that there is no result (heuristic)
void sub_140f344d0(struct s_140f344d0_0 *a1, struct s_140f344d0_1 *a2, struct s_140f344d0_2 *a3)
{
    float v1, v2, v3, v5, v6, v8, v9, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v4, *v7, *v35;
    uint64_t v10, v24, v28, v29, v30, v31, v32, v34;
    uint32_t v14, v33;
    int32_t v15, v25, v26, v27;
    uint8_t local_88[8];
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;

    sub_1405affc0(a2, &local_78);
    v1 = as_f32(local_78);
    v2 = as_f32(local_74);
    v3 = as_f32(local_70);
    v4 = *(ptr_u *)&g_14238ebd0;
    v5 = (as_f32(local_6c) - v1) * 0.5f;
    v6 = (as_f32(local_68) - v2) * 0.5f;
    v7 = v4 + (int64_t)*(int32_u *)&g_14238ebd8 * 12;
    v8 = (as_f32(local_64) - v3) * 0.5f;
    if (v4 == v7) {
        sub_140ed6350(a1, a2, a3);
        return;
    }
    v9 = a1->f0xd4_f32;
    v10 = 0;
    do {
        v11 = v5 * *(float_u *)v4 + (v1 + v5);
        v12 = v6 * *(float_u *)(v4 + 4) + (v2 + v6);
        v13 = v8 * *(float_u *)(v4 + 8) + (v3 + v8);
        if (v11 > v9) {
            if (a1->f0xe0_f32 > v11 && v12 > a1->f0xd8_f32) {
                if (a1->f0xe4_f32 > v12 && v13 > a1->f0xdc_f32) {
                    if (a1->f0xe8_f32 > v13) {
                        v14 = 1;
                        goto continue_b10;
                    }
                }
            }
        }
        v14 = 0;
    continue_b10:
        v15 = v14 == 0 ? (uint32_t)v10 : (uint32_t)(v10 + 1);
        v4 = v4 + 12;
        v10 = (uint32_t)v15;
    } while (v4 != v7);
    if (v15 < 5) {
        sub_140ed6350(a1, a2, a3);
        return;
    }
    v16 = a2->f0x1a8_f32;
    v17 = a2->f0x1ac_f32;
    v18 = a2->f0x1b0_f32;
    v19 = v17 * v17 + v16 * v16 + v18 * v18;
    if (f32_unordered(v19, 1.0f) || f32_lessgreater(v19, 1.0f)) {
        if (!(1e-8f > v19)) {
            v20 = 1.0f / f32_sqrt(v19);
            v21 = v20 * v17;
            *(float_u *)&local_88[4] = v21;
            v22 = v20 * v18;
            v23 = v20 * v16;
        } else {
            *(uint32_u *)&local_88[4] = 0;
            v22 = 0.0f;
            v23 = 0.0f;
            v21 = 0.0f;
        }
        local_80 = as_u32(v22);
        *(float_u *)local_88 = v23;
    } else {
        v22 = a2->f0x1b0_f32;
        v24 = a2->f0x1a8_64;
        *(uint64_u *)local_88 = v24;
        v23 = *(float_u *)local_88;
        local_80 = as_u32(v22);
        v21 = as_f32((uint32_t)(v24 >> 32));
    }
    v25 = a1->f0x170_32;
    v26 = a1->f0x174_32;
    v27 = v25 + 1;
    a1->f0x170_32 = v27;
    if (v27 > v26) {
        v28 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v26, 40);
        a1->f0x174_32 = v28;
        v29 = a1->f0x168_64;
        if (v29 != 0 || (int32_t)v28 >= 1) {
            a1->f0x168_64 = sub_140324c10(v29, (uint32_t)(v28 * 5) << 3, 8) /* likely */;
        }
    }
    v30 = (int64_t)v25 * 40;
    v31 = a1->f0x168_64 + v30;
    *(uint128_u *)v31 = 0;
    *(uint128_u *)(v31 + 16) = 0;
    *(uint64_u *)(v31 + 32) = 0;
    v32 = a1->f0x168_64 + v30;
    *(ptr_u *)v32 = a2;
    if (!(0.0001f > as_f32(as_u32(v23) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v21) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v22) & 0x7fffffff))) {
        v33 = 0;
    } else {
        v33 = 1;
    }
    v34 = v33 != 0 ? (uint64_t)&g_1422b4bc0 : (uint64_t)local_88;
    *(uint64_u *)(v32 + 8) = *(uint64_u *)v34;
    *(uint32_u *)(v32 + 16) = *(uint32_u *)(v34 + 8);
    *(uint64_u *)(v32 + 20) = a3->f0x0_64;
    *(uint32_u *)(v32 + 28) = a3->f0x8_32;
    *(uint32_u *)(v32 + 32) = a1->f0xf0_32;
    *(uint8_t *)(v32 + 36) = a2->f0xc9_8;
    v35 = (void *)a2->f0x0_64;
    *(uint64_u *)local_88 = 0;
    VTCALL(v35, 120)(a2, 0, 0, local_88, 0, 0x3f800000) /* likely */;
    return;
}
