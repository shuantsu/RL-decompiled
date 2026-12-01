/* sub_14190c000 @ 0x14190c000
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\Cloth.cpp
 * 1078 bytes, 45 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190c061 (indirect)
 *   0x14190c0a9 (indirect)
 *   0x14190c0b2 (indirect)
 *   0x14190c223 (indirect)
 *   0x14190c25a sub_141748260
 *   0x14190c2e9 (indirect)
 *   0x14190c2f7 (indirect)
 *   0x14190c30f sub_141947ec0
 *   0x14190c327 sub_141943710
 *   0x14190c402 (indirect)
 *   0x14190c40b (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a2a50 "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp"
 *   0x1420a2c90 "Cloth collision: Limit for number of collision shapes was re..."
 * globals:
 *   0x1420a2c88 g_1420a2c88 stored
 * interface:
 *   signature: i64@rax sub_14190c000(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190c000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[91];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[24];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[52];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[86];
    uint16_t f0x142_16;
    uint8_t _pad_0x144[676];
    uint64_t f0x3e8_64; /* struct class_4696 * */
    uint8_t _pad_0x3f0[88];
    uint64_t f0x448_64; /* pointer */
    uint64_t f0x450_64;
    uint8_t _pad_0x458[8];
    uint32_t f0x460_32;
    uint8_t _pad_0x464[148];
    uint64_t f0x4f8_64; /* pointer */
    uint64_t f0x500_64;
    uint8_t _pad_0x508[80];
    uint64_t f0x558_64; /* struct s_14190c000_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c000_0) == 1376, "");

struct s_14190c000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14190c000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c000_32) == 80, "");

struct s_14190c000_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c000_33) == 113, "");

struct class_14209a340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x560_8 */

struct s_14190c000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c000_34) == 16, "");

struct s_14190c000_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[336];
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[6];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c000_35) == 428, "");

struct s_14190c000_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c000_36) == 32, "");

