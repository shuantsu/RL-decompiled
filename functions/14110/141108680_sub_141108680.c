/* sub_141108680 @ 0x141108680
 * 833 bytes, 17 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411086be (indirect)
 *   0x1411086e3 (indirect)
 *   0x1411087d0 sub_14170a563
 *   0x14110887e sub_14170a563
 *   0x14110894a sub_14170a520
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f414d0 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * interface:
 *   signature: i32@rax sub_141108680(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141108680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141108680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141108680_0) == 16, "");

struct s_141108680_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141108680_32) == 16, "");

struct s_141108680_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141108680_33) == 16, "");

struct s_141108680_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141108680_34) == 16, "");

// 0x141108680 sub_141108680 (833 bytes)
// likely: the result (heuristic)
int32_t sub_141108680(struct s_141108680_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v11, v13, v21, v23, v29, v30, v31, v36, v37;
    uint64_t v3, v4, v5, v14, v15, v17, v22, v24, v28, v33, v35;
    float v6, v7, v8, v16;
    int32_t v9;
    bool v10;
    uint128_t v12, v18, v20, v25, v27, v32;
    struct s_141108680_32 *v19;
    struct s_141108680_33 *v26;
    struct s_141108680_34 *v34;

    v1 = a3 >> 1;
    v2 = v1 + 1;
    v3 = (uint64_t)v2 << 3;
    v4 = VCALL(a2, 1)(a2, v3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\FreqWindowPVDR.cpp", 30) /* likely */;
    a1->f0x0_64 = v4;
    if (v4 == 0) {
        return 52;
    }
    v5 = VCALL(a2, 1)(a2, v3, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Common\\FreqWindowPVDR.cpp", 34) /* likely */;
    a1->f0x8_64 = v5;
    if (v5 == 0) {
        return 52;
    }
    v6 = (float)(int64_t)(uint64_t)a3;
    v7 = 1.0f / v6;
    v8 = v6 * 0.5f;
    v9 = f32_to_i32_trunc(v8);
    if (v9 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v9)), v8)) {
        v10 = (int32_t)as_u32(v8) < 0;
        v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v9 - ((uint32_t)(((uint8_t)v10 << 1) | v10) & 1))));
    }
    if (v2 < 4) {
        v11 = 0;
        v12 = __clobbered_xmm2;
    } else {
        v13 = 0;
        v14 = 2;
        v15 = 0;
        do {
            v16 = v7 * v8;
            sub_14170a563(v16 * ((float)(int64_t)(uint64_t)v13 * 6.2831855f), (float)(int64_t)(uint64_t)(uint32_t)(v14 - 1) * 6.2831855f * v16, /*out rbx*/ &v17, /*out xmm0*/ &v18, /*out rsi*/ &v19);
            v20 = v_shuffle32x4(v18, v18, 2, 3, 4, 4);
            *(uint32_u *)(v15 + v19->f0x0_64 + 4) = v18;
            v21 = v_shuffle32x4(v18, v18, 1, 0, 4, 4);
            v22 = v17 << 3;
            *(uint32_u *)(v19->f0x0_64 + v22) = v21;
            *(uint32_u *)(v19->f0x8_64 + v22 + 4) = (uint32_t)v18 ^ 0x80000000;
            *(uint32_u *)(v19->f0x8_64 + v22) = v21;
            *(uint32_u *)(v19->f0x0_64 + v22 + 12) = v20;
            v23 = v_shuffle32x4(v20, v20, 1, 0, 4, 4);
            *(uint32_u *)(v19->f0x0_64 + v22 + 8) = v23;
            *(uint32_u *)(v19->f0x8_64 + v22 + 12) = (uint32_t)v20 ^ 0x80000000;
            *(uint32_u *)(v19->f0x8_64 + v22 + 8) = v23;
            sub_14170a563(v16 * ((float)(int64_t)(uint64_t)(uint32_t)v14 * 6.2831855f), (float)(int64_t)(uint64_t)(uint32_t)(v14 + 1) * 6.2831855f * v16, /*out rbx*/ &v24, /*out xmm0*/ &v25, /*out rsi*/ &v26);
            v27 = v_shuffle32x4(v25, v25, 2, 3, 4, 4);
            v28 = v24 << 3;
            *(uint32_u *)(v26->f0x0_64 + v28 + 20) = v25;
            v29 = v_shuffle32x4(v25, v25, 1, 0, 4, 4);
            *(uint32_u *)(v26->f0x0_64 + v28 + 16) = v29;
            *(uint32_u *)(v26->f0x8_64 + v28 + 20) = (uint32_t)v25 ^ 0x80000000;
            *(uint32_u *)(v26->f0x8_64 + v28 + 16) = v29;
            *(uint32_u *)(v26->f0x0_64 + v28 + 28) = v27;
            v12 = v27 ^ 0x80000000;
            v30 = v_shuffle32x4(v27, v27, 1, 0, 4, 4);
            *(uint32_u *)(v26->f0x0_64 + v28 + 24) = v30;
            *(uint32_u *)(v26->f0x8_64 + v28 + 28) = v12;
            v31 = v13 + 4;
            *(uint32_u *)(v26->f0x8_64 + v28 + 24) = v30;
            v13 = v31;
            v14 = (uint32_t)v14 + 4;
            v15 = v15 + 32;
        } while (v13 < v1 - 2);
        if (v31 >= v2) {
            return 1;
        }
        v11 = v31;
    }
    for (;;) {
        v32 = sub_14170a520(v7 * v8 * ((float)(int64_t)(uint64_t)v11 * 6.2831855f), __noarg, v12, /*out rbx*/ &v33, /*out rsi*/ &v34);
        v35 = v33 + 8;
        v36 = v11 + 1;
        *(uint32_u *)(v35 + v34->f0x0_64 - 4) = v32;
        v37 = v_shuffle32x4(v32, v32, 1, 0, 4, 4);
        *(uint32_u *)(v35 + v34->f0x0_64 - 8) = v37;
        *(uint32_u *)(v35 + v34->f0x8_64 - 4) = v32 ^ 0x80000000;
        *(uint32_u *)(v35 + v34->f0x8_64 - 8) = v37;
        if (v36 >= v2) {
            return 1;
        }
        v11 = v36;
        v12 = __clobbered_xmm2;
    }
}
