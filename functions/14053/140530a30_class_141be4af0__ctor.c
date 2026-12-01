/* class_141be4af0::class_141be4af0 @ 0x140530a30
 * name: class_141be4af0::class_141be4af0 (vtable); C name class_141be4af0__ctor
 * 1429 bytes, 42 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c48a0, unwind sub_1419c48d0, unwind sub_1419c48f0, unwind sub_1419c4910, unwind sub_1419c4930
 * calls:
 *   0x140530a89 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140530b01 (indirect)
 *   0x140530b41 (indirect)
 *   0x140530b65 (indirect)
 *   0x140530c16 sub_140324c10
 *   0x140530c2c memcpy (import)
 *   0x140530c7c sub_14038f5c0
 *   0x140530d39 sub_1405bdc20
 *   0x140530d60 (indirect)
 *   0x140530e00 sub_1402d7bd0
 *   0x140530e28 sub_140324c10
 *   0x140530e8f sub_140324c10
 *   0x140530ec0 sub_140324c10
 *   0x140530ee5 sub_14038f5c0
 *   0x140530f02 sub_140434b30
 *   0x140530f38 sub_1402d7bd0
 *   0x140530f5c sub_140324c10
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141be4af0 g_141be4af0 stored
 *   0x141bec688 g_141bec688 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 * constructor candidate of class_141be4af0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141be4af0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be4af0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x68_64, f0x70_32, f0x74_32, f0x78_64, f0x80_32, f0x84_32, f0x88_64, f0x90_32, f0x98_64, f0xa0_32, f0xa0_64, f0xa4_32, f0xa8_32, f0xac_64, f0xb4_32, … (26 in all) */

struct s_140530a30_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[104];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[20];
            uint64_t f0x90_64; /* struct s_140530a30_32 * */
            uint8_t _pad_0x98[128];
            uint64_t f0x118_64; /* pointer */
            uint32_t f0x120_32;
            uint8_t _pad_0x124[80];
            union { uint32_t f0x174_32; float f0x174_f32; };
            uint8_t _pad_0x178[13];
            uint8_t f0x185_8;
            uint8_t _pad_0x186[1];
            uint8_t f0x187_8;
            uint8_t f0x188_8;
            uint8_t _pad_0x189[3];
            uint8_t f0x18c_8;
            uint8_t _pad_0x18d[55];
            uint32_t f0x1c4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[396];
            uint32_t f0x18c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140530a30_1) == 456, "");

struct class_141bec688; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_8 */

struct s_140530a30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[208];
            uint64_t f0xd8_64; /* struct s_140530a30_32 * */
            uint8_t _pad_0xe0[24];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[104];
            uint64_t f0x168_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140530a30_32) == 368, "");

struct s_140434b30_0; /* likely: accessed elsewhere (types.h) */

struct s_140434b30_1; /* likely: accessed elsewhere (types.h) */

struct s_140530a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140530a30_33) == 472, "");

