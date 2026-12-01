/* sub_140e95470 @ 0x140e95470
 * 824 bytes, 21 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e954b8 (indirect)
 *   0x140e954e0 (indirect)
 *   0x140e954fc (indirect)
 *   0x140e9553d (indirect)
 *   0x140e95573 sub_140efb9c0
 *   0x140e95606 sub_140effc20
 *   0x140e95627 sub_1403728b0
 *   0x140e9564c sub_14036c520
 *   0x140e9579b sub_1403963c0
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
 *   signature: void sub_140e95470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e95470_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e95470_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95470_1) == 48, "");

struct s_140e95470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140e95470_34 * */
    uint8_t _pad_0x138[1432];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95470_0) == 1748, "");

struct s_140e95470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e95470_35 * */
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95470_32) == 128, "");

struct s_140e95470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[52];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95470_33) == 92, "");

struct s_140e95470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95470_34) == 1364, "");

struct s_140e95470_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e95470_35) == 97, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e95470 sub_140e95470 (824 bytes)
// likely: that there is no result (heuristic)
void sub_140e95470(struct s_140e95470_0 *a1, struct s_140e95470_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v9, *v10;
    uint64_t v2, v3, v5, v7, v8, v11;
    struct s_140e95470_32 *v12;
    struct s_140e95470_33 *v13;
    float v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_140e95470_35 *v16;
    uint128_t v27, v28, v29;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_98[80];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_98) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)local_98;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = (struct s_140e95470_32 *)shadow_1;
    if (v12 != NULL) {
        if (v12->f0x60_64 != 0) {
            v13 = (struct s_140e95470_33 *)sub_140efb9c0(a1, v12, 0);
            v14 = v13->f0x58_f32;
            v15 = *(float_u *)(a1->f0x130_64 + 1360);
            if (f32_unordered(v14, v15) || f32_lessgreater(v14, v15)) {
                v16 = (struct s_140e95470_35 *)v12->f0x60_64;
                if ((v16->f0x60_8 & 1) == 0 || !(v14 >= 0.0f)) {
                    if ((uint32_t)sub_140effc20(a1, v16, 0, (void *)v13 + 16) == 0) {
                        *(uint32_u *)a3 = 0;
                        return;
                    }
                    v13->f0x58_32 = *(uint32_u *)(a1->f0x130_64 + 1360);
                    if ((uint32_t)sub_1403728b0((void *)v12 + 104) == 0) {
                        sub_14036c520(&local_d8, (void *)v13 + 52, &g_1423e7980);
                        v17 = a1->f0x6d0_f32;
                        v18 = v17 * v12->f0x6c_f32;
                        v19 = v17 * v12->f0x68_f32;
                        v20 = v17 * v12->f0x70_f32;
                        v21 = v20 * as_f32(local_b4);
                        v22 = v20 * as_f32(local_b0);
                        v23 = v18 * as_f32(local_c4) + v19 * as_f32(local_d4);
                        v24 = v18 * as_f32(local_c0) + v19 * as_f32(local_d0);
                        v25 = as_f32(local_a4) * 0.0f;
                        v13->f0x10_f32 = v18 * as_f32(local_c8) + v19 * as_f32(local_d8) + v20 * as_f32(local_b8) + as_f32(local_a8) * 0.0f + v13->f0x10_f32;
                        v26 = v24 + v22 + as_f32(local_a0) * 0.0f;
                        v13->f0x14_f32 = v23 + v21 + v25 + v13->f0x14_f32;
                        v13->f0x18_f32 = v26 + v13->f0x18_f32;
                    }
                    v13->f0x10_f32 = v12->f0x74_f32 + v13->f0x10_f32;
                    v13->f0x14_f32 = v12->f0x78_f32 + v13->f0x14_f32;
                    v27 = *(uint128_u *)&v13->f0x10_32;
                    v28 = insert128(v_shuffle32x4(v27, v27, 2, 0, 5, 7), as_u32(v12->f0x7c_f32 + v13->f0x18_f32), 0, 32);
                    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                    *(uint128_u *)&v13->f0x10_32 = v29;
                    *(uint128_u *)v8 = v29;
                    *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v13 + 32);
                    *(uint128_u *)(v8 + 32) = *(uint128_u *)((void *)v13 + 48);
                    *(uint128_u *)(v8 + 48) = *(uint128_u *)((void *)v13 + 64);
                    *(uint64_u *)(v8 + 64) = v13->f0x50_64;
                    *(uint32_u *)a3 = 1;
                    return;
                }
            }
            *(uint128_u *)v8 = *(uint128_u *)&v13->f0x10_32;
            *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v13 + 32);
            *(uint128_u *)(v8 + 32) = *(uint128_u *)((void *)v13 + 48);
            *(uint128_u *)(v8 + 48) = *(uint128_u *)((void *)v13 + 64);
            *(uint64_u *)(v8 + 64) = v13->f0x50_64;
            *(uint32_u *)a3 = 1;
            return;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AIController_TA::GetTargetData called without a target") /* likely */;
    *(uint32_u *)a3 = 0;
    return;
}
