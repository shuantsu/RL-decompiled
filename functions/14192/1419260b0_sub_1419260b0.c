/* sub_1419260b0 @ 0x1419260b0
 * 1566 bytes, 47 blocks, 387 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01590
 * calls:
 *   0x141926135 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14192613b sub_141747170
 *   0x141926149 (indirect)
 *   0x141926170 sub_141747170
 *   0x141926181 (indirect)
 *   0x1419261b3 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141926302 sub_141788740
 *   0x14192632c sub_1417b0f80
 *   0x14192638c memcpy (import)
 *   0x1419264f3 sub_14177bcf0
 *   0x141926668 sub_14177bcf0
 *   0x14192669a __security_check_cookie
 * structure: 29 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1419260b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419248f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1419260b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_2) == 16, "");

struct s_1419260b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_1419260b0_36 * */
            uint64_t f0x18_64; /* struct s_1419260b0_37 * */
            uint64_t f0x20_64; /* struct s_1419260b0_35 * */
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64; /* struct s_1419260b0_32 * */
            uint64_t f0x58_64; /* struct s_1419260b0_39 * */
            uint64_t f0x60_64; /* struct s_1419260b0_40 * */
            uint64_t f0x68_64; /* struct s_1419260b0_41 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[56];
            uint32_t f0x44_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_0) == 112, "");

struct s_1419260b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_32) == 16, "");

struct s_1419260b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_33) == 60, "");

struct s_1419260b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_34) == 12, "");

struct s_1419260b0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_35) == 16, "");

struct s_1419260b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_36) == 17, "");

struct s_1419260b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1419260b0_38 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_37) == 40, "");

struct s_1419260b0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_38) == 12, "");

struct s_1419260b0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_39) == 12, "");

struct s_1419260b0_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_40) == 12, "");

struct s_1419260b0_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419260b0_41) == 12, "");

// 0x1419260b0 sub_1419260b0 (1566 bytes)
// likely: the result (heuristic)
int32_t sub_1419260b0(struct s_1419260b0_0 *a1, void *a2, struct s_1419260b0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v5, v7, v26, v51;
    struct s_1419260b0_32 *v2, *v8, *v35, *v53;
    void *v3, *v4, *v6, *v28;
    struct s_1419260b0_33 *v9;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v40, v41, v42, v43,
        v57, v58, v59, v60;
    struct s_1419260b0_2 *v25;
    struct s_1419260b0_34 *v27;
    struct s_1419260b0_35 *v29, *v45, *v62;
    struct s_1419260b0_36 *v30;
    uint32_t v31, v32, v36, v44, v47, v48, v49, v52, v61;
    struct s_1419260b0_37 *v33, *v50;
    struct s_1419260b0_38 *v34;
    struct s_1419260b0_39 *v37, *v54;
    struct s_1419260b0_40 *v38, *v55;
    struct s_1419260b0_41 *v39, *v56;
    uint8_t v46;
    uint64_t local_138;
    uint64_t local_128;
    uint64_t local_118;
    uint128_t local_110;
    uint128_t local_100;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;

    local_118 = 0xfffffffffffffffe;
    v1 = a4;
    a1->f0x40_64 = 0;
    a1->f0x8_32 = a1->f0x8_32 & 0xfffffff3;
    if (a4 > a1->f0x48_32) {
        v2 = (struct s_1419260b0_32 *)a1->f0x50_64;
        if (v2 != NULL) {
            v3 = (void *)v2 - 8;
            eh_vector_destructor_iterator(v2, 16, *(uint64_u *)v3, AK__TempAlloc__DumpTempAllocsToFile);
            v4 = (void *)sub_141747170();
            VCALL(v4, 3)(v4, v3) /* likely */;
            a1->f0x50_64 = 0;
        }
        v5 = mulhi_u64(v1, 16) != 0 ? 0xffffffffffffffff : v1 << 4;
        v6 = (void *)sub_141747170();
        v7 = VCALL(v6, 0)(v6, v5 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v5 + 8, 0) /* likely */;
        local_128 = v7;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            *(uint64_u *)v7 = v1;
            v8 = (struct s_1419260b0_32 *)(v7 + 8);
            local_138 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(v8, 16, v1, sub_1402d4060);
        }
        a1->f0x50_64 = (uint64_t)v8;
    }
    a1->f0x48_32 = a4;
    v9 = (struct s_1419260b0_33 *)a5;
    if (v9 == NULL) {
        memcpy(a1->f0x50_64, a3, v1 << 4) /* likely */;
    } else {
        v10 = v9->f0x0_f32;
        local_e8 = as_u32(v10);
        v11 = v9->f0x4_f32;
        local_d8 = as_u32(v11);
        v12 = v9->f0x8_f32;
        local_c8 = as_u32(v12);
        v13 = v9->f0x34_f32;
        v14 = v9->f0x30_f32;
        v15 = v9->f0x38_f32;
        v16 = as_f32(as_u32(v13 * v11 + v14 * v10 + v15 * v12) ^ 0x80000000);
        local_b8 = as_u32(v16);
        v17 = v9->f0x10_f32;
        local_e4 = as_u32(v17);
        v18 = v9->f0x14_f32;
        local_d4 = as_u32(v18);
        v19 = v9->f0x18_f32;
        local_c4 = as_u32(v19);
        v20 = as_f32((uint32_t)((uint128_t)as_u32(v17 * v14 + v18 * v13 + v19 * v15) ^ 0x80000000));
        local_b4 = as_u32(v20);
        v21 = v9->f0x20_f32;
        local_e0 = as_u32(v21);
        v22 = v9->f0x24_f32;
        local_d0 = as_u32(v22);
        v23 = v9->f0x28_f32;
        local_c0 = as_u32(v23);
        v24 = as_f32(as_u32(v21 * v14 + v22 * v13 + v23 * v15) ^ 0x80000000);
        local_b0 = as_u32(v24);
        local_dc = 0;
        local_cc = 0;
        local_bc = 0;
        local_ac = 0x3f800000;
        if (a4 != 0) {
            v25 = a3;
            do {
                v26 = (uint64_t)v25 - (uint64_t)a3 + a1->f0x50_64;
                sub_141788740(&local_e8, &local_110);
                local_a8 = local_110;
                local_98 = local_100;
                local_88 = local_f0;
                v27 = (struct s_1419260b0_34 *)sub_1417b0f80(v25, &local_128, &local_a8);
                *(uint64_u *)v26 = v27->f0x0_64;
                v28 = (void *)(v26 + 8);
                *(uint32_u *)v28 = v27->f0x8_32;
                *(float_u *)(v26 + 12) = v25->f0xc_f32 - (v20 * *(float_u *)(v26 + 4) + v16 * *(float_u *)v26 + v24 * *(float_u *)v28);
                v25 = (void *)v25 + 16;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    }
    v29 = *(ptr_u *)a2;
    a1->f0x20_64 = (uint64_t)v29;
    v30 = (struct s_1419260b0_36 *)a1->f0x10_64;
    if (v30 != NULL) {
        if ((v30->f0x10_8 & 4) != 0 && (a1->f0x8_8 & 0x10) == 0) {
            if (v29->f0x4_32 != 0) {
                v29->f0x4_32 = 0;
            }
            v31 = (uint32_t)1 << ((uint8_t)a1->f0x48_32 & 0x1f);
            v32 = v31 - 1;
            v33 = (struct s_1419260b0_37 *)a1->f0x18_64;
            v34 = (struct s_1419260b0_38 *)v33->f0x18_64;
            a1->f0x58_64 = v33->f0x20_64 + (uint64_t)v34->f0x0_32 * 12;
            a1->f0x60_64 = v33->f0x20_64 + (uint64_t)v34->f0x4_32 * 12;
            a1->f0x68_64 = v33->f0x20_64 + (uint64_t)v34->f0x8_32 * 12;
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v35 = (struct s_1419260b0_32 *)a1->f0x50_64;
            if (v31 != 1) {
                v36 = 1;
                do {
                    if ((v32 & v36) == 0) goto continue_b24;
                    v37 = (struct s_1419260b0_39 *)a1->f0x58_64;
                    v38 = (struct s_1419260b0_40 *)a1->f0x60_64;
                    v39 = (struct s_1419260b0_41 *)a1->f0x68_64;
                    v40 = v35->f0x4_f32;
                    v41 = v35->f0x0_f32;
                    v42 = v35->f0x8_f32;
                    v43 = v35->f0xc_f32;
                    if (!(v40 * v37->f0x4_f32 + v41 * v37->f0x0_f32 + v42 * v37->f0x8_f32 + v43 > 0.0f)) goto continue_b24;
                    if (v40 * v38->f0x4_f32 + v41 * v38->f0x0_f32 + v42 * v38->f0x8_f32 + v43 > 0.0f) {
                        if (v40 * v39->f0x4_f32 + v41 * v39->f0x0_f32 + v42 * v39->f0x8_f32 + v43 > 0.0f) {
                            return 1;
                        }
                    }
                continue_b24:
                    v44 = v36 << 1;
                    v36 = v44;
                    v35 = (void *)v35 + 16;
                } while (v36 <= v32);
            }
            a1->f0x8_32 = a1->f0x8_32 | 4;
            v45 = (struct s_1419260b0_35 *)a1->f0x20_64;
            if (v45->f0x4_32 == v45->f0x0_32) {
                sub_14177bcf0(v45, 1);
            }
            *(uint32_u *)(v45->f0x8_64 + ((uint64_t)v45->f0x4_32 << 2)) = 0;
            v45->f0x4_32 = v45->f0x4_32 + 1;
            return 1;
        }
    }
    v46 = a1->f0x8_32;
    if ((v46 & 2) != 0) {
        if ((v46 & 1) != 0) {
            if (v29->f0x4_32 == 0) {
                return 0;
            }
            v47 = *(uint32_u *)v29->f0x8_64;
            v29->f0x4_32 = 0;
            v48 = (uint32_t)1 << ((uint8_t)a1->f0x48_32 & 0x1f);
            v49 = v48 - 1;
            v50 = (struct s_1419260b0_37 *)a1->f0x18_64;
            v51 = v50->f0x18_64 + (uint64_t)v47 * 12;
            a1->f0x58_64 = v50->f0x20_64 + (uint64_t)*(uint32_u *)v51 * 12;
            a1->f0x60_64 = v50->f0x20_64 + (uint64_t)*(uint32_u *)(v51 + 4) * 12;
            a1->f0x68_64 = v50->f0x20_64 + (uint64_t)*(uint32_u *)(v51 + 8) * 12;
            a1->f0x44_32 = a1->f0x44_32 + 1;
            if (v48 != 1) {
                v52 = 1;
                v53 = (struct s_1419260b0_32 *)a1->f0x50_64;
                do {
                    if ((v49 & v52) == 0) goto continue_b37;
                    v54 = (struct s_1419260b0_39 *)a1->f0x58_64;
                    v55 = (struct s_1419260b0_40 *)a1->f0x60_64;
                    v56 = (struct s_1419260b0_41 *)a1->f0x68_64;
                    v57 = v53->f0x4_f32;
                    v58 = v53->f0x0_f32;
                    v59 = v53->f0x8_f32;
                    v60 = v53->f0xc_f32;
                    if (!(v57 * v54->f0x4_f32 + v58 * v54->f0x0_f32 + v59 * v54->f0x8_f32 + v60 > 0.0f)) goto continue_b37;
                    if (v57 * v55->f0x4_f32 + v58 * v55->f0x0_f32 + v59 * v55->f0x8_f32 + v60 > 0.0f) {
                        if (!(v57 * v56->f0x4_f32 + v58 * v56->f0x0_f32 + v59 * v56->f0x8_f32 + v60 > 0.0f)) goto continue_b37;
                        if ((a1->f0x8_8 & 4) == 0) {
                            return 0;
                        }
                        return 1;
                    }
                continue_b37:
                    v61 = v52 << 1;
                    v52 = v61;
                    v53 = (void *)v53 + 16;
                } while (v52 <= v49);
            }
            a1->f0x8_32 = a1->f0x8_32 | 0xc;
            v62 = (struct s_1419260b0_35 *)a1->f0x20_64;
            if (v62->f0x4_32 == v62->f0x0_32) {
                sub_14177bcf0(v62, 1);
            }
            *(uint32_u *)(v62->f0x8_64 + ((uint64_t)v62->f0x4_32 << 2)) = v47;
            v62->f0x4_32 = v62->f0x4_32 + 1;
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
    }
    if (v29->f0x4_32 == 0) {
        return 0;
    }
    v29->f0x4_32 = 0;
    return 0;
}
