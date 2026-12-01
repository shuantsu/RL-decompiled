/* sub_14179e1b0 @ 0x14179e1b0
 * 848 bytes, 35 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179e25a sub_141771df0
 *   0x14179e27e sub_141771df0
 *   0x14179e28e sub_141779e20
 *   0x14179e389 sub_141771df0
 *   0x14179e399 sub_141771df0
 *   0x14179e3a9 sub_141771df0
 *   0x14179e4ab sub_14178b0e0
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14179e1b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14179e1b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e1b0_32) == 12, "");

// 0x14179e1b0 sub_14179e1b0 (848 bytes)
// likely: the result (heuristic)
int8_t sub_14179e1b0(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v11, v15, v34, v39, v40, v45, v46;
    uint64_t v3, v4, v16, v17, v18, v35, v41, v42;
    void *v5, *v6, *v7, *v9, *v19, *v20, *v21, *v36, *v37, *v38, *v43, *v44;
    struct s_141771df0_1 *v8;
    struct s_14179e1b0_32 *v10;
    float v12, v13, v14, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[12];
    uint8_t local_6c[12];
    uint8_t local_60[24];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0;
    }
    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    v2 = v1;
    v3 = (uint64_t)ret_addr;
    for (;;) {
        if (v2 == 0) {
            return 1;
        }
        v4 = 0;
        for (;;) {
            v5 = a2 + v4 * 12;
            v6 = v5 + 4;
            v7 = a3 + (uint64_t)*(uint32_u *)v6 * 12;
            v8 = (struct s_141771df0_1 *)sub_141771df0(a3 + (uint64_t)*(uint32_u *)v5 * 12, local_78, v7);
            v9 = v5 + 8;
            v10 = (struct s_14179e1b0_32 *)sub_141779e20(sub_141771df0(a3 + (uint64_t)*(uint32_u *)v9 * 12, local_6c, v7), local_60, v8);
            v11 = v10->f0x8_32;
            *(uint64_u *)local_b8 = v10->f0x0_64;
            v12 = *(float_u *)&local_b8[4];
            v13 = *(float_u *)local_b8;
            local_b0 = v11;
            v14 = as_f32(local_b0);
            if (!(f32_sqrt(v13 * v13 + v12 * v12 + v14 * v14) >= 0.0001f)) break;
            v15 = (uint32_t)v4 + 1;
            if (v15 >= v2) {
                v3 = v11;
                return 1;
            }
            v4 = v15;
        }
        if (shadow_3 == 0) {
            v3 = v11;
            return 0;
        }
        v16 = *(uint32_u *)v9;
        v17 = *(uint32_u *)v5;
        v18 = *(uint32_u *)v6;
        *(uint64_u *)shadow_0 = v18;
        v19 = a3 + v17 * 12;
        v20 = a3 + v18 * 12;
        v21 = a3 + v16 * 12;
        sub_141771df0(v19, &local_88, v20);
        sub_141771df0(v19, &local_a8, v21);
        sub_141771df0(v20, &local_98, v21);
        v22 = as_f32(local_a8);
        v23 = as_f32(local_a4);
        v24 = as_f32(local_a0);
        v25 = as_f32(local_98);
        v26 = as_f32(local_94);
        v27 = as_f32(local_90);
        v28 = as_f32(local_84);
        v29 = f32_sqrt(v22 * v22 + v23 * v23 + v24 * v24);
        v30 = as_f32(local_88);
        v31 = as_f32(local_80);
        v32 = f32_sqrt(v30 * v30 + v28 * v28 + v31 * v31);
        if (v29 >= v32) {
            v33 = v32;
            v34 = 0;
        } else {
            v33 = v29;
            v34 = 1;
        }
        if (!(f32_sqrt(v25 * v25 + v26 * v26 + v27 * v27) >= v33)) {
            v17 = *(uint32_u *)shadow_0;
        } else if (v34 != 0) {
            if (v34 != 1) {
                v17 = *(uint32_u *)shadow_0;
            }
        } else {
            v16 = *(uint32_u *)shadow_0;
        }
        v35 = 0;
        do {
            v36 = a2 + v35 * 12;
            if (*(uint32_u *)v36 == (uint32_t)v16) {
                *(uint32_u *)v36 = v17;
            }
            v37 = v36 + 4;
            if (*(uint32_u *)v37 == (uint32_t)v16) {
                *(uint32_u *)v37 = v17;
            }
            v38 = v36 + 8;
            if (*(uint32_u *)v38 == (uint32_t)v16) {
                *(uint32_u *)v38 = v17;
            }
            v39 = (uint32_t)v35 + 1;
            v35 = v39;
        } while (v39 < *(uint32_u *)a1);
        v40 = *(uint32_u *)a1;
        if (v40 == 0) {
            v3 = v40;
            goto continue_b32;
        }
        v41 = 0;
        v42 = v40;
        do {
            v43 = a2 + v41 * 12;
            v3 = sub_14178b0e0(v43);
            if ((uint8_t)v3 == 0) {
                v41 = (uint32_t)v41 + 1;
            } else {
                *(uint32_u *)a1 = *(uint32_u *)a1 - 1;
                v44 = a2 + (uint64_t)*(uint32_u *)a1 * 12;
                *(uint64_u *)v43 = *(uint64_u *)v44;
                v45 = *(uint32_u *)(v44 + 8);
                *(uint32_u *)(v43 + 8) = v45;
                v3 = v45;
            }
            v42 = v42 - 1;
        } while (v42 != 0);
    continue_b32:
        v46 = *(uint32_u *)a1;
        if (v46 <= 4) {
            return 0;
        }
        v2 = v46;
    }
}
