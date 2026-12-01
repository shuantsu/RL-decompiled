/* sub_140903240 @ 0x140903240
 * 813 bytes, 19 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140903281 sub_140324c10
 *   0x14090329f sub_1402d7bd0
 *   0x1409032bc sub_140324c10
 *   0x1409033bc sub_14083a7e0
 *   0x1409033ca sub_14083a7e0
 *   0x1409033d8 sub_14083a7e0
 *   0x14090345c sub_140417690
 *   0x1409034e5 memcpy (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140903240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140903240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[56];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903240_0) == 88, "");

struct s_140903240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140903240_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903240_1) == 16, "");

struct s_140903240_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[32];
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint16_t f0x3d_16;
            uint8_t f0x3f_8;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[23];
            uint8_t f0x17_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903240_32) == 68, "");

// 0x140903240 sub_140903240 (813 bytes)
// likely: that there is no result (heuristic)
void sub_140903240(struct s_140903240_0 *a1, struct s_140903240_1 *a2)
{
    int32_t v1, v3, v4, v5, v7, v12, v26, v29;
    uint64_t v2, v6, v9, v11, v14;
    struct s_140903240_32 *v8;
    void *v10, *v13, *v15, *v16, *v17, *v27, *v28;
    uint32_t v18, v19, v20, v21, v22, v23, v24;
    float v25;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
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
    uint128_t local_98;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x54_32;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != (uint32_t)v1) {
        a2->f0xc_32 = v1;
        v2 = a2->f0x0_64;
        if (v2 != 0 || v1 >= 1) {
            a2->f0x0_64 = sub_140324c10(v2, (uint32_t)(v1 * 68), 8) /* likely */;
        }
    }
    v3 = a1->f0x54_32 + a2->f0x8_32;
    v4 = a2->f0xc_32;
    a2->f0x8_32 = v3;
    if (v3 > v4) {
        v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 68);
        a2->f0xc_32 = v5;
        v6 = a2->f0x0_64;
        if (v6 != 0 || v5 >= 1) {
            a2->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 68), 8) /* likely */;
        }
    }
    v7 = a1->f0x18_32;
    v8 = (struct s_140903240_32 *)a2->f0x0_64;
    shadow_1 = 0;
    if (v7 < 1) {
        return;
    }
    v9 = 0;
    do {
        v10 = (void *)a1->f0x10_64;
        shadow_2 = (uint64_t)v10;
        if (*(int32_u *)(v10 + v9 + 16) < 1) goto continue_b16;
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v10 + v9 + 8);
            v14 = v11 + (uint64_t)v13;
            v8->f0x0_64 = *(uint64_u *)v14;
            v15 = v13 + 20 + v11;
            v8->f0x8_32 = *(uint32_u *)(v14 + 8);
            v16 = (void *)(v14 + 12);
            v8->f0xc_32 = *(uint32_u *)v16;
            v17 = (void *)(v14 + 16);
            v8->f0x10_32 = *(uint32_u *)v17;
            v8->f0x14_32 = *(uint32_u *)v15;
            sub_14083a7e0(v15, &local_e0);
            sub_14083a7e0(v17, &local_ec);
            sub_14083a7e0(v16, &local_f8);
            v18 = local_f4;
            local_c8 = local_f8;
            local_c0 = local_f0;
            v19 = local_e8;
            local_c4 = v18;
            v20 = local_ec;
            local_b4 = v19;
            v21 = local_e0;
            local_b8 = v20;
            v22 = local_e4;
            local_a8 = v21;
            v23 = local_d8;
            local_b0 = v22;
            v24 = local_dc;
            local_a0 = v23;
            local_a4 = v24;
            local_bc = 0;
            local_ac = 0;
            local_9c = 0;
            local_98 = u128(0x3f80000000000000, 0x0);
            if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_c8)))) {
                v25 = 1.0f;
            } else {
                v25 = -1.0f;
            }
            v10 = (void *)shadow_2;
            v26 = v12 + 1;
            v8->f0x17_8 = f32_to_i32_trunc(v25 * 127.5f + 127.5f);
            *(uint128_u *)((void *)v8 + 24) = *(uint128_u *)(v14 + 24);
            *(uint128_u *)((void *)v8 + 40) = *(uint128_u *)(v14 + 40);
            v8->f0x38_32 = *(uint32_u *)(v14 + 56);
            v8->f0x3c_8 = *(uint8_t *)(v14 + 60);
            v8->f0x40_16 = 255;
            v8->f0x3d_16 = 0;
            v8->f0x42_16 = 0;
            v8->f0x3f_8 = 0;
            v8 = (void *)v8 + 68;
            v11 = v11 + 64;
            v12 = v26;
        } while (v12 < *(int32_u *)(v10 + v9 + 16));
    continue_b16:
        v27 = v10 + v9;
        v28 = v27 + 32;
        memcpy(v8, *(uint64_u *)(v27 + 24), (int64_t)*(int32_u *)v28 * 68) /* likely */;
        a1 = (struct s_140903240_0 *)shadow_0;
        v29 = shadow_1 + 1;
        v8 = (void *)v8 + (int64_t)*(int32_u *)v28 * 68;
        shadow_1 = v29;
        v9 = v9 + 72;
    } while (v29 < (int32_t)a1->f0x18_32);
    return;
}
