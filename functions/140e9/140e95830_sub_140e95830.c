/* sub_140e95830 @ 0x140e95830
 * 870 bytes, 21 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e95877 (indirect)
 *   0x140e958a3 (indirect)
 *   0x140e958cb (indirect)
 *   0x140e958e7 (indirect)
 *   0x140e95928 (indirect)
 *   0x140e95966 sub_140efb9c0
 *   0x140e959f4 sub_140effc20
 *   0x140e95a15 sub_1403728b0
 *   0x140e95a3a sub_14036c520
 *   0x140e95b89 sub_1403963c0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e804b0 u"AIController_TA::GetTargetData called without a target"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140e95830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e95470_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e95830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95830_1) == 48, "");

struct s_140e95830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140e95830_34 * */
    uint8_t _pad_0x138[1432];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95830_0) == 1748, "");

struct s_140e95830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e95830_35 * */
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95830_32) == 128, "");

struct s_140e95830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[52];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95830_33) == 92, "");

struct s_140e95830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95830_34) == 1364, "");

struct s_140e95830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95830_35) == 97, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e95830 sub_140e95830 (870 bytes)
// likely: that there is no result (heuristic)
void sub_140e95830(struct s_140e95830_0 *a1, struct s_140e95830_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v11, *v12;
    uint64_t v2, v3, v5, v7, v9, v10, v13;
    struct s_140e95830_32 *v14;
    uint32_t v15;
    struct s_140e95830_33 *v16;
    float v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_140e95830_35 *v19;
    uint128_t v30, v31, v32;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[80];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_2) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, local_a8) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = v9 != 0 ? v9 : (uint64_t)local_a8;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
    }
    v14 = (struct s_140e95830_32 *)shadow_2;
    v15 = shadow_1;
    if (v14 != NULL) {
        if (v14->f0x60_64 != 0) {
            v16 = (struct s_140e95830_33 *)sub_140efb9c0(a1, v14, v15);
            v17 = v16->f0x58_f32;
            v18 = *(float_u *)(a1->f0x130_64 + 1360);
            if (f32_unordered(v17, v18) || f32_lessgreater(v17, v18)) {
                v19 = (struct s_140e95830_35 *)v14->f0x60_64;
                if ((v19->f0x60_8 & 1) == 0 || !(v17 >= 0.0f)) {
                    if ((uint32_t)sub_140effc20(a1, v19, v15, (void *)v16 + 16) == 0) {
                        *(uint32_u *)a3 = 0;
                        return;
                    }
                    v16->f0x58_32 = *(uint32_u *)(a1->f0x130_64 + 1360);
                    if ((uint32_t)sub_1403728b0((void *)v14 + 104) == 0) {
                        sub_14036c520(&local_e8, (void *)v16 + 52, &g_1423e7980);
                        v20 = a1->f0x6d0_f32;
                        v21 = v20 * v14->f0x6c_f32;
                        v22 = v20 * v14->f0x68_f32;
                        v23 = v20 * v14->f0x70_f32;
                        v24 = v23 * as_f32(local_c4);
                        v25 = v23 * as_f32(local_c0);
                        v26 = v21 * as_f32(local_d4) + v22 * as_f32(local_e4);
                        v27 = v21 * as_f32(local_d0) + v22 * as_f32(local_e0);
                        v28 = as_f32(local_b4) * 0.0f;
                        v16->f0x10_f32 = v21 * as_f32(local_d8) + v22 * as_f32(local_e8) + v23 * as_f32(local_c8) + as_f32(local_b8) * 0.0f + v16->f0x10_f32;
                        v29 = v27 + v25 + as_f32(local_b0) * 0.0f;
                        v16->f0x14_f32 = v26 + v24 + v28 + v16->f0x14_f32;
                        v16->f0x18_f32 = v29 + v16->f0x18_f32;
                    }
                    v16->f0x10_f32 = v16->f0x10_f32 + v14->f0x74_f32;
                    v16->f0x14_f32 = v14->f0x78_f32 + v16->f0x14_f32;
                    v30 = *(uint128_u *)&v16->f0x10_32;
                    v31 = insert128(v_shuffle32x4(v30, v30, 2, 0, 5, 7), as_u32(v14->f0x7c_f32 + v16->f0x18_f32), 0, 32);
                    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                    *(uint128_u *)&v16->f0x10_32 = v32;
                    *(uint128_u *)v10 = v32;
                    *(uint128_u *)(v10 + 16) = *(uint128_u *)((void *)v16 + 32);
                    *(uint128_u *)(v10 + 32) = *(uint128_u *)((void *)v16 + 48);
                    *(uint128_u *)(v10 + 48) = *(uint128_u *)((void *)v16 + 64);
                    *(uint64_u *)(v10 + 64) = v16->f0x50_64;
                    *(uint32_u *)a3 = 1;
                    return;
                }
            }
            *(uint128_u *)v10 = *(uint128_u *)&v16->f0x10_32;
            *(uint128_u *)(v10 + 16) = *(uint128_u *)((void *)v16 + 32);
            *(uint128_u *)(v10 + 32) = *(uint128_u *)((void *)v16 + 48);
            *(uint128_u *)(v10 + 48) = *(uint128_u *)((void *)v16 + 64);
            *(uint64_u *)(v10 + 64) = v16->f0x50_64;
            *(uint32_u *)a3 = 1;
            return;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AIController_TA::GetTargetData called without a target") /* likely */;
    *(uint32_u *)a3 = 0;
    return;
}
