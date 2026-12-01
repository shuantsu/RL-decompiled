/* sub_140706510 @ 0x140706510
 * 1074 bytes, 49 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407065a0 sub_14070ac00
 *   0x1407065f6 sub_14070ac00
 *   0x14070666c sub_14070ac00
 *   0x140706691 sub_14070ac00
 *   0x1407066cb sub_14070ac00
 *   0x1407066f4 sub_14070ac00
 *   0x1407067ee sub_14070ac00
 *   0x14070681e (indirect)
 *   0x14070689a (indirect)
 *   0x1407068af (indirect)
 *   0x1407068bb sub_14059cf60
 *   0x1407068f0 sub_140381900
 * structure: 22 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140706510(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140706510_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140706510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140706510_32 * */
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[15];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[7];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706510_0) == 248, "");

struct s_140706510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140706510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706510_1) == 72, "");

struct s_140706510_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706510_32) == 8, "");

struct s_140706510_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140706510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706510_33) == 72, "");

struct s_140706510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* pointer */
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706510_34) == 588, "");

struct s_140706510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140706510_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706510_35) == 104, "");

struct s_140706510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706510_36) == 128, "");

struct s_14059cf60_0; /* likely: accessed elsewhere (types.h) */

struct s_140706510_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14059cf60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706510_37) == 648, "");

struct s_140706510_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140706510_38) == 8, "");

// 0x140706510 sub_140706510 (1074 bytes)
// likely: the result (heuristic)
float sub_140706510(struct s_140706510_0 *a1, struct s_140706510_1 *a2, uint128_t a3)
{
    int32_t v1, v28, v31;
    struct s_140706510_32 *v2;
    int64_t v3, v6, v11, v30;
    void *v4, *v22, *v26, *v29;
    uint64_t v5, v7, v24, v25;
    float v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t v10, v35, v39;
    uint32_t v21;
    struct s_140706510_33 *v23;
    struct s_140706510_34 *v27;
    struct s_14059cf60_0 *v32, *v34;
    struct s_140706510_37 *v33;
    bool v36, v38;
    struct s_140706510_38 *v37;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0xd0_32;
    if (v1 != 0) {
        if (v1 >= 2) {
            v2 = (struct s_140706510_32 *)a1->f0xc8_64;
            if (!(v2->f0x0_f32 >= as_f32((uint32_t)a3))) {
                v3 = (uint32_t)(v1 - 1);
                if (as_f32((uint32_t)a3) >= *(float_u *)((void *)v2 + (int64_t)v1 * 28 - 28)) {
                    sub_14070ac00(a1, a2, v3, shadow_0, &shadow_3, 0, 0);
                    return as_f32(shadow_3);
                }
                v4 = (void *)v2 + 28;
                v5 = 1;
                v6 = 1;
                for (;;) {
                    if (*(float_u *)v4 > as_f32((uint32_t)a3)) break;
                    v6 = v6 + 1;
                    if (v6 >= v1) {
                        sub_14070ac00(a1, a2, v3, shadow_0, &shadow_3, 0, 0);
                        return as_f32(shadow_3);
                    }
                    v4 = v4 + 28;
                    v5 = (uint32_t)v5 + 1;
                }
                v7 = (int64_t)(int32_t)v5 * 28 + (uint64_t)v2;
                v8 = *(float_u *)(v7 - 28);
                v9 = *(float_u *)v7 - v8;
                if (v9 > 0.0f) {
                    v10 = *(uint8_t *)(v7 - 4);
                    if (v10 != 2) {
                        v11 = (uint32_t)(v5 - 1);
                        v12 = (as_f32((uint32_t)a3) - v8) / v9;
                        if (v10 == 0) {
                            sub_14070ac00(a1, a2, v11, shadow_0, &local_60, 0, 0);
                            sub_14070ac00(a1, a2, (uint32_t)v5, shadow_0, &shadow_3, 0, 0);
                            return (as_f32(shadow_3) - as_f32(local_60)) * v12 + as_f32(local_60);
                        }
                        sub_14070ac00(a1, a2, v11, shadow_0, &local_68, 0, &shadow_3);
                        sub_14070ac00(a1, a2, (uint32_t)v5, shadow_0, &local_60, &local_64, 0);
                        v13 = v12 * v12;
                        v14 = v13 * 3.0f;
                        v15 = v13 * v12;
                        v16 = v15 + v15;
                        v17 = v15 - v13;
                        v18 = v15 - (v13 + v13) + v12;
                        v19 = (v14 - v16) * as_f32(local_60);
                        v20 = (v16 - v14 + 1.0f) * as_f32(local_68);
                        if (a1->f0xd8_8 != 2) {
                            v21 = as_u32(as_f32(shadow_3) * v9 * v18 + v20 + as_f32(local_64) * v9 * v17 + v19);
                        } else {
                            v21 = as_u32(v20 + v18 * as_f32(shadow_3) + v17 * as_f32(local_64) + v19);
                        }
                        return as_f32(v21);
                    }
                }
                sub_14070ac00(a1, a2, (uint32_t)(v5 - 1), shadow_0, &shadow_3, 0, 0);
                return as_f32(shadow_3);
            }
        }
        v22 = (void *)a1->f0xf0_64;
        if (*(uint64_u *)v22 == 0 || a2 == NULL) {
            return *(float_u *)(a1->f0xc8_64 + 4);
        }
        v23 = (struct s_140706510_33 *)a2->f0x40_64;
        v24 = VCALL(v23, 78)(v23) /* likely */;
        v25 = *(uint64_u *)v22;
        if (v25 == 0) {
            v26 = NULL;
        } else {
            v27 = *(ptr_u *)(a2->f0x40_64 + 64);
            v28 = v27->f0x248_32;
            if (v28 < 1) {
                v26 = NULL;
            } else {
                v29 = (void *)v27->f0x240_64;
                v30 = 0;
                v31 = 0;
                for (;;) {
                    if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v29 + (v30 << 3)) + 96) + 120) == v25) break;
                    v30 = v30 + 1;
                    if (v30 >= v28) {
                        v26 = NULL;
                        goto L_b31;
                    }
                    v31 = v31 + 1;
                }
                v26 = *(ptr_u *)(v29 + ((int64_t)v31 << 3));
            }
        }
    L_b31:
        if (v24 == 0 || v26 == NULL) {
            return *(float_u *)(a1->f0xc8_64 + 4);
        }
        if (VCALL(v26, 78)(v26) /* likely */ == 0) {
            return *(float_u *)(a1->f0xc8_64 + 4);
        }
        v32 = (struct s_14059cf60_0 *)VCALL(v26, 78)(v26) /* likely */;
        v33 = (struct s_140706510_37 *)sub_14059cf60(v32);
        if (v33 != NULL) {
            v34 = (struct s_14059cf60_0 *)v33->f0x280_64;
            v32 = v34 != NULL ? v34 : v32;
        }
        v35 = a1->f0xe8_8;
        v36 = v35 == 0;
        if (v36 || (uint8_t)(v35 - 1) < 2) {
            v37 = (void *)v32 + 144;
            if (v36) {
                return as_f32(v37->f0x0_32);
            }
            v38 = v35 == 1;
        } else {
            v37 = (struct s_140706510_38 *)sub_140381900((void *)v32 + 156, local_5c);
            v39 = a1->f0xe8_8;
            if (v39 == 3) {
                return as_f32(v37->f0x0_32);
            }
            v38 = v39 == 4;
        }
        if (v38) {
            return as_f32(v37->f0x4_32);
        }
        v37 = (void *)v37 + 8;
        return as_f32(v37->f0x0_32);
    }
    return 0.0f;
}
