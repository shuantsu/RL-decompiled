/* sub_1417a8f50 @ 0x1417a8f50
 * 982 bytes, 22 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a9175 sub_1417996d0
 *   0x1417a91ba memset (import)
 *   0x1417a91e9 sub_1417dcf80
 *   0x1417a920a memset (import)
 *   0x1417a921f sub_14178c850
 *   0x1417a9243 sub_1417dcf80
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1417a8f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a8f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8f50_1) == 44, "");

struct s_1417a8f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8f50_32) == 48, "");

struct s_1417a8f50_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8f50_33) == 60, "");

struct s_1417a8f50_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8f50_34) == 12, "");

struct s_1417a8f50_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8f50_35) == 12, "");

struct s_1417a8f50_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8f50_36) == 60, "");

struct s_14178c850_1; /* likely: accessed elsewhere (types.h) */

struct s_1417a8f50_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8f50_37) == 12, "");

// 0x1417a8f50 sub_1417a8f50 (982 bytes)
// likely: the result (heuristic)
float sub_1417a8f50(void *a1, struct s_1417a8f50_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v24, *v33, *v35;
    struct s_1417a8f50_32 *v4, *v19;
    struct s_1417a8f50_35 *v5;
    struct s_1417a8f50_36 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v29, v30, v31, v34, v36, v37, v42, v43,
        v44, v45, v46, v47, v48, v49, v51, v52, v53, v54;
    uint64_t v18, v20, v21, v26, v32;
    uint32_t v22, v23, v25, v38, v41, v50;
    struct s_14178c850_1 *v27;
    struct s_1417a8f50_37 *v28;
    struct s_1417a8f50_33 *v39;
    struct s_1417a8f50_34 *v40;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_50[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1 - 256;
    v2 = *(ptr_u *)v1;
    v3 = a1 - 72;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = (struct s_1417a8f50_35 *)a5;
        v6 = (struct s_1417a8f50_36 *)a6;
        v7 = v5->f0x4_f32;
        v8 = v5->f0x0_f32;
        v9 = v7 * v6->f0x4_f32;
        v10 = v5->f0x8_f32;
        v11 = v8 * v6->f0x0_f32;
        shadow_0 = 0;
        v12 = v10 * v6->f0x8_f32;
        local_68 = 0;
        v13 = v7 * v6->f0x14_f32;
        v14 = v7 * v6->f0x24_f32;
        v15 = v10 * v6->f0x18_f32;
        v16 = v10 * v6->f0x28_f32;
        local_60 = as_u32(v9 + v11 + v12);
        v17 = v8 * v6->f0x20_f32 + v14 + v16;
        local_5c = as_u32(v8 * v6->f0x10_f32 + v13 + v15);
        local_58 = as_u32(v17);
        sub_1417996d0(v4, &local_60, /*out rax*/ &v18);
        v19 = *(ptr_u *)v3;
        v20 = a2->f0x20_64;
        v21 = (uint32_t)v18;
        shadow_0 = *(uint8_t *)(v19->f0x20_64 + v21);
        v22 = *(uint8_t *)(v19->f0x28_64 + v21);
        v23 = a2->f0x28_32;
        a2->f0x28_32 = v23 + 1;
        local_68 = v22;
        if (v23 == -1) {
            if (v20 != 0) {
                memset(v20, 0, a2->f0x1c_32 << 2) /* likely */;
            }
            a2->f0x28_32 = a2->f0x1c_32;
        }
        v24 = a1 - 128;
        sub_1417dcf80(&shadow_0, &local_60, *(uint64_u *)v1, v24, a2->f0x28_32, v20);
        v25 = a2->f0x28_32;
        a2->f0x28_32 = v25 + 1;
        v26 = a2->f0x20_64;
        if (v25 == -1) {
            if (v26 != 0) {
                memset(v26, 0, a2->f0x1c_32 << 2) /* likely */;
            }
            a2->f0x28_32 = a2->f0x1c_32;
        }
        v27 = (struct s_14178c850_1 *)sub_14178c850(&local_60, local_50);
        sub_1417dcf80(&local_68, v27, *(uint64_u *)v1, v24, a2->f0x28_32, v26);
        v28 = (struct s_1417a8f50_37 *)a5;
        v29 = as_f32(local_5c);
        v30 = as_f32(local_60);
        v31 = as_f32(local_58);
        v32 = local_68;
        v33 = v2 + (uint64_t)shadow_0 * 12;
        v34 = v6->f0x30_f32 * v28->f0x0_f32 + v6->f0x34_f32 * v28->f0x4_f32 + v6->f0x38_f32 * v28->f0x8_f32;
        *(float_u *)a3 = v29 * *(float_u *)(v33 + 4) + v30 * *(float_u *)v33 + v31 * *(float_u *)(v33 + 8) + v34;
        v35 = v2 + v32 * 12;
        v36 = v29 * *(float_u *)(v35 + 4) + v30 * *(float_u *)v35 + v31 * *(float_u *)(v35 + 8) + v34;
        *(float_u *)a4 = v36;
        v37 = *(float_u *)a3;
        if (!(v37 > v36)) {
            v38 = as_u32(v37);
        } else {
            *(float_u *)a3 = v36;
            *(float_u *)a4 = v37;
            v38 = as_u32(v37);
        }
    } else {
        v39 = (struct s_1417a8f50_33 *)a6;
        v40 = (struct s_1417a8f50_34 *)a5;
        v41 = *(uint32_u *)(a1 - 260);
        v42 = v40->f0x4_f32;
        v43 = v40->f0x0_f32;
        v44 = v40->f0x8_f32;
        v45 = v42 * v39->f0x4_f32 + v43 * v39->f0x0_f32 + v44 * v39->f0x8_f32;
        v46 = v43 * v39->f0x10_f32 + v42 * v39->f0x14_f32;
        v47 = v44 * v39->f0x18_f32;
        v48 = v44 * v39->f0x28_f32;
        v49 = v43 * v39->f0x20_f32 + v42 * v39->f0x24_f32;
        *(uint32_u *)a3 = 0x7f7fffff;
        *(uint32_u *)a4 = 0xff7fffff;
        v50 = v41;
        while (v50 != 0) {
            v51 = (v46 + v47) * *(float_u *)(v2 + 4) + v45 * *(float_u *)v2 + (v49 + v48) * *(float_u *)(v2 + 8);
            if (!(v51 >= *(float_u *)a3)) {
                *(float_u *)a3 = v51;
            }
            if (v51 > *(float_u *)a4) {
                *(float_u *)a4 = v51;
            }
            v2 = v2 + 12;
            v50 = v50 - 1;
        }
        v52 = v39->f0x30_f32 * v40->f0x0_f32 + v39->f0x34_f32 * v40->f0x4_f32 + v39->f0x38_f32 * v40->f0x8_f32;
        *(float_u *)a3 = v52 + *(float_u *)a3;
        v53 = v52 + *(float_u *)a4;
        *(float_u *)a4 = v53;
        v54 = *(float_u *)a3;
        if (v54 > v53) {
            *(float_u *)a3 = v53;
            *(float_u *)a4 = v54;
            return v54;
        }
        v38 = as_u32(v54);
    }
    return as_f32(v38);
}
