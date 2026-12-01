/* class_141cbf9e0::vf98 @ 0x14089d980
 * name: class_141cbf9e0::vf98 (vtable); C name class_141cbf9e0__vf98
 * 1428 bytes, 78 blocks, 323 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089d9d0 QueryPerformanceCounter (import)
 *   0x14089da23 (indirect)
 *   0x14089da67 (indirect)
 *   0x14089da85 QueryPerformanceCounter (import)
 *   0x14089db46 sub_1405b61e0
 *   0x14089db52 sub_1405ba710
 *   0x14089dba9 sub_1406306e0
 *   0x14089dbb5 sub_14094bd10
 *   0x14089dbd6 sub_1405b75e0
 *   0x14089dbe2 sub_1405bb330
 *   0x14089dc19 (indirect)
 *   0x14089dc56 sub_1403a9c70
 *   0x14089dc69 (indirect)
 *   0x14089dcd5 sub_1405b61e0
 *   0x14089dce1 sub_1405ba710
 *   0x14089dd1c (indirect)
 *   0x14089dd50 sub_1405c4250
 *   0x14089dd5c sub_14094bd10
 *   0x14089dd81 sub_1405b75e0
 *   0x14089dd8d sub_1405bb330
 *   0x14089ddc9 (indirect)
 *   0x14089de10 sub_1403a9c70
 *   0x14089de23 (indirect)
 *   0x14089de80 (indirect)
 *   0x14089de92 (indirect)
 * structure: 44 ifs, 0 switches, 8 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423d18b0 g_1423d18b0 read 8
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424fb9a8 g_1424fb9a8 read 8
 *   0x1424fba20 g_1424fba20 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbf9e0 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbf9e0 vtable_141cbf9e0 [code]
 * interface:
 *   signature: i32@rax class_141cbf9e0__vf98(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbf9e0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x100_64, f0x108_32, f0x150_64, f0x158_32, f0x178_8, f0x178_32, f0x17c_32, f0x180_32, f0x184_32, f0x188_32, f0x190_64, f0x198_32, f0x1b4_32 */

struct s_14089d980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[140];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d980_32) == 180, "");

struct s_14089d980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14089d980_34 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d980_33) == 156, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14089d980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089d980_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d980_34) == 136, "");

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_14089d980_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14089d980_36 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_14089d980_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d980_35) == 672, "");

struct s_14089d980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089d980_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d980_36) == 136, "");

struct s_14089d980_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14089d980_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d980_37) == 88, "");

struct s_14089d980_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089d980_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d980_38) == 136, "");

struct s_14089d980_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14089d980_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d980_39) == 648, "");

struct s_14089d980_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14089d980_41 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_14089d980_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d980_40) == 672, "");

struct s_14089d980_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089d980_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d980_41) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

