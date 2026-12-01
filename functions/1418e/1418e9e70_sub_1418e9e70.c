/* sub_1418e9e70 @ 0x1418e9e70
 * 779 bytes, 30 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e9f81 (indirect)
 *   0x1418e9fa0 sub_14177ad10
 *   0x1418e9fb1 sub_14177ace0
 *   0x1418ea0b6 sub_14177bfe0
 *   0x1418ea0df sub_14177bfe0
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i8@rax sub_1418e9e70(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e9e70_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9e70_2) == 16, "");

struct s_1418e9e70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[31];
            uint64_t f0x30_64; /* struct s_1418e9e70_33 * */
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9e70_32) == 62, "");

struct s_1418e9e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9e70_33) == 24, "");

struct s_1418e9e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9e70_34) == 24, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418e9e70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9e70_35) == 12, "");

// 0x1418e9e70 sub_1418e9e70 (779 bytes)
// likely: the result (heuristic)
int8_t sub_1418e9e70(void *a1, uint32_t a2, struct s_1418e9e70_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v5, v9, v13, v21, v22, v29, v30;
    struct s_1418e9e70_32 *v6;
    uint16_t v7;
    struct s_1418e9e70_33 *v8;
    uint64_t v10, v14;
    struct s_1418e9e70_34 *v11;
    struct s_1418e9e70_35 *v12;
    float v15, v16, v17, v18, v19, v20, v24, v25, v26, v27, v28;
    void *v23;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[12];
    uint8_t local_cc[20];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = a6;
    v2 = (uint32_t)1 << ((uint8_t)a5 & 0x1f);
    v3 = v2 - 1;
    if (a2 == 0) {
        return 1;
    }
    v4 = a2;
    v5 = a7;
    do {
        v6 = *(ptr_u *)a1;
        if ((v6->f0x38_32 & v5) == 0 || ((v1 & 1) == 0 && (v6->f0x10_8 & 1) != 0)) goto continue_b27;
        v7 = v6->f0x3c_16;
        v8 = (struct s_1418e9e70_33 *)v6->f0x30_64;
        if (v7 != 0xffff) {
            v9 = v6->f0x10_32;
            if (((uint8_t)v9 & 2) == 0) {
                v6->f0x10_32 = v9 | 2;
                v10 = *(uint64_u *)&g_14255b968;
                if (v10 != 0) {
                    ((fn_t)v10)(v6->f0x8_64, v8->f0x10_64 + (uint64_t)v7 * 24) /* likely */;
                }
            }
            v11 = (struct s_1418e9e70_34 *)(v8->f0x10_64 + (uint64_t)v6->f0x3c_16 * 24);
        } else {
            v11 = NULL;
        }
        v12 = (struct s_1418e9e70_35 *)sub_14177ace0(sub_14177ad10((void *)v11 + 12, local_d8, v11), local_cc, 0.5f);
        v13 = v12->f0x8_32;
        *(uint64_u *)local_e8 = v12->f0x0_64;
        v14 = v11->f0xc_64;
        v15 = *(float_u *)local_e8;
        v16 = *(float_u *)&local_e8[4];
        local_e0 = v13;
        v17 = as_f32(local_e0);
        local_f0 = v11->f0x14_32;
        v18 = as_f32(local_f0);
        *(uint64_u *)local_f8 = v14;
        v19 = *(float_u *)local_f8 - v15;
        v20 = *(float_u *)&local_f8[4] - v16;
        if (v2 == 1) {
            v21 = 0;
        } else {
            v22 = 1;
            v23 = (void *)(shadow_3 + 8);
            v21 = 0;
            do {
                if ((v3 & v22) == 0) goto continue_b17;
                v24 = *(float_u *)(v23 - 4);
                v25 = *(float_u *)(v23 - 8);
                v26 = *(float_u *)v23;
                v27 = as_f32(as_u32(v25) & 0x7fffffff) * v19 + as_f32((uint32_t)((uint128_t)as_u32(v24) & 0x7fffffff)) * v20 + as_f32((uint32_t)((uint128_t)as_u32(v26) & 0x7fffffff)) * (v18 - v17);
                v28 = v25 * v15 + v24 * v16 + v26 * v17 + *(float_u *)(v23 + 4);
                if (!(v27 >= v28)) goto L_b26;
                if (!(as_f32(as_u32(v27) ^ 0x80000000) >= v28)) {
                    v21 = v21 | v22;
                }
            continue_b17:
                v29 = v22 << 1;
                v22 = v29;
                v23 = v23 + 16;
            } while (v22 <= v3);
        }
        v30 = a3->f0x0_32;
        if ((v1 & 2) == 0) {
            if (a3->f0x4_32 == v30) {
                sub_14177bfe0(a3, 1);
            }
            *(ptr_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 3)) = v6;
        } else {
            if (a3->f0x4_32 == v30) {
                sub_14177bfe0(a3, 1);
            }
            *(uint64_u *)(a3->f0x8_64 + ((uint64_t)a3->f0x4_32 << 3)) = (v21 != 0) | (uint64_t)v6;
        }
        a3->f0x4_32 = a3->f0x4_32 + 1;
    L_b26:
        v5 = a7;
    continue_b27:
        a1 = a1 + 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 1;
}
