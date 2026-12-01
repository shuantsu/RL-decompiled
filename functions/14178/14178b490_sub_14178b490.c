/* sub_14178b490 @ 0x14178b490
 * 496 bytes, 6 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178b4f4 sub_141788780
 *   0x14178b507 sub_141788780
 *   0x14178b527 sub_141788780
 *   0x14178b537 sub_14177ad10
 *   0x14178b547 sub_14177ad10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14178b490(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14178b490_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178b490_32) == 12, "");

struct s_14178b490_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178b490_33) == 12, "");

// 0x14178b490 sub_14178b490 (496 bytes)
// likely: that there is no result (heuristic)
void sub_14178b490(void *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v8;
    struct s_14177ad10_2 *v4;
    struct s_14177ad10_2 *v5;
    struct s_14178b490_32 *v6;
    struct s_14178b490_33 *v7;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24;
    bool v23;
    uint8_t local_98[32];
    uint8_t local_78[12];
    uint8_t local_6c[12];
    uint8_t local_60[12];
    uint8_t local_54[12];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    if (a2 != NULL) {
        v1 = a2 + (uint64_t)*(uint32_u *)a1 * 12;
        v2 = a2 + (uint64_t)*(uint32_u *)(a1 + 4) * 12;
        v3 = a2 + (uint64_t)*(uint32_u *)(a1 + 8) * 12;
        v4 = (struct s_14177ad10_2 *)sub_141788780(local_78, a4, v3);
        v5 = (struct s_14177ad10_2 *)sub_141788780(local_6c, a3, v2);
        v6 = (struct s_14178b490_32 *)sub_14177ad10(sub_14177ad10(sub_141788780(local_60, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a3) - as_f32((uint32_t)a4)), 0, 32), v1), local_54, v5), &local_48, v4);
        v7 = (struct s_14178b490_33 *)a5;
        v8 = (void *)a6;
        v7->f0x0_64 = v6->f0x0_64;
        v7->f0x8_32 = v6->f0x8_32;
        if (v8 != NULL) {
            v9 = v7->f0x4_f32;
            v10 = v7->f0x0_f32;
            v11 = v7->f0x8_f32;
            v12 = *(float_u *)(v1 + 4) - v9;
            v13 = *(float_u *)(v1 + 8) - v11;
            v14 = *(float_u *)v1 - v10;
            v15 = *(float_u *)v2 - v10;
            v16 = *(float_u *)(v2 + 4) - v9;
            v17 = v14 * v14 + v12 * v12 + v13 * v13;
            v18 = *(float_u *)(v2 + 8) - v11;
            local_48 = as_u32(v17);
            v19 = *(float_u *)(v3 + 4) - v9;
            v20 = *(float_u *)v3 - v10;
            v21 = v15 * v15 + v16 * v16 + v18 * v18;
            v22 = *(float_u *)(v3 + 8) - v11;
            v23 = v17 > v21;
            local_44 = as_u32(v21);
            v24 = v20 * v20 + v19 * v19 + v22 * v22;
            local_40 = as_u32(v24);
            *(uint32_u *)v8 = *(uint32_u *)(a1 + ((uint64_t)(!(v24 >= *(float_u *)(local_98 + ((uint64_t)v23 << 2) + 80)) ? 2 : (uint32_t)v23) << 2));
        }
    }
    return;
}
