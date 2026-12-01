/* sub_140effdd0 @ 0x140effdd0
 * 626 bytes, 18 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140effe0e sub_140efb9c0
 *   0x140effe84 sub_140effc20
 *   0x140effea5 sub_1403728b0
 *   0x140effec7 sub_14036c520
 *   0x140f00039 sub_1403963c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e804b0 u"AIController_TA::GetTargetData called without a target"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i32@rax sub_140effdd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e95470_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140effdd0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effdd0_3) == 72, "");

struct s_140effdd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140effdd0_34 * */
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effdd0_1) == 128, "");

struct s_140effdd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140effdd0_33 * */
    uint8_t _pad_0x138[1432];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effdd0_0) == 1748, "");

struct s_140effdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[52];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effdd0_32) == 92, "");

struct s_140effdd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effdd0_33) == 1364, "");

struct s_140effdd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effdd0_34) == 97, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140effdd0 sub_140effdd0 (626 bytes)
// likely: the result (heuristic)
int32_t sub_140effdd0(struct s_140effdd0_0 *a1, struct s_140effdd0_1 *a2, uint32_t a3, struct s_140effdd0_3 *a4)
{
    struct s_140effdd0_32 *v1;
    float v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_140effdd0_34 *v4;
    uint32_t v5;
    uint128_t v16, v17, v18;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    if (a2 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AIController_TA::GetTargetData called without a target") /* likely */;
        return 0;
    }
    if (a2->f0x60_64 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AIController_TA::GetTargetData called without a target") /* likely */;
        return 0;
    }
    v1 = (struct s_140effdd0_32 *)sub_140efb9c0(a1, a2, a3);
    v2 = v1->f0x58_f32;
    v3 = *(float_u *)(a1->f0x130_64 + 1360);
    if (f32_unordered(v2, v3) || f32_lessgreater(v2, v3)) {
        v4 = (struct s_140effdd0_34 *)a2->f0x60_64;
        if ((v4->f0x60_8 & 1) == 0 || !(v2 >= 0.0f)) {
            if ((uint32_t)sub_140effc20(a1, v4, a3, (void *)v1 + 16) == 0) {
                v5 = 0;
            } else {
                v1->f0x58_32 = *(uint32_u *)(a1->f0x130_64 + 1360);
                if ((uint32_t)sub_1403728b0((void *)a2 + 104) == 0) {
                    sub_14036c520(&local_78, (void *)v1 + 52, &g_1423e7980);
                    v6 = a1->f0x6d0_f32;
                    v7 = v6 * a2->f0x6c_f32;
                    v8 = v6 * a2->f0x68_f32;
                    v9 = v6 * a2->f0x70_f32;
                    v10 = v9 * as_f32(local_54);
                    v11 = v9 * as_f32(local_50);
                    v12 = v7 * as_f32(local_64) + v8 * as_f32(local_74);
                    v13 = v7 * as_f32(local_60) + v8 * as_f32(local_70);
                    v14 = as_f32(local_44) * 0.0f;
                    v1->f0x10_f32 = v8 * as_f32(local_78) + v7 * as_f32(local_68) + v9 * as_f32(local_58) + as_f32(local_48) * 0.0f + v1->f0x10_f32;
                    v15 = v13 + v11 + as_f32(local_40) * 0.0f;
                    v1->f0x14_f32 = v12 + v10 + v14 + v1->f0x14_f32;
                    v1->f0x18_f32 = v15 + v1->f0x18_f32;
                }
                v1->f0x10_f32 = v1->f0x10_f32 + a2->f0x74_f32;
                v1->f0x14_f32 = a2->f0x78_f32 + v1->f0x14_f32;
                v16 = *(uint128_u *)&v1->f0x10_32;
                v17 = insert128(v_shuffle32x4(v16, v16, 2, 0, 5, 7), as_u32(a2->f0x7c_f32 + v1->f0x18_f32), 0, 32);
                v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                *(uint128_u *)&v1->f0x10_32 = v18;
                *(uint128_u *)a4 = v18;
                *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)((void *)v1 + 32);
                *(uint128_u *)((void *)a4 + 32) = *(uint128_u *)((void *)v1 + 48);
                *(uint128_u *)((void *)a4 + 48) = *(uint128_u *)((void *)v1 + 64);
                a4->f0x40_64 = v1->f0x50_64;
                v5 = 1;
            }
            return v5;
        }
    }
    *(uint128_u *)a4 = *(uint128_u *)&v1->f0x10_32;
    *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)((void *)v1 + 32);
    *(uint128_u *)((void *)a4 + 32) = *(uint128_u *)((void *)v1 + 48);
    *(uint128_u *)((void *)a4 + 48) = *(uint128_u *)((void *)v1 + 64);
    a4->f0x40_64 = v1->f0x50_64;
    return 1;
}
