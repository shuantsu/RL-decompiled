/* class_142086a88::vf74 @ 0x14182f3e0
 * name: class_142086a88::vf74 (vtable); C name class_142086a88__vf74
 * 890 bytes, 4 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182f414 sub_140b0e7b0
 *   0x14182f42d (indirect)
 *   0x14182f485 (indirect)
 *   0x14182f495 (indirect)
 *   0x14182f4a5 (indirect)
 *   0x14182f4b7 (indirect)
 *   0x14182f4c9 (indirect)
 *   0x14182f4db (indirect)
 *   0x14182f4ed (indirect)
 *   0x14182f502 (indirect)
 *   0x14182f515 (indirect)
 *   0x14182f52a (indirect)
 *   0x14182f53f (indirect)
 *   0x14182f554 (indirect)
 *   0x14182f56d (indirect)
 *   0x14182f598 (indirect)
 *   0x14182f5c8 (indirect)
 *   0x14182f5dd (indirect)
 *   0x14182f5f2 (indirect)
 *   0x14182f607 (indirect)
 *   0x14182f61c (indirect)
 *   0x14182f631 (indirect)
 *   0x14182f644 (indirect)
 *   0x14182f657 (indirect)
 *   0x14182f668 (indirect)
 *   0x14182f709 (indirect)
 *   0x14182f727 (indirect)
 *   0x14182f737 sub_140b0d9c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142086a88 (slot 74, introduced)
 * vtable slots:
 *   slot 74 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: i8@rax class_142086a88__vf74(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14182f3e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[8];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[8];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[18];
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[102];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[80];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[12];
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182f3e0_1) == 496, "");

struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64 */

struct s_14182f3e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182f3e0_32) == 12, "");

struct s_14182f3e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182f3e0_33) == 16, "");

