/* sub_14098b4b0 @ 0x14098b4b0
 * 1083 bytes, 20 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098b4e3 (indirect)
 *   0x14098b52b (indirect)
 *   0x14098b534 (indirect)
 *   0x14098b597 sub_140324c10
 *   0x14098b5cc (indirect)
 *   0x14098b5da memset (import)
 *   0x14098b60b (indirect)
 *   0x14098b645 (indirect)
 *   0x14098b65b sub_140978fa0
 *   0x14098b673 sub_140978fa0
 *   0x14098b72e (indirect)
 *   0x14098b894 (indirect)
 *   0x14098b8a9 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14098b4b0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14098b4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098b4b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b4b0_32) == 528, "");

struct s_14098b4b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b4b0_33) == 144, "");

struct s_14098b4b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b4b0_34) == 12, "");

struct s_14098b4b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098b4b0_35) == 12, "");

// 0x14098b4b0 sub_14098b4b0 (1083 bytes)
// likely: that there is no result (heuristic)
void sub_14098b4b0(void *a1, void *a2, float a3)
{
    int32_t v1, v4;
    void *v2, *v7, *v9, *v10, *v16, *v20, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v37, *v38;
    struct s_14098b4b0_32 *v3;
    struct s_14098b4b0_33 *v5;
    uint64_t v6, v8, v14, v15, v17, v19, v21, v22, v35, v36;
    struct s_14098b4b0_34 *v11;
    struct s_14098b4b0_35 *v12;
    float v13;
    int64_t v18;
    uint8_t local_128[4];
    uint8_t local_124[4];
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[16];
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_ec;
    uint32_t local_e4;
    uint8_t local_e0;
    uint8_t local_d8[12];
    uint8_t local_cc[20];
    uint64_t local_b8;
    uint32_t local_a8;
    uint64_t local_98;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 48)(a1, &local_b8) /* likely */;
    v1 = *(uint32_u *)local_98;
    if (v1 < 1) {
        return;
    }
    VCALL(a1, 2)(a1) /* likely */;
    v2 = (void *)VCALL(a1, 101)(a1) /* likely */;
    v3 = *(ptr_u *)&g_1424ffc98;
    v4 = v1 << 1;
    local_118 = local_b8;
    v5 = (struct s_14098b4b0_33 *)v3->f0x208_64;
    shadow_3 = local_a8;
    if (v4 > (int32_t)v5->f0x8c_32) {
        v5->f0x8c_32 = v4;
        v6 = v5->f0x80_64;
        if (v6 != 0 || v4 >= 1) {
            v5->f0x80_64 = sub_140324c10(v6, (uint32_t)(v1 * 24), 8) /* likely */;
        }
    }
    v7 = (void *)v5->f0x80_64;
    v8 = (int64_t)v1 * 12;
    v9 = v7 + v8;
    VCALL(a1, 60)(a1, v7, 12) /* likely */;
    memset(v9, 0, v8) /* likely */;
    VCALL(v2, 83)(v2, &shadow_0, local_120, local_124, local_128) /* likely */;
    v10 = *(ptr_u *)a1;
    *(uint64_u *)local_110 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_110[8] = 0xff7fffff7f7fffff;
    local_100 = 0xff7fffff;
    local_fc = 0xff7fffff;
    VTCALL(v10, 29)(a1, local_110) /* likely */;
    v11 = (struct s_14098b4b0_34 *)sub_140978fa0(local_d8, &local_110[12]);
    v12 = (struct s_14098b4b0_35 *)sub_140978fa0(local_cc, local_110);
    v13 = as_f32(shadow_0);
    v14 = shadow_3;
    v15 = local_118;
    local_f8 = v12->f0x0_64;
    local_f0 = v12->f0x8_32;
    local_ec = v11->f0x0_64;
    local_e4 = v11->f0x8_32;
    v16 = *(ptr_u *)a2;
    local_e0 = 1;
    if ((uint32_t)VTCALL(v16, 0)(a2, v15, v14, 50.0f, v7, 12, 0x3f800000, v9, 12, v13 * a3, 0, 0, 0, v1, &local_f8) /* likely */ == 0) {
        return;
    }
    v17 = (int64_t)v1 * -12;
    if (v1 < 4) {
        v18 = 0;
    } else {
        v19 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v20 = v9 + 4;
        v21 = v19;
        do {
            v22 = v17 + (uint64_t)v20;
            v23 = v20 - 4;
            *(float_u *)v23 = *(float_u *)(v22 - 4) + *(float_u *)v23;
            *(float_u *)v20 = *(float_u *)v22 + *(float_u *)v20;
            v24 = v20 + 4;
            *(float_u *)v24 = *(float_u *)(v22 + 4) + *(float_u *)v24;
            v25 = v20 + 8;
            *(float_u *)v25 = *(float_u *)(v22 + 8) + *(float_u *)v25;
            v26 = v20 + 12;
            *(float_u *)v26 = *(float_u *)(v22 + 12) + *(float_u *)v26;
            v27 = v20 + 16;
            *(float_u *)v27 = *(float_u *)(v22 + 16) + *(float_u *)v27;
            v28 = v20 + 20;
            *(float_u *)v28 = *(float_u *)(v22 + 20) + *(float_u *)v28;
            v29 = v20 + 24;
            *(float_u *)v29 = *(float_u *)(v22 + 24) + *(float_u *)v29;
            v30 = v20 + 28;
            *(float_u *)v30 = *(float_u *)(v22 + 28) + *(float_u *)v30;
            v31 = v20 + 32;
            *(float_u *)v31 = *(float_u *)(v22 + 32) + *(float_u *)v31;
            v32 = v20 + 36;
            *(float_u *)v32 = *(float_u *)(v22 + 36) + *(float_u *)v32;
            v33 = v20 + 40;
            *(float_u *)v33 = *(float_u *)(v22 + 40) + *(float_u *)v33;
            v20 = v20 + 48;
            v21 = v21 - 1;
        } while (v21 != 0);
        v18 = v19 << 2;
    }
    if (v18 < v1) {
        v34 = v9 + 4 + v18 * 12;
        v35 = v1 - v18;
        do {
            v36 = v17 + (uint64_t)v34;
            v37 = v34 - 4;
            *(float_u *)v37 = *(float_u *)(v36 - 4) + *(float_u *)v37;
            *(float_u *)v34 = *(float_u *)v36 + *(float_u *)v34;
            v38 = v34 + 4;
            *(float_u *)v38 = *(float_u *)(v36 + 4) + *(float_u *)v38;
            v34 = v34 + 12;
            v35 = v35 - 1;
        } while (v35 != 0);
    }
    VCALL(a1, 92)(a1, 0.39999998f) /* likely */;
    VCALL(a1, 58)(a1, v9, 12) /* likely */;
    return;
}
