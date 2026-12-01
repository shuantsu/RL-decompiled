/* sub_14190dde0 @ 0x14190dde0
 * 1666 bytes, 51 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190df55 sub_141921c00
 *   0x14190e129 sub_141942e40
 *   0x14190e16d (indirect)
 *   0x14190e17e sub_1417ead80
 *   0x14190e221 (indirect)
 *   0x14190e237 sub_141942e40
 *   0x14190e259 sub_141942e60
 *   0x14190e26c (indirect)
 *   0x14190e278 (indirect)
 *   0x14190e296 (indirect)
 *   0x14190e311 (indirect)
 *   0x14190e3be (indirect)
 *   0x14190e3f2 sub_141942ef0
 * structure: 27 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14190dde0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i8 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190dde0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190dde0_1) == 12, "");

struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0xc_8, f0x68_32, f0x84_32, f0x248_64, f0x250_64, f0x278_64, f0x290_64, f0x2c0_64, f0x3e8_64, f0x4c8_64, f0x4d0_64, f0x4d8_64, f0x558_64 */

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32 */

struct s_14190dde0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190dde0_32) == 12, "");

struct s_141942ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_141942ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417ead80_0; /* likely: accessed elsewhere (types.h) */

struct s_14190dde0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190dde0_33) == 12, "");

struct s_14190dde0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190dde0_34) == 12, "");

struct s_14190dde0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190dde0_35) == 12, "");

struct s_14190dde0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190dde0_36) == 12, "");

struct s_14190dde0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190dde0_37) == 12, "");

