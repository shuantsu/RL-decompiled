/* sub_140f90390 @ 0x140f90390
 * 557 bytes, 21 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f903bc sub_14038f5c0
 *   0x140f90503 floorf (import)
 *   0x140f90523 ceilf (import)
 *   0x140f9059c sub_140f91090
 *   0x140f905a4 sub_14038f780
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238f014 g_14238f014 read 2
 * interface:
 *   signature: i32@rax sub_140f90390(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40 (unused), i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f90390_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint32_t f0xa_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f90390_32) == 14, "");

// 0x140f90390 sub_140f90390 (557 bytes)
// likely: the result (heuristic)
int32_t sub_140f90390(void *a1, uint64_t a2, void *a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v12, v17, v25;
    void *v2, *v10, *v14;
    uint16_t v3, v9, v11, v13, v16, v18, v19, v20;
    int32_t v4, v7, v15, v21, v24;
    float v5, v6;
    struct s_140f90390_32 *v8;
    uint128_t v22, v23;
    uint64_t local_58;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a4;
    v2 = (void *)sub_14038f5c0(mulhi_u64(v1, 16) != 0 ? 0xffffffffffffffff : v1 << 4) /* likely */;
    local_58 = (uint64_t)v2;
    if (a4 >= 1) {
        v3 = *(uint16_u *)&g_14238f014;
        v4 = a5;
        v5 = as_f32(a7);
        v6 = as_f32(a6);
        v7 = 0;
        v8 = v2 + 2;
        do {
            v8->f0xa_32 = v7;
            v9 = *(uint16_u *)(a1 + (uint64_t)*(uint16_u *)a3 * 6);
            v8->f0x4_16 = v9;
            v10 = (void *)v8 - 2;
            *(uint16_u *)v10 = v9;
            v11 = *(uint16_u *)(a1 + (uint64_t)*(uint16_u *)a3 * 6 + 2);
            v8->f0x6_16 = v11;
            v8->f0x0_16 = v11;
            v12 = *(uint16_u *)a3;
            v13 = *(uint16_u *)(a1 + v12 * 6 + 4);
            v8->f0x8_16 = v13;
            v8->f0x2_16 = v13;
            if (v4 < 2) goto continue_b18;
            v14 = a3 + 2;
            v15 = 1;
            do {
                v16 = *(uint16_u *)v14;
                if (v16 == v3) break;
                v17 = (uint64_t)v16 * 3;
                v18 = *(uint16_u *)(a1 + (uint64_t)v16 * 6);
                v19 = *(uint16_u *)(a1 + ((v17 + 1) << 1));
                v20 = *(uint16_u *)(a1 + ((v17 + 2) << 1));
                if (v18 < *(uint16_u *)v10) {
                    *(uint16_u *)v10 = v18;
                }
                if (v19 < v8->f0x0_16) {
                    v8->f0x0_16 = v19;
                }
                if (v20 < v8->f0x2_16) {
                    v8->f0x2_16 = v20;
                }
                if (v18 > v8->f0x4_16) {
                    v8->f0x4_16 = v18;
                }
                if (v19 > v8->f0x6_16) {
                    v8->f0x6_16 = v19;
                }
                if (v20 > v8->f0x8_16) {
                    v8->f0x8_16 = v20;
                }
                v21 = v15 + 1;
                v14 = v14 + 2;
                v15 = v21;
            } while (v15 < v4);
        continue_b18:
            v8->f0x0_16 = f32_to_i64_trunc(as_f32((uint32_t)floorf(v12 * 3) /* likely */));
            v22 = v_sitof32x4((uint128_t)v8->f0x6_16);
            v23 = ceilf(insert128(v22, as_u32(as_f32((uint32_t)v22) * v5 / v6), 0, 32)) /* likely */;
            v24 = v7 + 1;
            v8->f0x6_16 = f32_to_i64_trunc(as_f32((uint32_t)v23));
            v7 = v24;
            v8 = (void *)v8 + 16;
            a3 = a3 + ((int64_t)(v4 << 1) << 1);
        } while (v7 < a4);
        v2 = (void *)local_58;
    }
    v25 = a9;
    shadow_3 = 0;
    sub_140f91090(v2, (uint32_t)a4, 0, (uint32_t)a4, &shadow_3, v25);
    sub_14038f780();
    return shadow_3;
}
