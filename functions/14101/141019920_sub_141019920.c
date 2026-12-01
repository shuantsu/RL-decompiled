/* sub_141019920 @ 0x141019920
 * 611 bytes, 32 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141019973 void AK::MemoryMgr::Free(int, void*)
 *   0x14101998f void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * interface:
 *   signature: i32@rax sub_141019920(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141019920_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141019920_0 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141019920_0) == 56, "");

// 0x141019920 sub_141019920 (611 bytes)
// likely: the result (heuristic)
int32_t sub_141019920(struct s_141019920_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v13, v15, v16, v23, v24;
    void *v2, *v3, *v5, *v6, *v7, *v9, *v19, *v20;
    uint32_t v8, v10, v11, v12, v21;
    double v14, v22;
    float v17, v25;
    uint128_t v18;

    if (a1 == NULL) {
        return 1;
    }
    do {
        if (a1->f0x28_32 > a1->f0x2c_32) {
            if (a1->f0x30_64 != 0) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            a1->f0x2c_32 = 0;
            a1->f0x30_64 = 0;
            v1 = AK__MemoryMgr__Malign(0) /* likely */;
            a1->f0x30_64 = v1;
            if (v1 == 0) {
                return 2;
            }
            a1->f0x2c_32 = a1->f0x28_32;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (void *)a1->f0x18_64;
        v4 = a1->f0x30_64;
        v5 = v2 + (uint64_t)a1->f0x10_32 * 40;
        if (v2 == v5) goto continue_b28;
        v6 = v3 + 16;
        do {
            *(uint64_u *)v3 = v4;
            v7 = v2 + 20;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v6 = 0;
            v9 = v6 - 8;
            *(uint32_u *)v9 = 0xffffffff;
            v10 = *(uint32_u *)(v2 + 12);
            v11 = *(uint32_u *)(v2 + 24);
            if (v8 != 0) {
                if (v10 <= v11 || v10 >= *(uint32_u *)(v2 + 28)) {
                    v12 = v10;
                } else {
                    v12 = v10 % v11;
                }
                v13 = v4 + ((uint64_t)a2 << 2);
                v14 = 1.0 / (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
                v15 = v_fconvert64to32x2((uint128_t)as_u64((double)(int32_t)v11 * v14));
                v16 = v_fconvert64to32x2((uint128_t)as_u64((double)(int32_t)v12 * v14));
                v17 = f32_min_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v15));
                v18 = insert128((uint128_t)v16, as_u32(v17), 0, 32);
                if (v12 >= *(uint32_u *)(v2 + 8)) {
                    v19 = (void *)v4;
                    while ((uint64_t)v19 < v13) {
                        *(uint128_u *)v19 = ((uint128_t)(uint32_t)v15 << 96) | (((uint128_t)(uint32_t)v15 << 64) | (((uint64_t)(uint32_t)v15 << 32) | (uint32_t)v15));
                        v19 = v19 + 16;
                    }
                    *(float_u *)v6 = f32_max_x86(as_f32((uint32_t)v15), *(float_u *)v6);
                    *(uint32_u *)v9 = 3;
                    v18 = v15;
                } else {
                    v20 = (void *)v4;
                    while ((uint64_t)v20 < v13) {
                        *(uint128_u *)v20 = v_shuffle32x4(v18, v18, 0, 0, 4, 4);
                        v20 = v20 + 16;
                    }
                    *(float_u *)v6 = f32_max_x86(v17, *(float_u *)v6);
                }
            } else {
                if (v10 <= v11 || v10 >= *(uint32_u *)(v2 + 28)) {
                    v21 = v10;
                } else {
                    v21 = v10 % v11;
                }
                v22 = 1.0 / (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
                v23 = v_fconvert64to32x2((uint128_t)as_u64((double)(int32_t)v11 * v22));
                v24 = v_fconvert64to32x2((uint128_t)as_u64((double)(int32_t)v21 * v22));
                v25 = f32_min_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v23));
                if (v21 >= *(uint32_u *)(v2 + 8)) {
                    *(uint32_u *)v9 = 3;
                    *(float_u *)v6 = f32_max_x86(as_f32((uint32_t)v23), 0.0f);
                    v18 = v23;
                } else {
                    *(float_u *)v6 = f32_max_x86(v25, 0.0f);
                    v18 = insert128((uint128_t)v24, as_u32(v25), 0, 32);
                }
            }
            *(uint32_u *)(v6 - 4) = v18;
            v2 = v2 + 40;
            v4 = v4 + ((uint64_t)*(uint32_u *)v7 << 2);
            v3 = v3 + 24;
            v6 = v6 + 24;
        } while (v2 != v5);
    continue_b28:
        a1 = (struct s_141019920_0 *)a1->f0x0_64;
    } while (a1 != NULL);
    return 1;
}