// 0x140530a30 class_141be4af0__ctor (1429 bytes)
// likely: the result (heuristic)
struct class_141be4af0 *class_141be4af0__ctor(struct class_141be4af0 *this, struct s_140530a30_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v8, v10, v11, v16, v18, v19, v20, v21, v22, v25, v28, v29, v30, v32,
        v33;
    uint64_t v5, v7, v9, v15, v24, v27, v37, v38, v39, v40, v41, v45, v51, v53;
    float v12, v13;
    int32_t v14, v34, v35, v36, v42, v47, v48, v50, v54;
    struct class_141bec688 *v17;
    struct s_140530a30_32 *v23, *v26, *v31;
    struct s_140434b30_0 *v43;
    struct s_140530a30_33 *v44;
    void *v46, *v49, *v52;
    uint64_t local_48;

    this->vt = (void *)&g_141be4af0;
    this->f0x10_64 = 0;
    local_48 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator((void *)this + 104, 16, 2, sub_1402d32a0);
    this->f0x88_64 = a3;
    v1 = this->f0x90_32;
    v2 = (((a2->f0x18c_32 >> 3) ^ v1) & 1) ^ v1;
    this->f0x90_32 = v2;
    v3 = (((a2->f0x18c_32 >> 3) & 2) ^ (v2 & 0xfffffffd)) & 0xfffffffb;
    this->f0x90_32 = v3;
    v4 = (((a2->f0x18c_32 >> 3) ^ v3) & 8) ^ v3;
    this->f0x90_32 = v4;
    this->f0x90_32 = (((a2->f0x18c_32 >> 1) & 0x10) ^ (v4 & 0xffffffef)) & 0xffffffdf;
    v5 = VCALL(a2, 93)(a2) /* likely */;
    v6 = ((((uint32_t)v5 & 1) << 6) ^ (this->f0x90_32 & 0xffffffbf)) & 0xffffff7f;
    this->f0x90_32 = v6;
    this->f0x90_32 = (((a2->f0x18c_32 << 9) ^ v6) & 0x200) ^ v6;
    v7 = VCALL(a2, 150)(a2) /* likely */;
    v8 = this->f0x90_32;
    this->f0x90_32 = ((((uint32_t)v7 << 10) ^ v8) & 0x400) ^ v8;
    v9 = VCALL(a2, 103)(a2) /* likely */;
    v10 = this->f0x90_32;
    v11 = ((((uint32_t)(uint8_t)v9 << 11) ^ v10) & 0x3800) ^ v10;
    this->f0x90_32 = v11;
    this->f0x90_32 = ((((uint32_t)a2->f0x185_8 & 7) << 14) ^ (v11 & 0xfffe3fff)) & 0xfffdffff;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    v12 = a2->f0x174_f32;
    if (v12 > 0.0f) {
        v13 = v12;
    } else {
        v13 = 3.4028235e38f;
    }
    this->f0xa8_f32 = v13 * v13;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    if ((void *)&this->f0xc0_64 != &a2->f0x70_64) {
        v14 = a2->f0x78_32;
        if (v14 >= 1) {
            this->f0xcc_32 = v14;
            v15 = sub_140324c10(0, (uint32_t)(v14 << 3), 8) /* likely */;
            this->f0xc0_64 = v15;
            memcpy(v15, a2->f0x70_64, (int64_t)(int32_t)a2->f0x78_32 << 3) /* likely */;
            this->f0xc8_32 = a2->f0x78_32;
        }
    }
    v16 = this->f0xd0_32;
    this->f0xd0_32 = ((v16 ^ a2->f0x1c4_32) & 1) ^ v16;
    this->f0xd4_8 = a2->f0x187_8;
    this->f0xd5_8 = a2->f0x188_8;
    v17 = (struct class_141bec688 *)sub_14038f5c0(24) /* likely */;
    if (v17 != NULL) {
        *(uint128_u *)v17 = 0;
        v17->f0x8_32 = 1;
        v17->f0xc_32 = 1;
        v17->vt = (void *)&g_141bec688;
        v17->f0x10_8 = 1;
    }
    this->f0xd8_64 = (uint64_t)&v17->f0x10_8;
    this->f0xe0_64 = (uint64_t)v17;
    v18 = this->f0x90_32;
    v19 = (v18 >> 11) & 7;
    v20 = ((v19 > 3 ? 1 : v19) << 11) | (v18 & 0xffffc7ff);
    v21 = (v20 >> 14) & 7;
    v22 = ((v21 > 3 ? 1 : v21) << 14) | (v20 & 0xfffe3fff);
    this->f0x90_32 = v22;
    v23 = (struct s_140530a30_32 *)a2->f0x90_64;
    if (v23 != NULL) {
        if ((int8_t)a2->f0x18c_8 >= 0) {
            this->f0x90_32 = ((((v23->f0xf8_32 >> 1) ^ v22) & 1) ^ v22) | (v22 & 1);
        }
        v24 = sub_1405bdc20(a2->f0x90_64);
        v25 = this->f0x90_32;
        this->f0x90_32 = ((((uint32_t)v24 << 1) | v25) & 2) ^ (v25 & 0xfffffffd);
        v26 = (struct s_140530a30_32 *)a2->f0x90_64;
        v27 = VCALL(v26, 86)(v26, __noarg, 1) /* likely */;
        v28 = this->f0x90_32;
        v29 = (((uint32_t)(v27 << 2) ^ v28) & 4) ^ v28;
        this->f0x90_32 = v29;
        v30 = (((*(uint32_u *)(a2->f0x90_64 + 248) >> 3) | v29) & 8) ^ (v29 & 0xfffffff7);
        this->f0x90_32 = v30;
        v31 = (struct s_140530a30_32 *)a2->f0x90_64;
        if ((v31->f0xf8_8 & 1) != 0) {
            v32 = 0;
        } else if ((v31->f0xfc_32 & 0x40000) != 0) {
            v32 = 32;
        } else {
            v32 = 0;
        }
        v33 = (v30 & 0xffffffdf) | v32;
        this->f0x90_32 = v33;
        if ((v33 & 0x218) != 0) {
            do {
                v34 = this->f0xa0_32;
                v35 = v34 + 1;
                this->f0xa0_32 = v35;
                v36 = this->f0xa4_32;
                if (v35 <= v36) goto continue_b20;
                v37 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 8);
                this->f0xa4_32 = v37;
                v38 = this->f0x98_64;
                if (v38 != 0 || (int32_t)v37 >= 1) {
                    this->f0x98_64 = sub_140324c10(v38, (uint32_t)(v37 << 3), 8) /* likely */;
                }
            continue_b20:
                *(ptr_u *)(this->f0x98_64 + ((int64_t)v34 << 3)) = v23;
                v23 = (struct s_140530a30_32 *)v23->f0xd8_64;
            } while (v23 != NULL);
        }
        this->f0xb8_64 = *(uint64_u *)(a2->f0x90_64 + 360);
    }
    if ((a2->f0x18c_32 & 0xc000) != 0) {
        this->f0x70_32 = 0;
        if (this->f0x74_32 != 0) {
            this->f0x74_32 = 0;
            v39 = this->f0x68_64;
            if (v39 != 0) {
                this->f0x68_64 = sub_140324c10(v39, 0, 8) /* likely */;
            }
        }
        this->f0x80_32 = 0;
        if (this->f0x84_32 != 0) {
            this->f0x84_32 = 0;
            v40 = this->f0x78_64;
            if (v40 != 0) {
                this->f0x78_64 = sub_140324c10(v40, 0, 8) /* likely */;
            }
        }
        if ((int32_t)a2->f0x120_32 >= 1) {
            v41 = 0;
            v42 = 0;
            do {
                v43 = (struct s_140434b30_0 *)sub_14038f5c0(480) /* likely */;
                if (v43 == NULL) {
                    v44 = NULL;
                } else {
                    v44 = (struct s_140530a30_33 *)sub_140434b30(v43, *(uint64_u *)(a2->f0x118_64 + v41));
                }
                v45 = (v44->f0x1d0_64 == 0 ? (uint64_t)16 : 0) + (uint64_t)this;
                v46 = (void *)(v45 + 112);
                v47 = *(uint32_u *)v46;
                v48 = v47 + 1;
                *(uint32_u *)v46 = v48;
                v49 = (void *)(v45 + 116);
                v50 = *(uint32_u *)v49;
                if (v48 <= v50) goto continue_b38;
                v51 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v50, 8);
                *(uint32_u *)v49 = v51;
                v52 = (void *)(v45 + 104);
                v53 = *(uint64_u *)v52;
                if (v53 != 0 || (int32_t)v51 >= 1) {
                    *(uint64_u *)v52 = sub_140324c10(v53, (uint32_t)(v51 << 3), 8) /* likely */;
                }
            continue_b38:
                *(ptr_u *)(*(uint64_u *)(v45 + 104) + ((int64_t)v47 << 3)) = v44;
                v54 = v42 + 1;
                v41 = v41 + 8;
                v42 = v54;
            } while (v42 < (int32_t)a2->f0x120_32);
        }
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        this->f0xac_64 = 0;
        this->f0xb4_32 = 0;
        this->f0x90_32 = this->f0x90_32 & 0xfffffeff;
    }
    return this;
}
