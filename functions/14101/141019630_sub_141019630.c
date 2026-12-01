/* sub_141019630 @ 0x141019630
 * 737 bytes, 31 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141019695 void AK::MemoryMgr::Free(int, void*)
 *   0x1410196b2 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x141019745 fmodf (import)
 *   0x1410197ce sub_141017220
 *   0x14101984e fmodf (import)
 *   0x141019888 sub_141017220
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141019630(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141019630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141019630_0 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141019630_0) == 56, "");

struct s_141019630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141019630_32) == 16, "");

// 0x141019630 sub_141019630 (737 bytes)
// likely: the result (heuristic)
int32_t sub_141019630(struct s_141019630_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v10, v12;
    void *v3, *v4, *v5, *v9, *v11, *v14, *v23, *v29;
    uint32_t v7, v17, v18, v20, v30;
    struct s_141019630_32 *v8;
    uint128_t v13, v15, v16, v22, v24, v25, v26, v27, v28, v31;
    float v19, v21;
    uint128_t local_98;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    if (a1 == NULL) {
        return 1;
    }
    v1 = a2;
    do {
        if (a1->f0x28_32 > a1->f0x2c_32) {
            if (a1->f0x30_64 != 0) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            a1->f0x2c_32 = 0;
            a1->f0x30_64 = 0;
            v2 = AK__MemoryMgr__Malign(0) /* likely */;
            a1->f0x30_64 = v2;
            if (v2 == 0) {
                return 2;
            }
            a1->f0x2c_32 = a1->f0x28_32;
        }
        v3 = (void *)a1->f0x8_64;
        v4 = (void *)a1->f0x18_64;
        v5 = (void *)a1->f0x30_64;
        v6 = (uint64_t)a1->f0x10_32 * 88 + (uint64_t)v3;
        if ((uint64_t)v3 == v6) goto continue_b27;
        v7 = v1 - 1;
        shadow_2 = v7;
        v8 = v4 + 24;
        v9 = v3 + 56;
        v10 = v7;
        do {
            *(ptr_u *)v4 = v5;
            *(uint32_u *)((void *)v8 - 16) = 0xffffffff;
            v11 = v9 + 16;
            v12 = *(uint128_u *)v11;
            v13 = *(uint128_u *)v9;
            *(uint128_u *)v8 = v13;
            v14 = (void *)v8 + 16;
            *(uint128_u *)v14 = *(uint128_u *)v11;
            if ((uint32_t)(v12 >> 32) != 0) {
                if ((uint32_t)(v12 >> 32) == 5) goto L_b14;
                v15 = 0x3f800000;
            } else {
                v15 = 0x40c90fdb;
            }
            v16 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
            v8->f0xc_32 = (uint32_t)fmodf(v16, v15, v10) /* likely */;
            v10 = (uint32_t)(v1 - 1);
        L_b14:
            v17 = *(uint32_u *)(v9 - 28);
            v18 = *(uint32_u *)(v9 - 44);
            v19 = *(float_u *)(v9 - 32);
            v20 = v18 - (uint32_t)v1;
            v21 = (float)(int64_t)(uint64_t)v17;
            if (v20 >= v17) {
                v22 = (uint128_t)as_u32(v19);
            } else {
                v22 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v20 * v19 / v21);
            }
            v23 = v9 - 36;
            if (*(uint32_u *)v23 == 0) {
                *(uint64_u *)v4 = 0;
                v24 = *(uint128_u *)v14;
                v25 = *(uint128_u *)v8;
                local_98 = v25;
                v26 = local_98;
                v27 = insert128(v_shuffle32x4(v26, v26, 3, 0, 5, 6), as_u32((float)(int64_t)(uint64_t)(uint32_t)v10 * as_f32((uint32_t)v24) + as_f32((uint32_t)v_shuffle32x4(v25, v25, 3, 3, 7, 7))), 0, 32);
                v28 = v_shuffle32x4(v27, v27, 1, 2, 7, 4);
                *(uint128_u *)v8 = v28;
                *(uint128_u *)v14 = v24;
                local_98 = v28;
                if ((uint32_t)(v24 >> 32) != 0) {
                    if ((uint32_t)(v24 >> 32) == 5) goto L_b25;
                }
                v8->f0xc_32 = (uint32_t)fmodf(v18, v17, v10) /* likely */;
            L_b25:
                v29 = (void *)v8 - 12;
                sub_141017220(v8, v29, 1, v22, (uint32_t)v22, *(uint32_u *)(v9 - 8), shadow_0) /* likely */;
                v30 = *(uint32_u *)v29;
                v10 = shadow_2;
                v1 = shadow_1;
            } else {
                if (v18 >= v17) {
                    v31 = (uint128_t)as_u32(v19);
                } else {
                    v31 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v18 * v19 / v21);
                }
                sub_141017220(v8, v5, (uint32_t)v1, v31, (uint32_t)v22, *(uint32_u *)(v9 - 8), shadow_0) /* likely */;
                v10 = (uint32_t)(v1 - 1);
                *(uint32_u *)((void *)v8 - 12) = *(uint32_u *)(v5 + (v10 << 2));
                v30 = v31;
            }
            *(uint32_u *)((void *)v8 - 8) = v30;
            v3 = v3 + 88;
            v5 = v5 + ((uint64_t)*(uint32_u *)v23 << 2);
            v4 = v4 + 56;
            v8 = (void *)v8 + 56;
            v9 = v9 + 88;
        } while ((uint64_t)v3 != v6);
    continue_b27:
        a1 = (struct s_141019630_0 *)a1->f0x0_64;
    } while (a1 != NULL);
    return 1;
}
