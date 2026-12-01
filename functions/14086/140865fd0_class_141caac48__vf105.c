/* class_141caac48::vf105 @ 0x140865fd0
 * name: class_141caac48::vf105 (vtable); C name class_141caac48__vf105
 * 1186 bytes, 76 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086600e (indirect)
 *   0x140866063 (indirect)
 *   0x140866088 sub_1402d7bd0
 *   0x1408660b1 sub_140324c10
 *   0x1408660d0 sub_1406ce680
 *   0x1408661a9 sub_1402d7bd0
 *   0x1408661cb sub_140324c10
 *   0x1408661f2 sub_1408751a0
 *   0x1408662a7 sub_1402d7bd0
 *   0x1408662c9 sub_140324c10
 *   0x140866383 sub_1402d7bd0
 *   0x1408663a5 sub_140324c10
 *   0x1408663cb sub_1408751a0
 *   0x140866421 (indirect)
 *   0x140866443 sub_140324820
 * structure: 41 ifs, 0 switches, 10 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fefa0 g_1424fefa0 read|write 4
 * class: class_141caac48 (slot 105, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 105 of 0x141caac48 vtable_141caac48 [code]
 *   slot 105 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 105 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: i32@rax class_141caac48__vf105(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141caac48::vf105 at 0x140866421, through class_141caac48::vf105
 */
struct s_140865fd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_140865fd0_32 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct class_1394 * */
    uint8_t _pad_0x70[144];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865fd0_1) == 300, "");

struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x148_64, f0x150_32, f0x154_32 */

struct s_140865fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140865fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865fd0_32) == 136, "");

struct s_140865fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865fd0_33) == 320, "");

struct s_1408751a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140865fd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140865fd0_34) == 320, "");