// 0x14190c000 sub_14190c000 (1078 bytes)
// likely: the result (heuristic)
uint64_t sub_14190c000(struct s_14190c000_0 *a1)
{
    uint64_t r8; // = r8 at entry
    int64_t v1, v22, v37;
    uint64_t v2, v3, v4, v5, v23, v24, v25, v26, v30, v35;
    uint8_t v6, v21;
    struct class_14207d4d0 *v7;
    void *v8, *v20, *v34, *v38;
    float v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_14190c000_34 *v11, *v31;
    struct s_14190c000_35 *v27;
    uint32_t v28, v29, v36;
    uint16_t v32, v33;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a1->f0x500_64 - a1->f0x4f8_64;
    v2 = v1 >> 4;
    v3 = 0;
    v4 = (r8 & 0xffffffffffffff00) | 0;
    for (;;) {
        if ((uint32_t)v3 < (uint32_t)((uint64_t)v1 >> 4)) goto continue_14190c02a;
        if ((uint8_t)v4 == 0) break;
        VCALL(a1, 93)(a1, v3, v4, v2) /* likely */;
        break;
    continue_14190c02a:
        v5 = (uint32_t)v3 + 1;
        v6 = (uint8_t)v4 | (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x4f8_64 + ((uint64_t)(uint32_t)v3 << 4)) + 72) + 112) != 0);
        v4 = (v4 & 0xffffffffffffff00) | v6;
        if (v6 != 0) {
            VCALL(a1, 93)(a1, v5, v4, v2) /* likely */;
            break;
        }
        v3 = v5;
    }
    v7 = *(ptr_u *)(a1->f0x3e8_64 + 8);
    if ((v7->f0x560_8 & 1) != 0) {
        if ((a1->f0xc_8 & 4) == 0) {
            v8 = (void *)VCALL(a1, 2)(a1) /* likely */;
            if (VCALL(v8, 2)(v8) /* likely */ == 0) {
                v9 = a1->f0x68_f32;
                v10 = f32_max_x86(a1->f0xe4_f32, a1->f0xcc_f32);
                v11 = (struct s_14190c000_34 *)a1->f0x558_64;
                v12 = v9 + v9;
                v13 = f32_min_x86(a1->f0xd4_f32, a1->f0xbc_f32) - v12;
                v14 = f32_min_x86(a1->f0xd8_f32, a1->f0xc0_f32) - v12;
                v15 = f32_min_x86(a1->f0xdc_f32, a1->f0xc4_f32) - v12;
                v16 = f32_max_x86(a1->f0xe8_f32, a1->f0xd0_f32) + v12;
                v17 = f32_max_x86(a1->f0xe0_f32, a1->f0xc8_f32) + v12;
                local_60 = as_u32(v13);
                v18 = v10 + v12;
                local_5c = as_u32(v14);
                local_58 = as_u32(v15);
                local_4c = as_u32(v16);
                local_54 = as_u32(v17);
                local_50 = as_u32(v18);
                if (v11 != NULL) {
                    v19 = v11->f0xc_f32;
                    local_60 = as_u32(v13 - v19);
                    local_5c = as_u32(v14 - v19);
                    local_58 = as_u32(v15 - v19);
                    local_54 = as_u32(v17 + v19);
                    local_50 = as_u32(v18 + v19);
                    local_4c = as_u32(v16 + v19);
                }
                a1->f0x450_64 = a1->f0x448_64;
                v20 = (void *)(uint64_t)v7->vt;
                local_78 = (uint64_t)&g_1420a2c88;
                local_70 = (uint64_t)&a1->f0x448_64;
                local_68 = 4096;
                local_64 = 0;
                ((struct class_14207d4d0_vtbl *)v20)->vf73(v7, &local_60, 3, 0, 0, &local_78, 0xffffffff, (void *)a1 + 324, 0) /* likely */;
                if (local_64 != 0) {
                    sub_141748260(206, "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp", 4243, 0, "Cloth collision: Limit for number of collision shapes was reached. Collision failures expected.");
                }
            }
            v21 = 0;
            v22 = a1->f0x450_64 - a1->f0x448_64;
            if ((uint32_t)((uint64_t)v22 >> 3) == 0) {
                v23 = 0;
                v24 = v22 >> 3;
            } else {
                v25 = 0;
                v23 = 0;
                do {
                    v26 = v25 << 3;
                    v27 = *(ptr_u *)(a1->f0x448_64 + v26);
                    v28 = v27->f0x1a8_32;
                    if (((uint8_t)v28 & 0x10) != 0) goto continue_b35;
                    v29 = a1->f0x8_32;
                    if (v29 == 1 && (v28 >> 16) & 1) goto continue_b35;
                    if ((v29 == 2 && (v28 >> 19) & 1) || ((uint8_t)v28 & 7) != 0) goto continue_b35;
                    if ((*(uint8_t *)(v27->f0x48_64 + 136) & 1) != 0) goto continue_b35;
                    if (VCALL(v27, 6)(v27) /* likely */ == 0) {
                        v30 = 0;
                    } else {
                        v30 = *(uint64_u *)(VCALL(v27, 6)(v27) /* likely */ + 24);
                    }
                    if (a1->f0x8_32 == 2) {
                        if ((uint8_t)sub_141947ec0((void *)a1 + 1328, v30) != 0) goto continue_b35;
                    }
                    v31 = (struct s_14190c000_34 *)a1->f0x558_64;
                    if (v31 != NULL) {
                        if ((uint8_t)sub_141943710(v31, v27) != 0) goto continue_b35;
                    }
                    v32 = a1->f0x142_16;
                    v33 = v27->f0x1a0_16;
                    if (v32 != 0xffff && v33 != 0xffff) {
                        if ((*(uint32_u *)((void *)v7 + ((uint64_t)v32 << 2) + 836) & ((uint32_t)1 << ((uint8_t)v33 & 0x1f))) == 0) goto continue_b35;
                    }
                    if ((uint32_t)v25 != (uint32_t)v23) {
                        v34 = (void *)a1->f0x448_64;
                        v35 = v23 << 3;
                        *(uint64_u *)(v34 + v26) = *(uint64_u *)(v34 + v35);
                        *(ptr_u *)(a1->f0x448_64 + v35) = v27;
                    }
                    v23 = (uint32_t)v23 + 1;
                    v21 = v21 | (*(uint8_t *)(v27->f0x48_64 + 112) != 0);
                continue_b35:
                    v36 = (uint32_t)v25 + 1;
                    v37 = a1->f0x450_64 - a1->f0x448_64;
                    v25 = v36;
                } while (v36 < (uint32_t)((uint64_t)v37 >> 3));
                v24 = v37 >> 3;
            }
            a1->f0x460_32 = v23;
            if (v21 == 0) {
                return v24;
            }
            return VCALL(a1, 93)(a1, a1->f0x84_32) /* likely */;
        }
    }
    v38 = (void *)VCALL(a1, 2)(a1) /* likely */;
    v24 = VCALL(v38, 2)(v38) /* likely */;
    if (v24 == 0) {
        v24 = a1->f0x448_64;
        a1->f0x450_64 = v24;
    }
    a1->f0x460_32 = 0;
    return v24;
}
