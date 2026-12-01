/* sub_140903910 @ 0x140903910
 * 730 bytes, 16 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090392d sub_1408f7f40
 *   0x14090393c (indirect)
 *   0x140903946 (indirect)
 *   0x140903954 (indirect)
 *   0x140903962 (indirect)
 *   0x140903a15 sub_14083a7e0
 *   0x140903a23 sub_14083a7e0
 *   0x140903a31 sub_14083a7e0
 *   0x140903ab5 sub_140417690
 *   0x140903b1b sub_1408ec6c0
 *   0x140903b2b sub_1408ec6c0
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140903910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408e7490_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140903910_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903910_1) == 12, "");

struct s_140903910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct class_194 * */
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140903910_0) == 100, "");

struct class_141b7b080; /* likely: a class, its layout is in types.h */

// 0x140903910 sub_140903910 (730 bytes)
// likely: that there is no result (heuristic)
void sub_140903910(struct s_140903910_0 *a1, struct s_140903910_1 *a2)
{
    struct class_141b7b080 *v1, *v2, *v4, *v6;
    uint64_t v3, v5, v8, v9, v12, v22, v23, v28;
    int32_t v7, v32;
    void *v10, *v11, *v24, *v26, *v29, *v30;
    uint32_t v13, v14, v15, v16, v17, v18, v19, v21, v25, v27, v31;
    float v20;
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
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_1408f7f40(a1);
    v1 = (struct class_141b7b080 *)a1->f0x48_64;
    v1->vt->vf1__purecall(v1, a2->f0x8_32) /* likely */;
    v2 = (struct class_141b7b080 *)a1->f0x48_64;
    v3 = v2->vt->vf3__purecall(v2) /* likely */;
    v4 = (struct class_141b7b080 *)a1->f0x48_64;
    a1->f0x50_64 = v3;
    v5 = v4->vt->vf2__purecall(v4) /* likely */;
    v6 = (struct class_141b7b080 *)a1->f0x48_64;
    a1->f0x58_32 = v5;
    a1->f0x5c_32 = (uint32_t)v6->vt->vf4__purecall(v6) /* likely */;
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = a2->f0x0_64 + v8;
        v10 = (void *)(v9 + 20);
        v11 = (void *)(v9 + 12);
        v12 = v7 * a1->f0x58_32 + a1->f0x50_64;
        *(uint32_u *)v12 = *(uint32_u *)v11;
        *(uint32_u *)(v12 + 4) = *(uint32_u *)v10;
        sub_14083a7e0(v10, &local_e0);
        sub_14083a7e0(v9 + 16, &local_ec);
        sub_14083a7e0(v11, &local_f8);
        v13 = local_f4;
        local_c8 = local_f8;
        local_c0 = local_f0;
        v14 = local_e8;
        local_c4 = v13;
        v15 = local_ec;
        local_b4 = v14;
        v16 = local_e0;
        local_b8 = v15;
        v17 = local_e4;
        local_a8 = v16;
        v18 = local_d8;
        local_b0 = v17;
        v19 = local_dc;
        local_a0 = v18;
        local_a4 = v19;
        local_bc = 0;
        local_ac = 0;
        local_9c = 0;
        local_98 = u128(0x3f80000000000000, 0x0);
        if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_c8)))) {
            v20 = 1.0f;
        } else {
            v20 = -1.0f;
        }
        *(uint8_t *)(v12 + 7) = f32_to_i32_trunc(v20 * 127.5f + 127.5f);
        *(uint32_u *)(v12 + 8) = *(uint32_u *)(v9 + 60);
        *(uint32_u *)(v12 + 12) = *(uint32_u *)(v9 + 64);
        v21 = a1->f0x34_32;
        *(uint64_u *)(v12 + 16) = *(uint64_u *)v9;
        *(uint32_u *)(v12 + 24) = *(uint32_u *)(v9 + 8);
        if (v21 != 0) {
            if (a1->f0x60_32 == 0) goto continue_b13;
            v22 = 0;
            do {
                v23 = v22 << 3;
                v24 = (void *)(v9 + v23);
                v25 = *(uint32_u *)(v24 + 24);
                v26 = (void *)(v12 + v23);
                *(uint32_u *)(v26 + 32) = *(uint32_u *)(v24 + 28);
                *(uint32_u *)(v26 + 28) = v25;
                v27 = (uint32_t)v22 + 1;
                v22 = v27;
            } while (v27 < a1->f0x60_32);
        } else {
            if (a1->f0x60_32 == 0) goto continue_b13;
            v28 = 0;
            do {
                v29 = (void *)(v9 + (v28 << 3));
                sub_1408ec6c0(&shadow_0, *(uint32_u *)(v29 + 24));
                sub_1408ec6c0(&shadow_0_2, *(uint32_u *)(v29 + 28));
                v30 = (void *)(v12 + (v28 << 2));
                *(uint16_u *)(v30 + 28) = shadow_0;
                *(uint16_u *)(v30 + 30) = shadow_0_2;
                v31 = (uint32_t)v28 + 1;
                v28 = v31;
            } while (v31 < a1->f0x60_32);
        }
    continue_b13:
        a2 = (struct s_140903910_1 *)shadow_1;
        v32 = v7 + 1;
        v7 = v32;
        v8 = v8 + 68;
    } while (v7 < (int32_t)a2->f0x8_32);
    return;
}
