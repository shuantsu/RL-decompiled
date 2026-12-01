/* class_1420159c0::vf65 @ 0x14146ae60
 * name: class_1420159c0::vf65 (vtable); C name class_1420159c0__vf65
 * 1287 bytes, 40 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146aeb7 (indirect)
 *   0x14146aeec sub_1413d0d30
 *   0x14146aef4 sub_1413cbcf0
 *   0x14146af0b (indirect)
 *   0x14146af2d class_1420107d0::vf14
 *   0x14146af88 (indirect)
 *   0x14146af98 sub_1413646c0
 *   0x14146afc0 (indirect)
 *   0x14146b179 sub_1413cc810
 *   0x14146b19a (indirect)
 *   0x14146b1cf (indirect)
 *   0x14146b21b sub_1414616d0
 *   0x14146b22e (indirect)
 *   0x14146b25b (indirect)
 *   0x14146b276 sub_14146b750
 *   0x14146b286 sub_14146b750
 *   0x14146b2bb sub_141493940
 *   0x14146b2f6 (indirect)
 *   0x14146b2ff (indirect)
 *   0x14146b34a __security_check_cookie
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: class_1420159c0 (slot 65, overrides class_1420107d0::vf65) [likely]
 * vtable slots:
 *   slot 65 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i32@rax class_1420159c0__vf65(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct s_14146ae60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3945 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ae60_2) == 37, "");

struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x68_16, f0x6a_16, f0x6d_8, f0xb8_32, f0xd8_64, f0xe0_64, f0xfc_32 */

struct s_14146ae60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ae60_32) == 130, "");

struct s_14146ae60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ae60_33) == 107, "");

struct s_14146ae60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ae60_34) == 24, "");

struct s_14146ae60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14146ae60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ae60_35) == 24, "");

struct s_14146ae60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146ae60_36) == 65, "");

