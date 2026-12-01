/* sub_14141b5d0 @ 0x14141b5d0
 * 1309 bytes, 29 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141b75c sub_141360210
 *   0x14141b7ae sub_1413612d0
 *   0x14141b7c1 sub_141360e60
 *   0x14141b8a8 sub_14136b1c0
 *   0x14141b97f sub_1413c8620
 *   0x14141ba17 floorf (import)
 *   0x14141ba23 floorf (import)
 *   0x14141ba30 ceilf (import)
 *   0x14141ba3c ceilf (import)
 *   0x14141bacd __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14141b5d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141b5d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141b5d0_2) == 32, "");

struct s_14141b5d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141b5d0_1) == 16, "");

struct s_14141b5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14141b5d0_32 * */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14141b5d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141b5d0_0) == 64, "");

struct s_14141b5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141b5d0_32) == 48, "");

// 0x14141b5d0 sub_14141b5d0 (1309 bytes)
// likely: the result (heuristic)
int32_t sub_14141b5d0(struct s_14141b5d0_0 *a1, struct s_14141b5d0_1 *a2, struct s_14141b5d0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v5, v10, v11, v13, v14, v15, v25, v26, v27, v37;
    void *v2, *v6, *v28, *v33, *v34;
    struct s_14141b5d0_32 *v4, *v24;
    uint16_t v7, v12;
    uint8_t v8, v50;
    struct s_14141b5d0_0 *v9;
    float v16, v17, v18, v19, v20, v31, v32, v38, v39, v40, v41, v42, v43, v44, v45, v54;
    uint32_t v21, v22, v23;
    uint128_t v29, v30, v35, v36, v46, v47, v48, v49, v51, v52, v53;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[64];

    v1 = a6;
    v2 = (void *)a5;
    v3 = a1->f0x28_64;
    v4 = (struct s_14141b5d0_32 *)a1->f0x20_64;
    v5 = v3 & 0xfffffffffffff000;
    v6 = (void *)(*(uint64_u *)(*(uint64_u *)(v5 + 40) + ((uint64_t)(uint32_t)((int64_t)(v3 - v5 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
    if (v4 != NULL) {
        v7 = *(uint16_u *)(v6 + 10) >> 9;
        v8 = (uint8_t)v7 & 1;
        v9 = a1;
        do {
            if (v8 != 0) break;
            v10 = v9->f0x28_64;
            v9 = (struct s_14141b5d0_0 *)v9->f0x38_64;
            v11 = v10 & 0xfffffffffffff000;
            v12 = *(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v11 + 40) + ((uint64_t)(uint32_t)((int64_t)(v10 - v11 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 10) >> 9;
            v8 = (uint8_t)v12 & 1;
        } while (v9 != NULL);
        *(uint128_u *)local_128 = 0;
        *(uint128_u *)local_118 = 0;
        if (v8 != 0) {
            v13 = v4->f0x28_64;
            *(uint128_u *)local_148 = 0;
            v14 = v13 & 0xfffffffffffff000;
            v15 = *(uint64_u *)(*(uint64_u *)(v14 + 40) + ((uint64_t)(uint32_t)((int64_t)(v13 - v14 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
            sub_1413612d0(local_f8, v2, a4);
            sub_141360e60(local_f8, local_148, v6 + 112);
            v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v15 + 176)));
            v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v15 + 180)));
            v18 = (1.0f - *(float_u *)&local_148[12]) * v17 * 0.5f;
            v19 = (*(float_u *)&local_148[8] + 1.0f) * v16 * 0.5f;
            v20 = (1.0f - *(float_u *)&local_148[4]) * v17 * 0.5f;
            *(float_u *)local_118 = (*(float_u *)local_148 + 1.0f) * v16 * 0.5f;
            *(float_u *)&local_118[4] = v18;
            *(float_u *)&local_118[8] = v19;
            *(float_u *)&local_118[12] = v20;
        } else {
            v21 = *(uint32_u *)(v6 + 112);
            v22 = *(uint32_u *)(v6 + 124);
            v23 = *(uint32_u *)(v6 + 120);
            *(uint128_u *)local_148 = *(uint128_u *)a4;
            local_138 = *(uint128_u *)(a4 + 16);
            a2->f0x4_32 = *(uint32_u *)(v6 + 116);
            a2->f0x8_32 = v23;
            a2->f0xc_32 = v22;
            a2->f0x0_32 = v21;
            sub_141360210(local_148, local_118, a2);
        }
        v24 = (struct s_14141b5d0_32 *)a1->f0x20_64;
        *(uint128_u *)local_148 = 0;
        v25 = v24->f0x28_64;
        v26 = v25 & 0xfffffffffffff000;
        v27 = *(uint64_u *)(*(uint64_u *)(v26 + 40) + ((uint64_t)(uint32_t)((int64_t)(v25 - v26 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
        v28 = (void *)(v27 + 160);
        if ((uint8_t)sub_14136b1c0(v28, local_148, 1) == 0) {
            v29 = *(uint32_u *)&local_128[4];
            v30 = *(uint32_u *)local_128;
            v31 = *(float_u *)&local_128[12];
            v32 = *(float_u *)&local_128[8];
        } else {
            v33 = (void *)(v27 + 168);
            v34 = (void *)(v27 + 172);
            v30 = v_sitof32x4((uint128_t)(*(uint32_u *)local_148 - *(uint32_u *)v33));
            v29 = v_sitof32x4((uint128_t)(*(uint32_u *)&local_148[4] - *(uint32_u *)v34));
            v35 = v_sitof32x4((uint128_t)(*(uint32_u *)&local_148[8] - *(uint32_u *)v33));
            v36 = v_sitof32x4((uint128_t)(*(uint32_u *)&local_148[12] - *(uint32_u *)v34));
            *(uint32_u *)local_128 = v30;
            *(uint32_u *)&local_128[12] = v36;
            *(uint32_u *)&local_128[4] = v29;
            *(uint32_u *)&local_128[8] = v35;
            v31 = as_f32((uint32_t)v36);
            v32 = as_f32((uint32_t)v35);
        }
        v37 = v1 != 0 ? v1 : (uint64_t)local_128;
        if ((((*(uint32_u *)(v27 + 200) & 0x30) - 16) & 0xffffffdf) != 0) {
            v29 = *(uint32_u *)v37;
            v30 = *(uint32_u *)(v37 + 4);
            v31 = *(float_u *)(v37 + 8);
            v32 = *(float_u *)(v37 + 12);
        }
        local_108 = v29;
        local_104 = v30;
        local_100 = as_u32(v31);
        local_fc = as_u32(v32);
        sub_1413c8620(v6, &local_108, 0);
        v38 = *(float_u *)&local_118[8];
        v39 = v31 + 32.0f;
        v40 = *(float_u *)&local_118[4];
        v41 = as_f32((uint32_t)v29) - 32.0f;
        v42 = *(float_u *)&local_118[12];
        v43 = as_f32((uint32_t)v30) - 32.0f;
        v44 = v32 + 32.0f;
        v45 = *(float_u *)local_118;
        if (!(v39 >= v38) || !(v44 >= v42) || !(v45 >= v41) || !(v40 >= v43)) {
            if (!(v44 >= v40) || !(v42 >= v43) || !(v38 >= v41) || !(v39 >= v45)) {
                return 0;
            }
            if (!(v41 > v45)) {
                v46 = (uint128_t)as_u32(v45);
            } else {
                v46 = insert128(v29, as_u32(v41), 0, 32);
            }
            v47 = insert128(v30, as_u32(f32_max_x86(v43, v40)), 0, 32);
            v48 = (uint128_t)as_u32(f32_min_x86(v38, v39));
            v49 = (uint128_t)as_u32(f32_min_x86(v42, v44));
            v50 = 0;
        } else {
            v46 = (uint128_t)as_u32(v45);
            v47 = (uint128_t)as_u32(v40);
            v48 = (uint128_t)as_u32(v38);
            v49 = (uint128_t)as_u32(v42);
            v50 = 1;
        }
        v51 = floorf(v46) /* likely */;
        v52 = floorf(v47) /* likely */;
        v53 = ceilf(v48) /* likely */;
        v54 = as_f32((uint32_t)ceilf(v49) /* likely */);
        a2->f0xc_f32 = v54;
        a2->f0x8_32 = v53;
        a2->f0x0_32 = v51;
        a2->f0x4_32 = v52;
        a3->f0x4_64 = 0;
        a3->f0x10_32 = 0;
        a3->f0x18_32 = 0;
        a3->f0x14_f32 = v54 - as_f32((uint32_t)v52);
        a3->f0x0_f32 = as_f32((uint32_t)v53) - as_f32((uint32_t)v51);
        a3->f0xc_32 = v51;
        a3->f0x1c_32 = v52;
        return (uint32_t)(v50 != 0) + 1;
    }
    return 0;
}