// 0x140865fd0 class_141caac48__vf105 (1186 bytes)
// likely: the result (heuristic)
int32_t class_141caac48__vf105(struct class_141caac48 *this, struct s_140865fd0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v7, v8, v9, v13, v15, v17, v19, v21, v23, v28, v31, v33, v35, v37, v42, v43, v46,
        v48, v50, v57, v60, v63;
    void *v3, *v18, *v27, *v34, *v38, *v49, *v56;
    int32_t v4, v5, v6, v16, v20, v24, v25, v26, v29, v30, v32, v36, v39, v40, v44, v45, v47, v51, v53,
        v54, v55, v58, v59, v61, v62;
    struct s_140865fd0_32 *v10;
    uint32_t v11, v12, v41;
    int64_t v14;
    struct s_140865fd0_33 *v22;
    struct s_140865fd0_34 *v52;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    if (a2 != NULL) {
        VCALL(a2, 6)(a2, 1) /* likely */;
        v1 = this->f0x148_64;
        v2 = v1 + ((int64_t)(int32_t)this->f0x150_32 << 3);
        v3 = (void *)v1;
        while ((uint64_t)v3 < v2) {
            if (*(uint64_u *)v3 == (uint64_t)a2) {
                if ((uint32_t)(((uint64_t)v3 - v1) >> 3) == -1) break;
                a2->f0x68_64 = (uint64_t)this;
                return 1;
            }
            v3 = v3 + 8;
        }
        this->vt->vf6(this, ~(uint32_t)(a2->f0x10_64 >> 46) & 1) /* likely */;
        v4 = this->f0x150_32;
        v5 = v4 + 1;
        this->f0x150_32 = v5;
        v6 = this->f0x154_32;
        if (v5 > v6) {
            v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
            this->f0x154_32 = v7;
            v8 = this->f0x148_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                this->f0x148_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x148_64 + ((int64_t)v4 << 3)) = a2;
        if (a3 == 0) {
            a2->f0x68_64 = (uint64_t)this;
            return 1;
        }
        v9 = sub_1406ce680();
        if (v9 != 0) {
            v10 = (struct s_140865fd0_32 *)a2->f0x50_64;
            if (v10 == NULL) {
                a2->f0x68_64 = (uint64_t)this;
                return 1;
            }
            while ((uint64_t)v10 != v9) {
                v10 = (struct s_140865fd0_32 *)v10->f0x80_64;
                if (v10 == NULL) {
                    a2->f0x68_64 = (uint64_t)this;
                    return 1;
                }
            }
        }
        local_50 = 0;
        *(uint64_u *)local_48 = 0;
        v11 = *(uint32_u *)&g_1424fefa0 + 1;
        *(uint32_u *)&g_1424fefa0 = v11;
        shadow_3 = (uint64_t)a2;
        if ((int32_t)a2->f0x108_32 < 1) {
            v12 = v11;
            v13 = 0;
            v14 = 0;
        } else {
            local_58 = 0;
            shadow_3 = (uint64_t)a2;
            v15 = 0;
            v12 = v11;
            v16 = 0;
            v13 = 0;
            v14 = 0;
            do {
                v17 = a2->f0x100_64 + v15;
                v18 = (void *)(v17 + 8);
                if (*(int32_u *)v18 < 1) goto continue_b31;
                v19 = 0;
                v20 = 0;
                do {
                    v21 = *(uint64_u *)v17 + v19;
                    v22 = *(ptr_u *)v21;
                    if (v22 == NULL) goto continue_b29;
                    if (v22->f0x13c_32 == v12) goto continue_b29;
                    v22->f0x13c_32 = v12;
                    v23 = *(uint64_u *)v21;
                    v24 = *(uint32_u *)local_48;
                    v25 = v24 + 1;
                    *(uint32_u *)local_48 = v25;
                    v26 = *(uint32_u *)&local_48[4];
                    if (v25 <= v26) {
                        v27 = (void *)local_50;
                    } else {
                        v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 8);
                        *(uint32_u *)&local_48[4] = v28;
                        v27 = (void *)local_50;
                        if (v27 != NULL || (int32_t)v28 >= 1) {
                            v27 = (void *)sub_140324c10(v27, (uint32_t)(v28 << 3), 8) /* likely */;
                            local_50 = (uint64_t)v27;
                        }
                    }
                    *(uint64_u *)(v27 + ((int64_t)v24 << 3)) = v23;
                    sub_1408751a0(*(uint64_u *)v21, &local_50, 0, 1);
                    v12 = *(uint32_u *)&g_1424fefa0;
                    v13 = *(uint32_u *)local_48;
                    v14 = *(uint32_u *)&local_48[4];
                continue_b29:
                    v29 = v20 + 1;
                    v19 = v19 + 16;
                    v20 = v29;
                } while (v20 < *(int32_u *)v18);
                v15 = local_58;
                a2 = (struct s_140865fd0_1 *)shadow_1;
            continue_b31:
                v30 = v16 + 1;
                v15 = v15 + 72;
                local_58 = v15;
                v16 = v30;
            } while (v16 < (int32_t)a2->f0x108_32);
            a2 = (struct s_140865fd0_1 *)shadow_3;
        }
        if ((int32_t)a2->f0x118_32 >= 1) {
            v31 = 0;
            v32 = 0;
            do {
                v33 = a2->f0x110_64 + v31;
                v34 = (void *)(v33 + 16);
                if (*(int32_u *)v34 < 1) goto continue_b49;
                v35 = 0;
                v36 = 0;
                do {
                    v37 = *(uint64_u *)(v35 + *(uint64_u *)(v33 + 8));
                    if (v37 == 0) goto continue_b47;
                    if ((int32_t)v13 >= 1) {
                        v38 = (void *)local_50;
                        v39 = 0;
                        do {
                            if (*(uint64_u *)v38 == v37) goto continue_b47;
                            v40 = v39 + 1;
                            v38 = v38 + 8;
                            v39 = v40;
                        } while (v39 < (int32_t)v13);
                    }
                    v41 = v13 + 1;
                    *(uint32_u *)local_48 = v41;
                    if ((int32_t)v41 > (int32_t)v14) {
                        v42 = sub_1402d7bd0(v41, v14, 8);
                        *(uint32_u *)&local_48[4] = v42;
                        v43 = local_50;
                        if (v43 != 0 || (int32_t)v42 >= 1) {
                            local_50 = sub_140324c10(v43, (uint32_t)(v42 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(local_50 + ((int64_t)(int32_t)v13 << 3)) = v37;
                    v13 = *(uint32_u *)local_48;
                    v14 = *(uint32_u *)&local_48[4];
                continue_b47:
                    v44 = v36 + 1;
                    v35 = v35 + 8;
                    v36 = v44;
                } while (v36 < *(int32_u *)v34);
                a2 = (struct s_140865fd0_1 *)shadow_3;
            continue_b49:
                v45 = v32 + 1;
                v31 = v31 + 88;
                v32 = v45;
            } while (v32 < (int32_t)a2->f0x118_32);
            v12 = *(uint32_u *)&g_1424fefa0;
        }
        if ((int32_t)a2->f0x128_32 >= 1) {
            v46 = 0;
            v47 = 0;
            do {
                v48 = a2->f0x120_64 + v46;
                v49 = (void *)(v48 + 16);
                if (*(int32_u *)v49 < 1) goto continue_b65;
                v50 = 0;
                v51 = 0;
                do {
                    v52 = *(ptr_u *)(v50 + *(uint64_u *)(v48 + 8));
                    if (v52 == NULL) goto continue_b63;
                    if (v52->f0x13c_32 == v12) goto continue_b63;
                    v52->f0x13c_32 = v12;
                    v53 = *(uint32_u *)local_48;
                    v54 = v53 + 1;
                    *(uint32_u *)local_48 = v54;
                    v55 = *(uint32_u *)&local_48[4];
                    if (v54 <= v55) {
                        v56 = (void *)local_50;
                    } else {
                        v57 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 8);
                        *(uint32_u *)&local_48[4] = v57;
                        v56 = (void *)local_50;
                        if (v56 != NULL || (int32_t)v57 >= 1) {
                            v56 = (void *)sub_140324c10(v56, (uint32_t)(v57 << 3), 8) /* likely */;
                            local_50 = (uint64_t)v56;
                        }
                    }
                    *(ptr_u *)(v56 + ((int64_t)v53 << 3)) = v52;
                    sub_1408751a0(v52, &local_50, 0, 1);
                    v12 = *(uint32_u *)&g_1424fefa0;
                    v13 = *(uint32_u *)local_48;
                continue_b63:
                    v58 = v51 + 1;
                    v50 = v50 + 8;
                    v51 = v58;
                } while (v51 < *(int32_u *)v49);
                a2 = (struct s_140865fd0_1 *)shadow_3;
            continue_b65:
                v59 = v47 + 1;
                v46 = v46 + 56;
                v47 = v59;
            } while (v47 < (int32_t)a2->f0x128_32);
        }
        this = (struct class_141caac48 *)shadow_0;
        if ((int32_t)v13 >= 1) {
            v60 = 0;
            v61 = 0;
            do {
                this->vt->vf105(this, *(uint64_u *)(v60 + local_50), 0) /* likely */;
                v62 = v61 + 1;
                v60 = v60 + 8;
                v61 = v62;
            } while (v61 < *(int32_u *)local_48);
        }
        *(uint64_u *)local_48 = 0;
        v63 = local_50;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
        }
        a2 = (struct s_140865fd0_1 *)shadow_1;
        a2->f0x68_64 = (uint64_t)this;
        return 1;
    }
    return 0;
}
