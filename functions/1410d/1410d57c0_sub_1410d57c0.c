/* sub_1410d57c0 @ 0x1410d57c0
 * 740 bytes, 32 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d5822 (indirect)
 *   0x1410d5851 (indirect)
 *   0x1410d588b __chkstk
 *   0x1410d58af sub_1410d5fb0
 *   0x1410d5939 (indirect)
 *   0x1410d5963 sub_1410d3230
 *   0x1410d598a sub_1410d5730
 *   0x1410d5a42 fmodf (import)
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141f3f030 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_1410d57c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d57c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d57c0_0) == 12, "");

struct s_1410d57c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d57c0_32) == 4, "");

struct s_1410d5730_0; /* likely: accessed elsewhere (types.h) */

// 0x1410d57c0 sub_1410d57c0 (740 bytes)
// likely: the result (heuristic)
int32_t sub_1410d57c0(struct s_1410d57c0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint64_t v1, v2, v3, v4, v5, v7, v8, v10, v11, v12, v14;
    struct s_1410d57c0_32 *v6;
    uint32_t v9, v16, v17, v18, v19, v31;
    struct s_1410d5730_0 *v13, *v26;
    float v15, v22, v23, v24, v27, v28, v29;
    void *v20;
    uint128_t v21, v25, v30;
    uint8_t local_108[48];
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_1 = rbx;
    v1 = a1->f0x0_64;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    local_88 = xmm10;
    local_98 = xmm11;
    local_a8 = xmm12;
    if (v1 != 0) {
        VCALL(a2, 2)(a2, v1) /* likely */;
        a1->f0x0_64 = 0;
    }
    a1->f0x8_32 = 0;
    v2 = (uint8_t)a4;
    if ((uint8_t)a4 == 0) {
        return 1;
    }
    v3 = VCALL(a2, 1)(a2, v2 << 5, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\Common\\LFOMultiChannel.h", 67) /* likely */;
    a1->f0x0_64 = v3;
    if (v3 == 0) {
        return 52;
    }
    a1->f0x8_32 = (uint8_t)a4;
    v4 = v2 << 2;
    v5 = v4 + 15;
    if (v5 <= v4) {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = (struct s_1410d57c0_32 *)a6;
    v7 = (uint64_t)local_108 - (v5 & 0xfffffffffffffff0);
    v8 = v7 + 48;
    local_d8 = v8;
    sub_1410d5fb0(a3, a4, (void *)v6 + 16, v8);
    if (a1->f0x8_32 == 0) {
        return 1;
    }
    v9 = 0;
    do {
        v10 = v9;
        v11 = v10 << 5;
        v12 = a1->f0x0_64 + v11;
        if (v12 != 0) {
            *(uint64_u *)v12 = 0;
            *(uint64_u *)(v12 + 8) = 0;
            *(uint64_u *)(v12 + 16) = 0;
            *(uint64_u *)(v12 + 24) = 0;
        }
        v13 = (struct s_1410d5730_0 *)(a1->f0x0_64 + v11);
        v14 = (int32_t)VCALL(a3, 27)(a3, v11, 0) /* likely */;
        v15 = *(float_u *)(local_d8 + (v10 << 2));
        sub_1410d3230(a5, v6, &shadow_0, &shadow_3);
        v16 = shadow_3;
        v17 = shadow_0;
        v18 = a5;
        *(uint32_u *)(v7 + 32) = v16;
        sub_1410d5730(v13, v18, v6, v17, v16);
        v19 = v6->f0x0_32;
        v20 = (void *)v13 + 16;
        v21 = *(uint128_u *)v20;
        *(uint128_u *)local_d0 = *(uint128_u *)v13;
        *(uint128_u *)local_c0 = v21;
        if (v19 != 0) {
            v22 = 1.0f;
        } else {
            v22 = 6.2831855f;
        }
        v23 = v15 * v22 * 0.0027777778f;
        *(float_u *)&local_d0[12] = v23;
        if ((uint32_t)(v21 >> 32) != 1) {
            if ((uint32_t)(v21 >> 32) != 3) {
                if ((uint32_t)(v21 >> 32) != 5) {
                    v24 = v23;
                    v25 = v21;
                    v26 = v13;
                } else {
                    *(uint64_u *)&local_c0[8] = v14 * 0x5851f42d4c957f2d + 1;
                    v24 = v23;
                    v25 = *(uint128_u *)local_c0;
                    v26 = (struct s_1410d5730_0 *)0x5851f42d4c957f2d;
                }
            } else {
                v27 = v23 + 0.5f;
                *(float_u *)&local_d0[12] = v27;
                v24 = v27;
                v25 = v21;
                v26 = v13;
            }
        } else {
            v28 = v23 + 0.25f;
            *(float_u *)&local_d0[12] = v28;
            v24 = v28;
            v25 = v21;
            v26 = v13;
        }
        if (!(v24 >= 0.0f)) {
            v29 = v24 + v22;
            *(float_u *)&local_d0[12] = v29;
            v24 = v29;
        }
        if (v24 >= v22) {
            *(float_u *)&local_d0[12] = v24 - v22;
        }
        *(uint128_u *)v13 = *(uint128_u *)local_d0;
        *(uint128_u *)v20 = v25;
        if ((uint32_t)(v21 >> 32) != 0) {
            if ((uint32_t)(v21 >> 32) == 5) goto continue_b29;
            v30 = 0x3f800000;
        } else {
            v30 = 0x40c90fdb;
        }
        *(uint32_u *)((void *)v13 + 12) = (uint32_t)fmodf(v26, v30, v6, v17) /* likely */;
    continue_b29:
        v31 = v9 + 1;
        v9 = v31;
    } while (v9 < a1->f0x8_32);
    return 1;
}