// 0x14182f3e0 class_142086a88__vf74 (890 bytes)
// likely: the result (heuristic)
int8_t class_142086a88__vf74(struct class_142086a88 *this, struct s_14182f3e0_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v31, v32, v33, v35, v36;
    uint64_t v4, v30, v34;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v19, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29, *v37, *v38;
    struct s_14182f3e0_32 *v18;
    struct s_14182f3e0_33 *v20;
    bool v39;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;

    v1 = a2->f0x1d8_32;
    if (v1 == 0 || v1 == 1) {
        sub_140b0e7b0(a2);
        a2->f0x1e8_64 = a2->f0x1e0_64;
    }
    a2->f0x1c8_64 = this->vt->vf77(this) /* likely */;
    *(uint128_u *)a2 = 0;
    *(uint64_u *)local_38 = 0;
    *(uint128_u *)((void *)a2 + 16) = 0;
    *(uint64_u *)&local_38[8] = 0;
    *(uint128_u *)((void *)a2 + 32) = 0;
    *(uint64_u *)local_28 = 0;
    v2 = *(uint128_u *)local_38;
    *(uint32_u *)&local_28[8] = 0;
    *(uint128_u *)((void *)a2 + 48) = 0;
    local_18 = 0;
    v3 = *(uint128_u *)local_28;
    *(uint128_u *)((void *)a2 + 64) = v2;
    v4 = local_18;
    *(uint128_u *)((void *)a2 + 80) = v3;
    a2->f0x60_64 = v4;
    v5 = (void *)this->f0x28_64;
    a2->f0x68_32 = (uint32_t)VCALL(v5, 68)(v5, v3) /* likely */;
    v6 = (void *)this->f0x28_64;
    a2->f0x6c_32 = (uint32_t)VCALL(v6, 69)(v6) /* likely */;
    v7 = (void *)this->f0x28_64;
    a2->f0x70_32 = (uint32_t)VCALL(v7, 78)(v7) /* likely */;
    v8 = (void *)this->f0x28_64;
    a2->f0x74_32 = (uint32_t)VCALL(v8, 79)(v8) /* likely */;
    v9 = (void *)this->f0x28_64;
    a2->f0x78_32 = (uint32_t)VCALL(v9, 75)(v9) /* likely */;
    v10 = (void *)this->f0x28_64;
    a2->f0x7c_32 = (uint32_t)VCALL(v10, 76)(v10) /* likely */;
    v11 = (void *)this->f0x28_64;
    a2->f0x80_32 = (uint32_t)VCALL(v11, 77)(v11) /* likely */;
    v12 = (void *)this->f0x28_64;
    a2->f0x84_32 = (uint32_t)VCALL(v12, 81)(v12) /* likely */;
    v13 = (void *)this->f0x28_64;
    a2->f0x88_32 = (uint32_t)VCALL(v13, 36)(v13) /* likely */;
    v14 = (void *)this->f0x28_64;
    a2->f0x8c_32 = (uint32_t)VCALL(v14, 38)(v14) /* likely */;
    v15 = (void *)this->f0x28_64;
    a2->f0x90_32 = (uint32_t)VCALL(v15, 40)(v15) /* likely */;
    v16 = (void *)this->f0x28_64;
    a2->f0x94_32 = (uint32_t)VCALL(v16, 42)(v16) /* likely */;
    v17 = (void *)this->f0x28_64;
    v18 = (struct s_14182f3e0_32 *)VCALL(v17, 46)(v17, local_98) /* likely */;
    a2->f0x9c_32 = v18->f0x0_32;
    a2->f0xa0_32 = v18->f0x4_32;
    a2->f0xa4_32 = v18->f0x8_32;
    v19 = (void *)this->f0x28_64;
    v20 = (struct s_14182f3e0_33 *)VCALL(v19, 48)(v19, local_98) /* likely */;
    a2->f0xa8_32 = v20->f0x0_32;
    a2->f0xac_32 = v20->f0x4_32;
    a2->f0xb0_32 = v20->f0x8_32;
    a2->f0xb4_32 = v20->f0xc_32;
    v21 = (void *)this->f0x28_64;
    a2->f0xb8_32 = (uint32_t)VCALL(v21, 52)(v21) /* likely */;
    v22 = (void *)this->f0x28_64;
    a2->f0xbc_32 = (uint32_t)VCALL(v22, 54)(v22) /* likely */;
    v23 = (void *)this->f0x28_64;
    a2->f0xc8_32 = (uint32_t)VCALL(v23, 58)(v23) /* likely */;
    v24 = (void *)this->f0x28_64;
    a2->f0xcc_32 = (uint32_t)VCALL(v24, 60)(v24) /* likely */;
    v25 = (void *)this->f0x28_64;
    a2->f0xd8_32 = (uint32_t)VCALL(v25, 65)(v25) /* likely */;
    v26 = (void *)this->f0x28_64;
    a2->f0xdc_32 = (uint32_t)VCALL(v26, 34)(v26) /* likely */;
    v27 = (void *)this->f0x28_64;
    a2->f0xe0_32 = (uint32_t)VCALL(v27, 50)(v27) /* likely */;
    v28 = (void *)this->f0x28_64;
    a2->f0xe4_16 = (uint16_t)VCALL(v28, 12)(v28) /* likely */;
    v29 = (void *)this->f0x28_64;
    v30 = VCALL(v29, 13)(v29) /* likely */;
    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)local_38 = 0;
    v31 = *(uint128_u *)v30;
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)local_28 = 0;
    *(uint128_u *)((void *)a2 + 232) = v31;
    *(uint32_u *)&local_28[8] = 0;
    local_18 = 0;
    *(uint128_u *)((void *)a2 + 256) = 0;
    *(uint128_u *)((void *)a2 + 272) = 0;
    *(uint128_u *)((void *)a2 + 288) = 0;
    v32 = *(uint128_u *)local_38;
    *(uint128_u *)((void *)a2 + 304) = 0;
    v33 = *(uint128_u *)local_28;
    *(uint128_u *)((void *)a2 + 320) = v32;
    v34 = local_18;
    *(uint128_u *)((void *)a2 + 336) = v33;
    v35 = *(uint128_u *)local_88;
    *(uint32_u *)local_88 = 0;
    a2->f0x160_64 = v34;
    *(uint128_u *)((void *)a2 + 360) = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint128_u *)((void *)a2 + 376) = v35;
    v36 = *(uint128_u *)local_88;
    *(uint128_u *)((void *)a2 + 392) = 0;
    *(uint128_u *)((void *)a2 + 408) = v36;
    v37 = (void *)this->f0x28_64;
    a2->f0x1b8_32 = (uint32_t)VCALL(v37, 67)(v37, v36) /* likely */;
    a2->f0x1d0_64 = this->f0x38_64;
    v38 = (void *)this->f0x28_64;
    a2->f0xf8_16 = (uint16_t)VCALL(v38, 86)(v38) /* likely */;
    v39 = (uint32_t)sub_140b0d9c0(a2) == 0;
    return v39;
}
