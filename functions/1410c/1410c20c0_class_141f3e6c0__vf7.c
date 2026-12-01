/* class_141f3e6c0::vf7 @ 0x1410c20c0
 * name: class_141f3e6c0::vf7 (vtable); C name class_141f3e6c0__vf7
 * 682 bytes, 42 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c20dd sub_1410c2a00
 *   0x1410c20fa sub_1410c7dd0
 *   0x1410c21c7 memset (import)
 *   0x1410c22ab sub_1410c5010
 *   0x1410c22b8 sub_1410c5870
 *   0x1410c22ea sub_1410c6450
 *   0x1410c22f7 sub_1410c6f70
 *   0x1410c2310 sub_1410c33b0
 *   0x1410c2317 sub_1410c3e60
 * structure: 21 ifs, 2 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3e6c0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f3e6c0 vtable_141f3e6c0 [code]
 * interface:
 *   signature: void class_141f3e6c0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e6c0; /* likely: a class, its layout is in types.h; fields used here: f0x118_32, f0x11c_32, f0x120_32, f0x158_64, f0x1b8_32 */

struct s_1410c20c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c20c0_1) == 20, "");

struct s_1410c20c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[65];
            uint8_t f0x9a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c20c0_32) == 155, "");

// 0x1410c20c0 class_141f3e6c0__vf7 (682 bytes)
// likely: that there is no result (heuristic)
void class_141f3e6c0__vf7(struct class_141f3e6c0 *this, struct s_1410c20c0_1 *a2)
{
    uint32_t v1, v4, v6, v8, v9, v11, v18, v19, v20, v21, v22;
    void *v2, *v5, *v7;
    bool v3;
    uint16_t v10, v12, v13, v15;
    uint8_t v14;
    uint64_t v16, v17;
    struct s_1410c20c0_32 *v23;

    if (*(uint8_t *)(this->f0x158_64 + 154) != 0) {
        if ((uint8_t)sub_1410c2a00(this, a2) != 0) {
            return;
        }
    }
    if (*(uint8_t *)(this->f0x158_64 + 88) != 0) {
        sub_1410c7dd0(this);
    }
    v1 = this->f0x120_32;
    if (a2->f0xc_32 != 17) {
        this->f0x118_32 = 0xffffffff;
        v2 = (void *)a2 + 18;
        v3 = *(uint16_u *)v2 == 0;
    } else {
        v4 = this->f0x118_32;
        if (v4 != 0) {
            if (v4 == -1) {
                v5 = (void *)a2 + 18;
                this->f0x118_32 = v1;
                v6 = v1;
                v7 = v5;
                this->f0x11c_32 = v1;
            } else if (a2->f0x12_16 != 0) {
                v5 = (void *)a2 + 18;
                this->f0x118_32 = v1;
                v6 = v1;
                v7 = v5;
                this->f0x11c_32 = v1;
            } else {
                v8 = this->f0x11c_32;
                if (v1 <= v8) {
                    v5 = (void *)a2 + 18;
                    v6 = v4;
                    v7 = (void *)a2 + 18;
                } else {
                    v9 = v4 - v8 + v1;
                    this->f0x118_32 = v9;
                    v5 = (void *)a2 + 18;
                    v6 = v9;
                    v7 = (void *)a2 + 18;
                    this->f0x11c_32 = v1;
                }
            }
        } else {
            v10 = a2->f0x12_16;
            if (v10 <= (uint16_t)v4) {
                v3 = v10 == (uint16_t)v4;
                goto L_b24;
            }
            v5 = (void *)a2 + 18;
            this->f0x118_32 = v1;
            v6 = v1;
            v7 = v5;
            this->f0x11c_32 = v1;
        }
        v11 = a2->f0x10_16 - (uint32_t)*(uint16_u *)v5;
        this->f0x118_32 = v6 - (v6 >= v11 ? v11 : v6);
        v12 = a2->f0x10_16;
        v13 = *(uint16_u *)v5;
        v14 = a2->f0x8_8;
        v15 = v13 >= v12 ? v12 : v13;
        if (v12 != v15) {
            if (v14 != 0) {
                v16 = 0;
                v17 = v14;
                do {
                    memset(a2->f0x0_64 + ((a2->f0x10_16 * v16 + v15) << 2), 0, (uint64_t)(v12 - (uint32_t)v15) << 2) /* likely */;
                    v16 = v16 + 1;
                    v17 = v17 - 1;
                } while (v17 != 0);
                v5 = (void *)a2 + 18;
            }
            *(uint16_u *)v5 = a2->f0x10_16;
            v7 = v5;
        }
        if (this->f0x118_32 == 0) {
            v3 = *(uint16_u *)v7 == 0;
        } else {
            a2->f0xc_32 = 45;
            v3 = *(uint16_u *)v7 == 0;
        }
    }
L_b24:
    if (v3) {
        return;
    }
    v18 = a2->f0x8_32;
    v19 = v18 & 0xf00;
    if (v19 != 256) {
        if (v19 == 512) {
            if ((uint8_t)v18 > 4) {
                sub_1410c3e60(this, a2);
            } else {
                sub_1410c33b0(this, a2);
            }
        }
    } else {
        v20 = (v18 >> 12) & 0x63f;
        if (v20 > 1539) {
            v21 = v20 - 1543;
            if (v21 <= 56) {
                switch ((uint64_t)v21) {
                case 0:
                    sub_1410c6450(this, a2);
                    break;
                case 1: case 2: case 3: case 5: case 6: case 7: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46: case 47: case 49: case 50: case 51: case 53: case 54: case 55:
                    break;
                case 4:
                    sub_1410c6450(this, a2);
                    break;
                case 8:
                    sub_1410c6450(this, a2);
                    break;
                case 44:
                    sub_1410c6f70(this, a2);
                    break;
                case 48:
                    sub_1410c6f70(this, a2);
                    break;
                case 52:
                    sub_1410c6f70(this, a2);
                    break;
                case 56:
                    sub_1410c6f70(this, a2);
                    break;
                default:
                    __unreachable();
                }
            }
        } else if (v20 == 1539) {
            sub_1410c5870(this, a2);
        } else {
            v22 = v20 - 3;
            if (v22 <= 12) {
                switch ((uint64_t)v22) {
                case 0: case 1: case 5: case 8: case 9:
                    sub_1410c5010(this, a2);
                    break;
                case 2: case 3: case 6: case 7: case 10: case 11:
                    break;
                case 4:
                    sub_1410c5870(this, a2);
                    break;
                case 12:
                    sub_1410c5870(this, a2);
                    break;
                default:
                    __unreachable();
                }
            }
        }
    }
    v23 = (struct s_1410c20c0_32 *)this->f0x158_64;
    *(uint128_u *)((void *)this + 360) = *(uint128_u *)((void *)v23 + 8);
    *(uint128_u *)((void *)this + 376) = *(uint128_u *)((void *)v23 + 24);
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)((void *)v23 + 40);
    *(uint128_u *)((void *)this + 408) = *(uint128_u *)((void *)v23 + 56);
    *(uint128_u *)((void *)this + 424) = *(uint128_u *)((void *)v23 + 72);
    this->f0x1b8_32 = v23->f0x58_32;
    return;
}