// 0x14089d980 class_141cbf9e0__vf98 (1428 bytes)
// likely: the result (heuristic)
int32_t class_141cbf9e0__vf98(struct class_141cbf9e0 *this)
{
    uint32_t v1, v3, v4, v7, v35, v43, v46;
    void *v2, *v5, *v14, *v17, *v21, *v27, *v32, *v36;
    uint64_t v6, v11, v19, v20, v22, v24, v34, v37, v40, v42, v45;
    uint128_t v8;
    float v9, v10;
    int32_t v12, v23, v25, v38, v44;
    struct s_14089d980_33 *v13;
    struct s_14089d980_34 *v15;
    struct s_14089d980_35 *v16;
    struct s_14089d980_36 *v18;
    struct s_14089d980_37 *v26, *v30;
    struct s_14089d980_38 *v28;
    struct s_14089d980_39 *v29;
    struct s_14089d980_40 *v31;
    struct s_14089d980_41 *v33;
    struct class_141c4b790 *v39;
    struct class_141c4b790 *v41;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x178_32;
    v2 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v2 + 16) & 1) == 0) {
        if ((*(uint8_t *)(v2 + 80) & 1) == 0) {
            v3 = 0;
        } else {
            this->f0x178_32 = v1 & 0xfffffffd;
            this->vt->vf106(this, 0, 0.0) /* likely */;
            v3 = 1;
        }
    } else {
        this->f0x178_32 = v1 | 2;
        QueryPerformanceCounter(&shadow_0) /* likely */;
        v4 = this->f0x17c_32;
        v5 = (void *)(uint64_t)this->vt;
        this->f0x188_32 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - *(double_u *)&g_1423d18b0 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v4))));
        ((struct class_141cbf9e0_vtbl *)v5)->vf106(this, 1, v4) /* likely */;
        v6 = this->f0x100_64 + 32;
        v7 = *(uint32_u *)v6;
        if (((uint8_t)v7 & 2) != 0 || (((uint8_t)v7 & 4) != 0 && *(uint32_u *)&g_1423b8e00 != 0)) {
            v3 = 0;
        } else {
            *(uint32_u *)v6 = v7 | 1;
            v3 = 0;
        }
    }
    if ((this->f0x178_8 & 2) == 0) {
        v8 = 0;
    } else {
        QueryPerformanceCounter(&shadow_0) /* likely */;
        v9 = this->f0x188_f32;
        v10 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - *(double_u *)&g_1423d18b0)));
        if (!(v9 > v10)) {
            this->f0x178_32 = this->f0x178_32 & 0xfffffffd;
            v3 = 1;
            v8 = 0;
        } else {
            v8 = (uint128_t)as_u32(v9 - v10);
        }
    }
    if (((v1 >> 1) & 1) != ((this->f0x178_32 >> 1) & 1) || v3 != 0) {
        if ((int32_t)this->f0x198_32 >= 1) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11 + this->f0x190_64);
                if (v13 == NULL) goto continue_b35;
                if (*(uint64_u *)&g_1424f7ea8 == 0) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                }
                v14 = *(ptr_u *)&g_1424f7ea8;
                if (v14 != NULL) {
                    v15 = (struct s_14089d980_34 *)v13->f0x50_64;
                    if (v15 == NULL) goto continue_b35;
                    while (v15 != v14) {
                        v15 = (struct s_14089d980_34 *)v15->f0x80_64;
                        if (v15 == NULL) goto continue_b35;
                    }
                }
                sub_1406306e0(*(uint64_u *)&g_1424fb470, (void *)v13 + 144, this->f0x180_32, 0, (uint32_t)v8);
                v16 = (struct s_14089d980_35 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
                while (v16 != NULL) {
                    if (*(uint64_u *)&g_1424f7c98 == 0) {
                        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                        sub_1405bb330();
                    }
                    v17 = *(ptr_u *)&g_1424f7c98;
                    if (v17 != NULL) {
                        v18 = (struct s_14089d980_36 *)v16->f0x50_64;
                        if (v18 == NULL) goto continue_b34;
                        while (v18 != v17) {
                            v18 = (struct s_14089d980_36 *)v18->f0x80_64;
                            if (v18 == NULL) goto continue_b34;
                        }
                    }
                    if ((uint32_t)VCALL(v16, 211)(v16) /* likely */ == 0) {
                        v19 = v13->f0x90_64;
                        v20 = *(uint64_u *)&g_1424fb9a8;
                        local_50 = v13->f0x98_32;
                        v21 = (void *)v16->f0x0_64;
                        local_4c = v8;
                        local_58 = v19;
                        local_48 = 0;
                        v22 = *(uint64_u *)(v21 + 536);
                        ((fn_t)v22)(v16, sub_1403a9c70(v16, v20, 0), &local_58, 0) /* likely */;
                    }
                continue_b34:
                    v16 = (struct s_14089d980_35 *)v16->f0x298_64;
                }
            continue_b35:
                v23 = v12 + 1;
                v11 = v11 + 8;
                v12 = v23;
            } while (v12 < (int32_t)this->f0x198_32);
        }
        if ((int32_t)this->f0x158_32 >= 1) {
            v24 = 0;
            v25 = 0;
            do {
                v26 = *(ptr_u *)(v24 + this->f0x150_64);
                if (v26 == NULL) goto continue_b62;
                if (*(uint64_u *)&g_1424f7ea8 == 0) {
                    *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                    sub_1405ba710();
                }
                v27 = *(ptr_u *)&g_1424f7ea8;
                if (v27 != NULL) {
                    v28 = (struct s_14089d980_38 *)v26->f0x50_64;
                    if (v28 == NULL) goto continue_b62;
                    while (v28 != v27) {
                        v28 = (struct s_14089d980_38 *)v28->f0x80_64;
                        if (v28 == NULL) goto continue_b62;
                    }
                }
                v29 = (struct s_14089d980_39 *)VCALL(v26, 180)(v26) /* likely */;
                if (v29 != NULL) {
                    v30 = (struct s_14089d980_37 *)v29->f0x280_64;
                    v26 = v30 != NULL ? v30 : v26;
                }
                sub_1405c4250(v26, v8, (this->f0x178_32 >> 1) & 1, this->f0x1b4_32);
                v31 = (struct s_14089d980_40 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
                if (v31 == NULL) goto continue_b62;
                do {
                    if (*(uint64_u *)&g_1424f7c98 == 0) {
                        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                        sub_1405bb330();
                    }
                    v32 = *(ptr_u *)&g_1424f7c98;
                    if (v32 != NULL) {
                        v33 = (struct s_14089d980_41 *)v31->f0x50_64;
                        if (v33 == NULL) goto continue_b61;
                        while (v33 != v32) {
                            v33 = (struct s_14089d980_41 *)v33->f0x80_64;
                            if (v33 == NULL) goto continue_b61;
                        }
                    }
                    if ((uint32_t)VCALL(v31, 211)(v31) /* likely */ == 0) {
                        v34 = *(uint64_u *)&g_1424fba20;
                        v35 = (this->f0x178_32 >> 1) & 1;
                        local_50 = v8;
                        local_4c = v35;
                        local_48 = this->f0x1b4_32;
                        v36 = (void *)v31->f0x0_64;
                        local_58 = (uint64_t)v26;
                        v37 = *(uint64_u *)(v36 + 536);
                        ((fn_t)v37)(v31, sub_1403a9c70(v31, v34, 0), &local_58, 0) /* likely */;
                    }
                continue_b61:
                    v31 = (struct s_14089d980_40 *)v31->f0x298_64;
                } while (v31 != NULL);
            continue_b62:
                v38 = v25 + 1;
                v24 = v24 + 8;
                v25 = v38;
            } while (v25 < (int32_t)this->f0x158_32);
        }
    }
    if ((this->f0x178_8 & 4) != 0) {
        return v3;
    }
    v39 = *(ptr_u *)&g_1424fb470;
    v40 = v39->vt->vf22_Count(v39) /* likely */;
    v41 = *(ptr_u *)&g_1424fb470;
    v42 = v41->vt->vf23(v41) /* likely */;
    if (v3 == 0) {
        v43 = this->f0x184_32;
        if (v43 == 0) {
            this->f0x184_32 = v42;
            return v3;
        }
        v44 = (uint32_t)v42 - v43;
        if ((int32_t)(v44 < 0 ? v43 - (uint32_t)v42 : (uint32_t)v44) < 2 || (uint32_t)v40 != 0) {
            return v3;
        }
    }
    if ((int32_t)this->f0x108_32 < 3) {
        this->f0x178_32 = this->f0x178_32 | 4;
        return v3;
    }
    v45 = this->f0x100_64 + 176;
    v46 = *(uint32_u *)v45;
    if (((uint8_t)v46 & 2) == 0 && (((uint8_t)v46 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v45 = v46 | 1;
    }
    this->f0x178_32 = this->f0x178_32 | 4;
    return v3;
}
