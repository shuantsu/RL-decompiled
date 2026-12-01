/* sub_14053ea60 @ 0x14053ea60
 * 1027 bytes, 14 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4b40
 * calls:
 *   0x14053ea85 __chkstk
 *   0x14053ebdf sub_140541280
 *   0x14053ebe8 sub_140534da0
 *   0x14053eca4 sub_140544000
 *   0x14053ed48 sub_140534bd0
 *   0x14053ed57 sub_140534da0
 *   0x14053ed7f sub_140324820
 *   0x14053ee05 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14053ea60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053ea60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053ea60_1) == 12, "");

struct s_140534bd0_0; /* likely: accessed elsewhere (types.h) */

// 0x14053ea60 sub_14053ea60 (1027 bytes)
// likely: the result (heuristic)
uint64_t sub_14053ea60(void *a1, struct s_14053ea60_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v29;
    struct s_140534bd0_0 *v2;
    void *v3, *v4, *v8, *v19;
    float v5, v6, v7, v20, v21, v22, v23, v24, v25, v26;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v27, v28;
    uint8_t local_1b38[32];
    uint32_t local_1b18;
    uint128_t local_1b08;
    uint128_t local_1af8;
    uint128_t local_1ae8;
    uint8_t local_1ad8[16];
    uint128_t local_1ab8;
    uint128_t local_1aa8;
    uint128_t local_1a98;
    uint128_t local_1a88;
    uint128_t local_1a78;
    uint128_t local_1a68;
    uint128_t local_1a58;
    uint128_t local_1a48;
    uint128_t local_1a38;
    uint128_t local_1a28;
    uint128_t local_1a18;
    uint64_t local_1a08;
    uint128_t local_19f8;
    uint128_t local_19e8;
    uint128_t local_19d8;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_e8;
    uint32_t local_e0;

    __chkstk();
    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1b38;
    v2 = (struct s_140534bd0_0 *)a5;
    v3 = (void *)a6;
    v4 = (void *)a7;
    if (a1 != NULL) {
        if (*(uint32_u *)a1 != 0) {
            local_1b18 = 0;
            local_1b08 = 0;
            local_1af8 = 0;
            local_1ae8 = 0;
            v5 = a2->f0x0_f32;
            v6 = a2->f0x4_f32;
            v7 = a2->f0x8_f32;
            *(uint32_u *)&local_1ad8[12] = 0;
            v8 = a1 + 48;
            v9 = insert128(*(uint128_u *)local_1ad8, as_u32(v5), 0, 32);
            v10 = insert128(v_shuffle32x4(v9, v9, 1, 0, 6, 7), as_u32(v6), 0, 32);
            v11 = insert128(v_shuffle32x4(v10, v10, 2, 1, 4, 7), as_u32(v7), 0, 32);
            local_1a28 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
            local_1a18 = 0;
            local_1a08 = (uint64_t)v8;
            local_19f8 = *(uint128_u *)(a1 + 144);
            local_19e8 = *(uint128_u *)(a1 + 160);
            local_19d8 = *(uint128_u *)(a1 + 176);
            local_108 = 0;
            local_f8 = 0;
            local_e8 = (uint64_t)v8;
            local_e0 = 0;
            sub_140541280(&local_1a28);
            v1 = sub_140534da0(&local_1a28);
            if (local_1a08 == 0) {
                v12 = 0;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                v16 = 0;
                v17 = 0;
                v18 = 0;
            } else {
                v12 = 0;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                v16 = 0;
                v18 = 0;
                do {
                    v19 = (void *)(*(uint64_u *)local_e8 + (int64_t)(int32_t)local_e0 * 36);
                    v20 = *(float_u *)(v19 + 8) - v7;
                    v21 = *(float_u *)(v19 + 4) - v6;
                    v22 = *(float_u *)v19 - v5;
                    v23 = v22 * v22 + v21 * v21 + v20 * v20;
                    v24 = *(float_u *)(v19 + 12);
                    v25 = v24 * v24;
                    if (!(v25 > v23)) goto continue_b7;
                    v26 = (1.0f - v23 / v25) / v25;
                    v27 = insert128(0x3f800000, as_u32(v26), 0, 32);
                    local_1ab8 = 0;
                    local_1aa8 = 0;
                    local_1a98 = 0;
                    local_1a88 = 0;
                    local_1a78 = 0;
                    local_1a68 = 0;
                    local_1a58 = 0;
                    local_1a48 = 0;
                    local_1a38 = 0;
                    sub_140544000(v19, &local_1ab8, a3);
                    v28 = v_shuffle32x4(v27, v27, 0, 0, 4, 4);
                    v12 = v_fadd32x4(v12, v_fmul32x4(local_1ab8, v28));
                    v13 = v_fadd32x4(v13, v_fmul32x4(local_1aa8, v28));
                    v14 = v_fadd32x4(v14, v_fmul32x4(local_1a98, v28));
                    v15 = v_fadd32x4(v15, v_fmul32x4(local_1a88, v28));
                    v16 = v_fadd32x4(v16, v_fmul32x4(local_1a78, v28));
                    local_1b08 = v_fadd32x4(local_1b08, v_fmul32x4(local_1a68, v28));
                    v18 = v_fadd32x4(v18, v_fmul32x4(local_1a58, v28));
                    local_1af8 = v_fadd32x4(local_1af8, v_fmul32x4(local_1a48, v28));
                    local_1ae8 = v_fadd32x4(local_1ae8, v_fmul32x4(local_1a38, v28));
                    local_1b18 = as_u32(as_f32(local_1b18) + v26);
                    if (a4 != 0) {
                        sub_140534bd0(v2, v19);
                    }
                continue_b7:
                    local_e0 = local_e0 + 1;
                    v1 = sub_140534da0(&local_1a28);
                } while (local_1a08 != 0);
                v17 = local_1b08;
            }
            local_f8 = 0;
            v29 = local_108;
            if (v29 != 0) {
                v1 = sub_140324820(v29) /* likely */;
            }
            *(uint32_u *)v3 = local_1b18;
            *(uint128_u *)v4 = v12;
            *(uint128_u *)(v4 + 16) = v13;
            *(uint128_u *)(v4 + 32) = v14;
            *(uint128_u *)(v4 + 48) = v15;
            *(uint128_u *)(v4 + 64) = v16;
            *(uint128_u *)(v4 + 80) = v17;
            *(uint128_u *)(v4 + 96) = v18;
            *(uint128_u *)(v4 + 112) = local_1af8;
            *(uint128_u *)(v4 + 128) = local_1ae8;
            return v1;
        }
    }
    *(uint32_u *)v3 = 0;
    *(uint128_u *)v4 = 0;
    *(uint128_u *)(v4 + 16) = 0;
    *(uint128_u *)(v4 + 32) = 0;
    *(uint128_u *)(v4 + 48) = 0;
    *(uint128_u *)(v4 + 64) = 0;
    *(uint128_u *)(v4 + 80) = 0;
    *(uint128_u *)(v4 + 96) = 0;
    *(uint128_u *)(v4 + 112) = 0;
    *(uint128_u *)(v4 + 128) = 0;
    return v1;
}