// 0x14190dde0 sub_14190dde0 (1666 bytes)
// likely: that there is no result (heuristic)
void sub_14190dde0(struct class_1420a2590 *this, struct s_14190dde0_1 *a2, uint64_t a3, uint128_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    struct class_14207d4d0 *v1;
    float v2, v3, v4, v10, v13, v14, v15, v16, v18, v25, v26, v27, v29, v30, v31, v32, v40, v41, v46,
        v47, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72;
    int64_t v5;
    uint64_t v6, v7, v8, v12, v17, v23, v28, v33, v34, v37, v49;
    uint32_t v9, v19, v22, v52, v58;
    void *v11, *v35, *v36, *v38, *v39, *v43, *v45, *v50, *v51, *v54, *v55, *v56;
    int32_t v20;
    uint8_t v21;
    struct s_14190dde0_32 *v24;
    struct s_141942ef0_0 *v42, *v53;
    struct s_141942ef0_1 *v44;
    struct s_14190dde0_33 *v48;
    struct s_14190dde0_36 *v57;
    struct s_14190dde0_37 *v59;
    struct s_14190dde0_35 *v60;
    struct s_14190dde0_34 *v68;
    uint8_t local_d8[8];
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    if ((this->f0xc_8 & 2) != 0) {
        return;
    }
    v1 = *(ptr_u *)(this->f0x3e8_64 + 8);
    v2 = as_f32(a6);
    shadow_0 = 0;
    v3 = v1->f0xb8_f32;
    if (!(v2 > 0.0f)) {
        return;
    }
    v4 = v2 * v2;
    this->f0x4d0_64 = this->f0x4c8_64;
    v5 = this->f0x250_64 - this->f0x248_64;
    v6 = v5 >> 4;
    *(uint64_u *)local_c8 = v6;
    if ((uint32_t)((uint64_t)v5 >> 4) == 0) {
        return;
    }
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0.0f;
    do {
        v11 = (void *)this->f0x248_64;
        if ((*(uint16_u *)(v7 + this->f0x278_64) & 0x401) == 0) {
            v12 = v8 + (uint64_t)v11;
            v13 = *(float_u *)v12 - a2->f0x0_f32;
            v14 = *(float_u *)(v12 + 4) - a2->f0x4_f32;
            v15 = *(float_u *)(v12 + 8) - a2->f0x8_f32;
            v16 = v13 * v13 + v14 * v14 + v15 * v15;
            if (!(v16 >= v4)) {
                v17 = this->f0x4d0_64;
                *(uint32_u *)local_d8 = v9;
                shadow_0 = 1;
                *(float_u *)&local_d8[4] = 1.0f - v16 / v4;
                if (this->f0x4d8_64 > v17) {
                    a3 = (a3 & 0xffffffffffffff00) | 1;
                } else {
                    sub_141921c00((void *)this + 1224, (uint32_t)(((int64_t)(v17 - this->f0x4c8_64) >> 3 << 1) + 2));
                    v6 = *(uint64_u *)local_c8;
                    a2 = (struct s_14190dde0_1 *)shadow_1;
                    a3 = shadow_0;
                }
                *(uint64_u *)this->f0x4d0_64 = *(uint64_u *)local_d8;
                this->f0x4d0_64 = this->f0x4d0_64 + 8;
                v18 = *(float_u *)(v12 + 12);
                if (!f32_lessgreater(v18, 0.0f)) goto continue_b11;
                v10 = v10 + 1.0f / v18;
                goto continue_b11;
            }
        }
        a3 = shadow_0;
    continue_b11:
        v19 = v9 + 1;
        v7 = v7 + 2;
        v8 = v8 + 16;
        v9 = v19;
    } while (v9 < (uint32_t)v6);
    if ((uint8_t)a3 == 0) {
        return;
    }
    v20 = a7;
    if (v20 < 0) {
        return;
    }
    if (v20 < 2) {
        if (f32_lessgreater(v10, 0.0f)) {
            a4 = insert128(a4, as_u32(as_f32((uint32_t)a4) / v10), 0, 32);
        }
    } else if (v20 != 2) {
        if (v20 != 5) {
            return;
        }
    }
    v21 = a5;
    if ((uint32_t)((this->f0x4d0_64 - this->f0x4c8_64) >> 3) != 0) {
        v22 = 0;
        for (;;) {
            a3 = this->f0x4c8_64;
            v23 = a3 + ((uint64_t)v22 << 3);
            v6 = *(uint32_u *)v23;
            if (v21 == 0) {
                v24 = (struct s_14190dde0_32 *)shadow_2;
                v25 = v24->f0x8_f32;
                v26 = as_f32(v24->f0x4_32);
                v27 = as_f32(v24->f0x0_32);
            } else {
                v28 = (v6 << 4) + this->f0x248_64;
                v25 = *(float_u *)(v28 + 8) - a2->f0x8_f32;
                v26 = *(float_u *)(v28 + 4) - a2->f0x4_f32;
                v27 = *(float_u *)v28 - a2->f0x0_f32;
            }
            local_b0 = as_u32(v25);
            local_b4 = as_u32(v26);
            local_b8 = as_u32(v27);
            v29 = f32_sqrt(v26 * v26 + v27 * v27 + v25 * v25);
            if (!f32_lessgreater(v29, 0.0f)) {
                v30 = v26;
            } else {
                v31 = as_f32((uint32_t)a4) * *(float_u *)(v23 + 4) / v29;
                v32 = v27 * v31;
                v30 = v26 * v31;
                v25 = v25 * v31;
                local_b8 = as_u32(v32);
                local_b4 = as_u32(v30);
                local_b0 = as_u32(v25);
                v27 = v32;
            }
            if (v20 != 0) {
                if (v20 == 1 || v20 == 2) {
                    v33 = v6 * 12;
                    v34 = v33 + this->f0x290_64;
                    *(float_u *)v34 = v27 + *(float_u *)v34;
                    v35 = (void *)(v34 + 4);
                    *(float_u *)v35 = as_f32(local_b4) + *(float_u *)v35;
                    v36 = (void *)(v34 + 8);
                    *(float_u *)v36 = as_f32(local_b0) + *(float_u *)v36;
                    goto L_b31;
                }
                if (v20 != 5) {
                    return;
                }
            }
            v33 = v6 * 12;
            v37 = v33 + this->f0x290_64;
            v38 = (void *)(v37 + 8);
            v39 = (void *)(v37 + 4);
            v40 = v30 * v3 + *(float_u *)v39;
            v41 = v27 * v3 + *(float_u *)v37;
            *(float_u *)v38 = v25 * v3 + *(float_u *)v38;
            *(float_u *)v39 = v40;
            *(float_u *)v37 = v41;
        L_b31:
            v42 = (struct s_141942ef0_0 *)this->f0x558_64;
            if (v42 != NULL) {
                v43 = (void *)sub_141942e40(v42);
                v44 = (struct s_141942ef0_1 *)this->f0x2c0_64;
                v45 = *(ptr_u *)v43;
                v46 = as_f32(local_b4) * v3;
                *(float_u *)local_c8 = as_f32(local_b8) * v3;
                v47 = as_f32(local_b0) * v3;
                *(float_u *)&local_c8[4] = v46;
                local_c0 = as_u32(v47);
                v48 = (struct s_14190dde0_33 *)sub_1417ead80(VTCALL(v45, 2)(v43, local_a8) /* likely */, local_d8, local_c8);
                v49 = v33 + (uint64_t)v44;
                *(float_u *)v49 = v48->f0x0_f32 + *(float_u *)v49;
                v50 = (void *)(v49 + 4);
                *(float_u *)v50 = v48->f0x4_f32 + *(float_u *)v50;
                v51 = (void *)(v49 + 8);
                *(float_u *)v51 = v48->f0x8_f32 + *(float_u *)v51;
                v6 = (uint64_t)local_d8;
                a3 = (uint64_t)local_c8;
            }
            v52 = v22 + 1;
            if (v52 >= (uint32_t)((this->f0x4d0_64 - this->f0x4c8_64) >> 3)) break;
            v22 = v52;
            a2 = (struct s_14190dde0_1 *)shadow_1;
        }
    }
    this->vt->vf93(this, v6, a3) /* likely */;
    v53 = (struct s_141942ef0_0 *)this->f0x558_64;
    if (v53 == NULL) {
        return;
    }
    v54 = (void *)sub_141942e40(v53);
    if ((uint32_t)((this->f0x4d0_64 - this->f0x4c8_64) >> 3) == 0) {
        return;
    }
    v55 = (void *)sub_141942e60(this->f0x558_64);
    v56 = *(ptr_u *)v55;
    VTCALL(v56, 87)(v55, v56) /* likely */;
    if ((int8_t)VCALL(v54, 30)(v54) /* likely */ >= 0) {
        if (v21 == 0) {
            v57 = (struct s_14190dde0_36 *)shadow_2;
            v58 = v57->f0x4_32;
            local_b8 = v57->f0x0_32;
            local_b0 = v57->f0x8_32;
            local_b4 = v58;
            v59 = (struct s_14190dde0_37 *)VCALL(v54, 1)(v54, local_c8) /* likely */;
            v60 = (struct s_14190dde0_35 *)shadow_1;
            v61 = v59->f0x4_f32 - v60->f0x4_f32;
            v62 = v59->f0x0_f32 - v60->f0x0_f32;
            v63 = v59->f0x8_f32 - v60->f0x8_f32;
            v64 = as_f32(local_b8);
            v65 = as_f32(local_b4);
            v66 = as_f32(local_b0);
            v67 = v61 * v61 + v62 * v62 + v63 * v63;
        } else {
            v68 = (struct s_14190dde0_34 *)VCALL(v54, 1)(v54, local_c8) /* likely */;
            v60 = (struct s_14190dde0_35 *)shadow_1;
            v64 = v68->f0x0_f32 - v60->f0x0_f32;
            v69 = v68->f0x4_f32 - v60->f0x4_f32;
            v70 = v68->f0x8_f32 - v60->f0x8_f32;
            local_b8 = as_u32(v64);
            local_b4 = as_u32(v69);
            local_b0 = as_u32(v70);
            v65 = v69;
            v66 = v70;
            v67 = v69 * v69 + v64 * v64 + v70 * v70;
        }
        v71 = f32_sqrt(v65 * v65 + v64 * v64 + v66 * v66);
        if (f32_lessgreater(v71, 0.0f)) {
            v72 = (1.0f - v67 / v4) * as_f32((uint32_t)a4) / v71;
            local_b8 = as_u32(v64 * v72);
            local_b4 = as_u32(v65 * v72);
            local_b0 = as_u32(v66 * v72);
        }
        VCALL(v54, 10)(v54, &local_b8, v60, (uint32_t)v20) /* likely */;
    }
    sub_141942ef0(this->f0x558_64, this->f0x2c0_64, (int64_t)(this->f0x250_64 - this->f0x248_64) >> 4, 12, this->f0x68_32);
    return;
}
