/* sub_14179d1b0 @ 0x14179d1b0
 * 972 bytes, 32 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179d219 sub_141747170
 *   0x14179d231 (indirect)
 *   0x14179d31a sub_141771df0
 *   0x14179d339 sub_141771df0
 *   0x14179d349 sub_141779e20
 *   0x14179d3e4 sub_141747170
 *   0x14179d3f7 (indirect)
 *   0x14179d410 sub_141747170
 *   0x14179d42c (indirect)
 *   0x14179d437 sub_141747170
 *   0x14179d445 (indirect)
 *   0x14179d48a memcpy (import)
 *   0x14179d48f sub_141747170
 *   0x14179d49d (indirect)
 *   0x14179d4ba sub_141798630
 *   0x14179d507 sub_14179ea50
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14179d1b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14179d1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14179d1b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d1b0_0) == 16, "");

struct s_14179d1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64; /* pointer */
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d1b0_32) == 64, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14179d1b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d1b0_33) == 12, "");

// 0x14179d1b0 sub_14179d1b0 (972 bytes)
// likely: the result (heuristic)
uint64_t sub_14179d1b0(struct s_14179d1b0_0 *a1)
{
    struct s_14179d1b0_32 *v1, *v11, *v32, *v40;
    uint32_t v2, v5, v6, v8, v12, v13, v17, v19, v33, v42, v47, v49;
    bool v3;
    void *v4, *v9, *v10, *v16, *v25, *v26, *v34, *v35, *v37, *v38, *v39, *v41, *v46, *v48;
    uint64_t v7, v14, v18, v20, v23, v36, v43, v44, v45;
    uint16_t v15;
    uint8_t v21, v22, v24;
    struct s_141771df0_1 *v27;
    struct s_14179d1b0_33 *v28;
    float v29, v30, v31;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_88[12];
    uint8_t local_7c[12];
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_14179d1b0_32 *)a1->f0x8_64;
    v2 = v1->f0x34_32;
    v3 = v2 == 0;
    if (v3) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 0;
    }
    v4 = (void *)v1->f0x38_64;
    if (v4 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 0;
    }
    shadow_2 = 0;
    if (v3) {
        v5 = 0;
    } else {
        v6 = 0;
        v7 = v2;
        do {
            v8 = v6 - 2 + *(uint16_u *)v4;
            v4 = v4 + 44;
            v6 = v8;
            v7 = v7 - 1;
        } while (v7 != 0);
        shadow_2 = v8;
        v5 = v8;
    }
    v9 = (void *)sub_141747170();
    v10 = (void *)VCALL(v9, 0)(v9, (uint64_t)v5 * 12, 0) /* likely */;
    local_a0 = (uint64_t)v10;
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    v11 = (struct s_14179d1b0_32 *)a1->f0x8_64;
    shadow_1 = 0;
    if (v11->f0x34_32 == 0) {
        v12 = 0;
    } else {
        v13 = 0;
        v12 = 0;
        do {
            v14 = (uint64_t)v13 * 44 + *(uint64_u *)(a1->f0x8_64 + 56);
            v15 = *(uint16_u *)v14;
            v16 = *(ptr_u *)(v14 + 4);
            local_a8 = (uint64_t)v16;
            shadow_3 = v15;
            v17 = (uint64_t)v15 - 2;
            if (v17 == 0) goto continue_b14;
            v18 = 2;
            v19 = v15;
            v20 = v17;
            do {
                v21 = *(uint8_t *)v16;
                *(uint32_u *)v10 = v21;
                v22 = *(uint8_t *)(v16 + (uint32_t)(v18 - 1) % v19);
                v23 = (uint32_t)v18 % v19;
                *(uint32_u *)(v10 + 4) = v22;
                v24 = *(uint8_t *)(v16 + v23);
                *(uint32_u *)(v10 + 8) = v24;
                v25 = *(ptr_u *)(a1->f0x8_64 + 24);
                v26 = v25 + (uint64_t)v21 * 12;
                v27 = (struct s_141771df0_1 *)sub_141771df0(v25 + (uint64_t)v24 * 12, local_88, v26);
                v28 = (struct s_14179d1b0_33 *)sub_141779e20(sub_141771df0(v25 + (uint64_t)v22 * 12, local_7c, v26), &local_70, v27);
                v29 = v28->f0x4_f32;
                v30 = v28->f0x0_f32;
                v31 = v28->f0x8_f32;
                if (f32_lessgreater(v30 * v30 + v29 * v29 + v31 * v31, 0.0f)) {
                    v10 = v10 + 12;
                    v12 = v12 + 1;
                }
                a1 = (struct s_14179d1b0_0 *)shadow_0;
                v16 = (void *)local_a8;
                v18 = (uint32_t)v18 + 1;
                v19 = shadow_3;
                v20 = v20 - 1;
            } while (v20 != 0);
        continue_b14:
            v32 = (struct s_14179d1b0_32 *)a1->f0x8_64;
            v33 = shadow_1 + 1;
            shadow_1 = v33;
            v13 = v33;
        } while (v13 < v32->f0x34_32);
        v5 = shadow_2;
        v10 = (void *)local_a0;
    }
    if (*(uint64_u *)(a1->f0x8_64 + 12) != 0) {
        v34 = (void *)sub_141747170();
        VCALL(v34, 3)(v34, *(uint64_u *)(a1->f0x8_64 + 12)) /* likely */;
        *(uint64_u *)(a1->f0x8_64 + 12) = 0;
    }
    if (v5 != v12) {
        v35 = (void *)sub_141747170();
        v36 = (uint64_t)v12 * 12;
        v37 = (void *)VCALL(v35, 0)(v35, v36, 0) /* likely */;
        if (v37 == NULL) {
            v38 = (void *)sub_141747170();
            v10 = (void *)((VCALL(v38, 3)(v38, v10) /* likely */ & 0xffffffffffffff00) | 0);
            return (uint64_t)v10;
        }
        memcpy(v37, v10, v36) /* likely */;
        v39 = (void *)sub_141747170();
        VCALL(v39, 3)(v39, v10) /* likely */;
        v10 = v37;
    }
    *(ptr_u *)(a1->f0x8_64 + 12) = v10;
    *(uint32_u *)(a1->f0x8_64 + 8) = v12;
    sub_141798630(a1->f0x8_64, &local_98);
    v40 = (struct s_14179d1b0_32 *)a1->f0x8_64;
    v41 = (void *)v40->f0x18_64;
    if (v40->f0x8_32 != 0) {
        v42 = 0;
        do {
            v43 = (uint64_t)v42 * 12;
            v44 = *(uint64_u *)(a1->f0x8_64 + 12) + v43;
            sub_14179ea50(&local_70, v41 + (uint64_t)*(uint32_u *)v44 * 12, v41 + (uint64_t)*(uint32_u *)(v44 + 4) * 12, v41 + (uint64_t)*(uint32_u *)(v44 + 8) * 12);
            if (as_f32(local_6c) * as_f32(local_94) + as_f32(local_70) * as_f32(local_98) + as_f32(local_68) * as_f32(local_90) + as_f32(local_64) > 0.0f) {
                v45 = *(uint64_u *)(a1->f0x8_64 + 12) + v43;
                v46 = (void *)(v45 + 8);
                v47 = *(uint32_u *)v46;
                v48 = (void *)(v45 + 4);
                *(uint32_u *)v46 = *(uint32_u *)v48;
                *(uint32_u *)v48 = v47;
            }
            v40 = (struct s_14179d1b0_32 *)a1->f0x8_64;
            v49 = v42 + 1;
            v42 = v49;
        } while (v42 < v40->f0x8_32);
    }
    return ((uint64_t)v40 & 0xffffffffffffff00) | 1;
}
