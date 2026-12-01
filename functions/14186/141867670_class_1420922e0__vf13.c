/* class_1420922e0::vf13 @ 0x141867670
 * name: class_1420922e0::vf13 (vtable); C name class_1420922e0__vf13
 * 1001 bytes, 48 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141867874 (indirect)
 *   0x141867880 (indirect)
 *   0x14186797e (indirect)
 *   0x14186798a (indirect)
 * tail calls:
 *   class_142091e00::vf13
 * structure: 19 ifs, 2 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420922e0 (slot 13, overrides class_142091e00::vf13; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x1420922e0 vtable_1420922e0 [code]
 *   slot 13 of 0x142099990 vtable_142099990 [code]
 * interface:
 *   signature: i64@rax class_1420922e0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141867670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[384];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[12];
    uint8_t f0x1a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867670_1) == 417, "");

struct class_1420922e0; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x94_32, f0xa8_64, f0xc0_64, f0xc8_64, f0xd8_64, f0xe0_64 */

struct s_141867670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141867670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867670_32) == 1224, "");

struct s_141867670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[20];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[20];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[20];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[20];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[164];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[20];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[44];
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[20];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[20];
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[20];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[20];
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[20];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[20];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[20];
    uint32_t f0x330_32;
    uint8_t _pad_0x334[20];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[20];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[20];
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[20];
    uint32_t f0x390_32;
    uint8_t _pad_0x394[20];
    uint32_t f0x3a8_32;
    uint8_t _pad_0x3ac[20];
    uint32_t f0x3c0_32;
    uint8_t _pad_0x3c4[20];
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[20];
    uint32_t f0x3f0_32;
    uint8_t _pad_0x3f4[20];
    uint32_t f0x408_32;
    uint8_t _pad_0x40c[20];
    uint32_t f0x420_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867670_33) == 1060, "");