// 0x14146ae60 class_1420159c0__vf65 (1287 bytes)
// likely: the result (heuristic)
int32_t class_1420159c0__vf65(struct class_1420159c0 *this, struct s_1413903d0_2 *a2, struct s_14146ae60_2 *a3)
{
    struct s_14146ae60_33 *v1;
    void *v2, *v3, *v4, *v18, *v19, *v20;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v15, v21;
    struct s_14146ae60_35 *v16;
    uint8_t v17;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    a3->f0x0_64 = 0;
    if (((uint8_t)(*(uint16_u *)(this->f0xd8_64 + 128) >> 12) & 1) != 0 || ((uint8_t)(this->f0xb8_32 >> 11) & 1) != 0) {
        return 2;
    }
    if ((uint8_t)this->vt->vf59(this) /* likely */ == 0) {
        return 2;
    }
    if (a3->f0x10_64 == (uint64_t)this) {
        return 2;
    }
    sub_1413d0d30(this, &local_128, a2, 1, 0);
    v1 = (struct s_14146ae60_33 *)sub_1413cbcf0(this);
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 79)(v1) /* likely */ != 0 && ((v1->f0x6a_8 >> 4) & 1) == 0) {
            if ((uint8_t)class_1420107d0__vf14((struct class_1420107d0 *)v1) != 0) {
                *(uint64_u *)local_e8 = 0;
                *(uint64_u *)local_d8 = 0;
                *(uint64_u *)&local_c8[8] = 0;
                *(uint64_u *)local_b8 = 0;
                *(uint64_u *)local_a8 = 0;
                *(uint64_u *)&local_98[8] = 0;
                *(uint64_u *)&local_88[8] = 0;
                *(uint64_u *)local_118 = 0;
                *(uint64_u *)local_108 = 0;
                *(uint64_u *)&local_f8[8] = 0;
                *(uint32_u *)local_e8 = 0x3f800000;
                *(uint32_u *)&local_d8[4] = 0x3f800000;
                *(uint32_u *)&local_c8[8] = 0x3f800000;
                *(uint32_u *)local_b8 = 0x3f800000;
                *(uint32_u *)&local_a8[4] = 0x3f800000;
                *(uint32_u *)&local_98[8] = 0x3f800000;
                *(uint32_u *)&local_88[12] = 0x3f800000;
                *(uint32_u *)local_118 = 0x3f800000;
                *(uint32_u *)&local_108[4] = 0x3f800000;
                *(uint32_u *)&local_f8[8] = 0x3f800000;
                *(uint64_u *)&local_e8[8] = 0;
                *(uint64_u *)&local_d8[8] = 0;
                *(uint64_u *)local_c8 = 0;
                *(uint64_u *)&local_b8[8] = 0;
                *(uint64_u *)&local_a8[8] = 0;
                *(uint64_u *)local_98 = 0;
                *(uint64_u *)local_88 = 0;
                *(uint64_u *)&local_118[8] = 0;
                *(uint64_u *)&local_108[8] = 0;
                *(uint64_u *)local_f8 = 0;
                sub_1413cc810(v1, local_118);
                v2 = *(ptr_u *)(this->f0x20_64 + 16);
                if ((uint8_t)VCALL(v1, 6)(v1, local_b8, 0) /* likely */ != 0) {
                    *(uint128_u *)(v2 + 320) = *(uint128_u *)local_b8;
                    *(uint128_u *)(v2 + 336) = *(uint128_u *)local_a8;
                    *(uint128_u *)(v2 + 352) = *(uint128_u *)local_98;
                    *(uint128_u *)(v2 + 368) = *(uint128_u *)local_88;
                }
                if ((uint8_t)VCALL(v1, 9)(v1, local_e8, 0) /* likely */ != 0) {
                    *(uint128_u *)(v2 + 384) = *(uint128_u *)local_e8;
                    *(uint128_u *)(v2 + 400) = *(uint128_u *)local_d8;
                    *(uint128_u *)(v2 + 416) = *(uint128_u *)local_c8;
                }
                *(uint128_u *)(v2 + 432) = *(uint128_u *)local_118;
                *(uint128_u *)(v2 + 448) = *(uint128_u *)local_108;
                *(uint128_u *)(v2 + 464) = *(uint128_u *)local_f8;
                sub_1414616d0(v2 + 304, &local_120);
            } else {
                v3 = (void *)v1->f0x0_64;
                *(uint64_u *)local_e8 = 0x3f800000;
                *(uint64_u *)&local_e8[8] = 0;
                *(uint64_u *)local_d8 = 0x3f80000000000000;
                *(uint64_u *)&local_d8[8] = 0;
                *(uint64_u *)local_118 = 0x3f800000;
                *(uint64_u *)&local_118[8] = 0;
                *(uint64_u *)local_108 = 0x3f80000000000000;
                *(uint64_u *)&local_108[8] = 0;
                VTCALL(v3, 61)(v1, local_118) /* likely */;
                sub_1413646c0(local_e8, local_118);
                v4 = (void *)(uint64_t)this->vt;
                *(uint64_u *)local_118 = 0x3f800000;
                *(uint64_u *)&local_118[8] = 0;
                *(uint64_u *)local_108 = 0x3f80000000000000;
                *(uint64_u *)&local_108[8] = 0;
                ((struct class_1420159c0_vtbl *)v4)->vf61(this, local_118) /* likely */;
                v5 = *(float_u *)local_e8;
                v6 = *(float_u *)&local_e8[4];
                v7 = *(float_u *)local_d8;
                v8 = *(float_u *)&local_d8[4];
                v9 = *(float_u *)local_108;
                v10 = *(float_u *)local_118;
                v11 = *(float_u *)&local_108[4];
                v12 = (v11 * v8 + v7 * *(float_u *)&local_118[4]) * as_f32(local_124);
                v13 = (v9 * v8 + v10 * v7) * as_f32(local_128);
                v14 = *(float_u *)&local_d8[12] + (v8 * *(float_u *)&local_108[12] + v7 * *(float_u *)&local_118[12]);
                local_120 = as_u32((v9 * v6 + v10 * v5) * as_f32(local_128) + (v11 * v6 + v5 * *(float_u *)&local_118[4]) * as_f32(local_124) + (*(float_u *)&local_e8[12] + (v6 * *(float_u *)&local_108[12] + v5 * *(float_u *)&local_118[12])));
                local_11c = as_u32(v13 + v12 + v14);
            }
            if ((uint8_t)VCALL(v1, 64)(v1, &local_120, 1) /* likely */ == 0) {
                v15 = 2;
                a3->f0x0_64 = 0;
                return v15;
            }
        }
    }
    if (this->f0x68_16 == 0) {
        if ((uint8_t)this->vt->vf64_Reserve(this, &local_128, 1) /* likely */ != 0) {
            if (a3->f0x24_8 != 0) {
                a3->f0x0_64 = (uint64_t)this;
                return 1;
            }
            if ((uint8_t)sub_14146b750(this) != 0) {
                a3->f0x0_64 = (uint64_t)this;
                return 1;
            }
            if ((uint8_t)sub_14146b750(this) == 0 && ((uint8_t)(this->f0xfc_32 >> 1) & 1) != 0) {
                v16 = (struct s_14146ae60_35 *)this->f0xe0_64;
                if ((*(uint8_t *)(v16->f0x10_64 + 64) & 1) != 0) {
                    if ((uint8_t)sub_141493940(v16, local_128, local_124, 0) != 0) {
                        a3->f0x0_64 = (uint64_t)this;
                        return 1;
                    }
                }
            }
            for (;;) {
                this = (struct class_1420159c0 *)this->f0x38_64;
                if (this == NULL) break;
                if (((uint8_t)(this->f0x6a_16 >> 10) & 1) == 0) break;
                if (a3->f0x24_8 == 0) {
                    v17 = this->f0x6d_8;
                    if (v17 == 0) continue;
                    v18 = (void *)this + ((uint64_t)v17 << 2);
                    v19 = (void *)VCALL(v18, 1)(v18) /* likely */;
                    if ((uint8_t)VCALL(v19, 12)(v19) /* likely */ == 0) continue;
                }
                v20 = (void *)a3->f0x10_64;
                if (v20 == NULL || this != v20) {
                    a3->f0x0_64 = (uint64_t)this;
                    return 1;
                }
            }
        }
    }
    v21 = local_124;
    a3->f0x8_32 = local_128;
    a3->f0xc_32 = v21;
    v15 = 3;
    a3->f0x0_64 = 0;
    return v15;
}
