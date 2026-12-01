/* sub_140ab5680 @ 0x140ab5680
 * 754 bytes, 18 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab56d8 (indirect)
 *   0x140ab570a (indirect)
 *   0x140ab57ba sub_140503e20
 *   0x140ab57d4 sub_140503e20
 *   0x140ab57f5 (indirect)
 *   0x140ab5800 (indirect)
 *   0x140ab5824 (indirect)
 *   0x140ab5874 sub_1405778a0
 *   0x140ab58c6 (indirect)
 *   0x140ab58d5 sub_1405778a0
 *   0x140ab5920 (indirect)
 *   0x140ab5938 sub_1409c0100
 *   0x140ab5948 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140ab5680(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140ab5680_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ab5680_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5680_3) == 24, "");

struct s_140ab5680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[808];
    uint16_t f0x390_16;
    uint16_t f0x392_16;
    uint16_t f0x394_16;
    uint16_t f0x396_16;
    uint16_t f0x398_16;
    uint16_t f0x39a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5680_0) == 924, "");

struct s_140ab5680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5680_32) == 60, "");

struct s_140ab5680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5680_33) == 196, "");

struct s_140ab5680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1172];
    union { uint32_t f0x494_32; float f0x494_f32; };
    union { uint32_t f0x498_32; float f0x498_f32; };
    union { uint32_t f0x49c_32; float f0x49c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5680_34) == 1184, "");

struct s_140ab5680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab5680_35) == 12, "");

// 0x140ab5680 sub_140ab5680 (754 bytes)
// likely: that there is no result (heuristic)
void sub_140ab5680(struct s_140ab5680_0 *a1, uint64_t a2, void *a3, struct s_140ab5680_3 *a4, uint64_t a5)
{
    struct s_140ab5680_32 *v1;
    void *v2, *v6, *v18, *v21, *v24, *v25, *v27, *v28, *v35, *v38;
    uint32_t v3, v4, v37;
    uint64_t v5, v10, v11, v16, v17, v20, v23, v26, v29, v31;
    struct s_140ab5680_33 *v7;
    int32_t v8, v9, v22, v32, v33, v34;
    struct s_140ab5680_34 *v12;
    float v13, v14, v15, v30;
    struct s_140ab5680_35 *v19;
    uint16_t v36;
    uint8_t local_1f8[64];
    uint64_t local_1b8;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_168[8];
    uint8_t local_160[248];

    v1 = (struct s_140ab5680_32 *)a4->f0x10_64;
    v2 = (void *)a5;
    v3 = v1->f0x38_32;
    v4 = v1->f0x30_32;
    v5 = VCALL(a3, 0)(a3) /* likely */;
    local_188 = v4;
    local_190 = v5;
    v6 = *(ptr_u *)v2;
    local_184 = v3;
    local_198 = (uint64_t)a3;
    local_180 = (uint64_t)a4;
    local_178 = 1;
    v7 = (struct s_140ab5680_33 *)VTCALL(v6, 0)(v2) /* likely */;
    v8 = v7->f0xc0_32;
    v9 = v8 < 17 ? v8 : 16;
    v10 = (uint64_t)local_160;
    v11 = 16;
    do {
        *(uint64_u *)(v10 - 8) = 0;
        *(uint32_u *)v10 = 0;
        *(uint32_u *)(v10 + 4) = 0x3f800000;
        v10 = v10 + 16;
        v11 = v11 - 1;
    } while (v11 != 0);
    v12 = *(ptr_u *)&g_1424fb810;
    v13 = v12->f0x49c_f32;
    v14 = v12->f0x498_f32;
    v15 = v12->f0x494_f32;
    local_1a4 = as_u32(v15 * v15);
    local_1a0 = as_u32(v14 * v14);
    local_19c = as_u32(v13 * v13);
    local_1a8 = v_sitof32x4((uint128_t)(uint32_t)v9);
    if (v9 >= 1) {
        v16 = 0;
        v17 = v9;
        do {
            v18 = (void *)v7->f0xb8_64;
            v19 = (struct s_140ab5680_35 *)sub_140503e20(v7);
            v20 = v16 + (uint64_t)v18;
            v21 = (void *)(v20 + 4);
            v22 = *(uint32_u *)v21;
            if (v22 >= 0) {
                if (v22 < (int32_t)v19->f0x8_32) {
                    local_1b8 = 0;
                    v23 = sub_140503e20(v7);
                    v24 = *(ptr_u *)(*(uint64_u *)v23 + ((int64_t)*(int32_u *)v21 << 3));
                    VCALL(v24, 7)(v24, &local_198, v7, &local_1b8) /* likely */;
                    v25 = (void *)local_1b8;
                    v26 = VCALL(v25, 10)(v25) /* likely */;
                    v27 = (void *)local_1b8;
                    v28 = *(ptr_u *)v27;
                    *(float_u *)(local_1f8 + v16 + 144) = (float)(int64_t)(uint64_t)(uint32_t)v26 * *(float_u *)(v20 + 8);
                    v29 = VTCALL(v28, 11)(v27) /* likely */;
                    v30 = (float)(int64_t)(uint64_t)(uint32_t)v29 * *(float_u *)(v20 + 12);
                    goto continue_b8;
                }
            }
            *(uint32_u *)(local_1f8 + v16 + 144) = 0;
            v30 = 0.0f;
        continue_b8:
            v31 = (uint64_t)local_1f8 + v16;
            *(float_u *)(v31 + 148) = v30;
            *(uint32_u *)(v31 + 152) = v_sitof32x4((uint128_t)*(uint32_u *)v20);
            v16 = v16 + 16;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v32 = a1->f0x39a_16;
    v33 = v9 << 4;
    v34 = v33 <= v32 ? v33 : v32;
    if (v34 >= 1) {
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 134)(v35, a1->f0x60_64, a1->f0x396_16, a1->f0x398_16, v34, local_168, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v36 = a1->f0x394_16;
    v37 = v36 > 15 ? 16 : (uint32_t)v36;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_1424f43b0;
        VCALL(v38, 134)(v38, a1->f0x60_64, a1->f0x390_16, a1->f0x392_16, v37, &local_1a8, 0xffffffff) /* likely */;
    }
    sub_1409c0100((void *)a1 + 280, a1, &local_198, 0);
    return;
}