// 0x141867670 class_1420922e0__vf13 (1001 bytes)
// likely: the result (heuristic)
uint64_t class_1420922e0__vf13(struct class_1420922e0 *this, struct s_141867670_1 *a2)
{
    void *v1, *v6, *v7, *v24, *v35;
    uint64_t v2, v3, v4, v5, v8, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40;
    uint32_t v9, v10, v17, v28;

    if (a2->f0xc_32 != 0) {
        return class_142091e00__vf13((struct class_142091e00 *)this, a2);
    }
    v1 = (void *)a2 - 8;
    if ((uint32_t)((this->f0xc8_64 - this->f0xc0_64) >> 3) != 0) {
        v2 = 0;
        do {
            v3 = this->f0xc0_64;
            v4 = v2 << 3;
            v5 = v4 + v3;
            if (*(uint64_u *)v5 != (uint64_t)v1) goto continue_b9;
            v6 = (void *)this->f0xc8_64;
            if ((uint32_t)v2 != (uint32_t)(((uint64_t)v6 - v3) >> 3) - 1) {
                *(uint64_u *)v5 = *(uint64_u *)(v6 - 8);
            }
            this->f0xc8_64 = this->f0xc8_64 - 8;
            v7 = (void *)this->f0xe0_64;
            v8 = this->f0xd8_64;
            if ((uint32_t)v2 != (uint32_t)(((uint64_t)v7 - v8) >> 3) - 1) {
                *(uint64_u *)(v8 + v4) = *(uint64_u *)(v7 - 8);
            }
            this->f0xe0_64 = this->f0xe0_64 - 8;
        continue_b9:
            v9 = (uint32_t)v2 + 1;
            v2 = v9;
        } while (v9 < (uint32_t)((this->f0xc8_64 - this->f0xc0_64) >> 3));
    }
    v10 = this->f0x94_32;
    if (v10 != 2) {
        if (v10 != 4) {
            if (v10 == 11) {
                v11 = *(uint64_u *)(this->f0xa8_64 + 1216) + 408;
                *(uint32_u *)v11 = *(uint32_u *)v11 - 1;
                if (this->f0x70_8 != 0) {
                    v12 = *(uint64_u *)(this->f0xa8_64 + 1216) + 384;
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                }
            }
        } else {
            v13 = *(uint64_u *)(this->f0xa8_64 + 1216) + 360;
            *(uint32_u *)v13 = *(uint32_u *)v13 - 1;
            if (this->f0x70_8 != 0) {
                v14 = *(uint64_u *)(this->f0xa8_64 + 1216) + 336;
                *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
            }
        }
    } else {
        v15 = *(uint64_u *)(this->f0xa8_64 + 1216) + 312;
        *(uint32_u *)v15 = *(uint32_u *)v15 - 1;
        if (this->f0x70_8 != 0) {
            v16 = *(uint64_u *)(this->f0xa8_64 + 1216) + 288;
            *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
        }
    }
    v17 = a2->f0x190_32;
    if (v17 <= 7) {
        switch ((int64_t)(int32_t)v17) {
        case 0:
            v18 = *(uint64_u *)(this->f0xa8_64 + 1216) + 1008;
            *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
            break;
        case 1:
            v19 = *(uint64_u *)(this->f0xa8_64 + 1216) + 720;
            *(uint32_u *)v19 = *(uint32_u *)v19 - 1;
            break;
        case 2:
            v20 = *(uint64_u *)(this->f0xa8_64 + 1216) + 672;
            *(uint32_u *)v20 = *(uint32_u *)v20 - 1;
            break;
        case 3:
            v21 = *(uint64_u *)(this->f0xa8_64 + 1216) + 768;
            *(uint32_u *)v21 = *(uint32_u *)v21 - 1;
            break;
        case 4:
            v22 = *(uint64_u *)(this->f0xa8_64 + 1216) + 912;
            *(uint32_u *)v22 = *(uint32_u *)v22 - 1;
            break;
        case 5:
            v23 = *(uint64_u *)(this->f0xa8_64 + 1216) + 816;
            *(uint32_u *)v23 = *(uint32_u *)v23 - 1;
            v24 = (void *)VCALL(v1, 81)(v1) /* likely */;
            if ((uint8_t)VCALL(v24, 10)(v24) /* likely */ == 0) {
                v25 = *(uint64_u *)(this->f0xa8_64 + 1216) + 864;
                *(uint32_u *)v25 = *(uint32_u *)v25 - 1;
            }
            break;
        case 6:
            v26 = *(uint64_u *)(this->f0xa8_64 + 1216) + 1056;
            *(uint32_u *)v26 = *(uint32_u *)v26 - 1;
            break;
        case 7:
            v27 = *(uint64_u *)(this->f0xa8_64 + 1216) + 960;
            *(uint32_u *)v27 = *(uint32_u *)v27 - 1;
            break;
        default:
            __unreachable();
        }
    }
    if (this->f0x70_8 != 0) {
        v28 = a2->f0x190_32;
        if (v28 <= 7) {
            switch ((int64_t)(int32_t)v28) {
            case 0:
                v29 = *(uint64_u *)(this->f0xa8_64 + 1216) + 984;
                *(uint32_u *)v29 = *(uint32_u *)v29 - 1;
                break;
            case 1:
                v30 = *(uint64_u *)(this->f0xa8_64 + 1216) + 696;
                *(uint32_u *)v30 = *(uint32_u *)v30 - 1;
                break;
            case 2:
                v31 = *(uint64_u *)(this->f0xa8_64 + 1216) + 648;
                *(uint32_u *)v31 = *(uint32_u *)v31 - 1;
                break;
            case 3:
                v32 = *(uint64_u *)(this->f0xa8_64 + 1216) + 744;
                *(uint32_u *)v32 = *(uint32_u *)v32 - 1;
                break;
            case 4:
                v33 = *(uint64_u *)(this->f0xa8_64 + 1216) + 888;
                *(uint32_u *)v33 = *(uint32_u *)v33 - 1;
                break;
            case 5:
                v34 = *(uint64_u *)(this->f0xa8_64 + 1216) + 792;
                *(uint32_u *)v34 = *(uint32_u *)v34 - 1;
                v35 = (void *)VCALL(v1, 81)(v1) /* likely */;
                if ((uint8_t)VCALL(v35, 10)(v35) /* likely */ == 0) {
                    v36 = *(uint64_u *)(this->f0xa8_64 + 1216) + 840;
                    *(uint32_u *)v36 = *(uint32_u *)v36 - 1;
                }
                break;
            case 6:
                v37 = *(uint64_u *)(this->f0xa8_64 + 1216) + 1032;
                *(uint32_u *)v37 = *(uint32_u *)v37 - 1;
                break;
            case 7:
                v38 = *(uint64_u *)(this->f0xa8_64 + 1216) + 936;
                *(uint32_u *)v38 = *(uint32_u *)v38 - 1;
                break;
            default:
                __unreachable();
            }
        }
    }
    if ((a2->f0x1a0_8 & 7) != 0) {
        v39 = *(uint64_u *)(this->f0xa8_64 + 1216) + 600;
        *(uint32_u *)v39 = *(uint32_u *)v39 - 1;
        if (this->f0x70_8 != 0) {
            v40 = *(uint64_u *)(this->f0xa8_64 + 1216) + 576;
            *(uint32_u *)v40 = *(uint32_u *)v40 - 1;
        }
    }
    this->f0x94_32 = this->f0x94_32 - 1;
    return class_142091e00__vf13((struct class_142091e00 *)this, a2);
}
