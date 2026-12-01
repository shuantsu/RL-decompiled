/* class_141f24758::vf5 @ 0x1410b2020
 * name: class_141f24758::vf5 (vtable); C name class_141f24758__vf5
 * 659 bytes, 37 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b209b sub_1410b22c0
 *   0x1410b20e7 sub_1410b2ec0
 *   0x1410b216d sub_1410b3140
 *   0x1410b21c4 void AK::MemoryMgr::Free(int, void*)
 * structure: 16 ifs, 0 switches, 2 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24758 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f24758 vtable_141f24758 [code]
 * interface:
 *   signature: i64@rax class_141f24758__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24758; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x70_32, f0x74_8, f0x80_16, f0x8c_16, f0xb8_64, f0xc0_64, f0xc8_64, f0xd8_16, f0xda_8 */

struct s_1410b2020_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[18];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2020_2) == 63, "");

struct s_1410b2020_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2020_32) == 8, "");

struct s_1410b2020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2020_33) == 26, "");

// 0x1410b2020 class_141f24758__vf5 (659 bytes)
// likely: the result (heuristic)
uint64_t class_141f24758__vf5(struct class_141f24758 *this, uint64_t a2, struct s_1410b2020_2 *a3, uint64_t a4, uint64_t a5)
{
    void *rbp; // = rbp at entry
    struct s_1410b2020_33 *v1;
    uint8_t v2, v9, v10;
    uint32_t v3, v8, v11, v12, v13, v15, v16;
    uint16_t v4, v5, v6, v17;
    void *v7;
    struct s_1410b2020_32 *v14;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_1410b2020_33 *)a5;
    *(uint64_u *)shadow_1 = a2;
    for (;;) {
        do {
            this->f0xc_32 = 46;
            this->f0x8_32 = 0;
            this->f0x14_32 = 0;
            if ((a3->f0x3e_8 & 4) == 0 || a3->f0x20_32 != 0) {
                v2 = 0;
            } else {
                v2 = 1;
            }
            v3 = (uint32_t)sub_1410b22c0(this, a3);
            if (v3 == 45) {
                if (v2 != 0) {
                    v4 = this->f0xd8_16;
                    v5 = this->f0x80_16;
                    v6 = v4 > 1 ? (uint16_t)(v4 - 1) : v4;
                    this->f0xd8_16 = v6;
                    sub_1410b2ec0((void *)this + 24, v5, *(uint16_u *)((void *)this + (v6 == 1 ? (uint64_t)142 : 130)));
                    this->f0x10_32 = 3;
                }
                v7 = (void *)this->f0xb8_64;
                v8 = (uint32_t)*(uint16_u *)v7 + 2;
                this->f0x70_32 = v8;
                v9 = a3->f0x3e_8 & 5;
                v10 = this->f0xda_8;
                this->f0x74_8 = v9 != 0;
                if (v10 == 0) {
                    this->f0x70_32 = a3->f0x20_32 + v8;
                } else if (v9 == 0 || a3->f0x20_32 != 0) {
                    this->f0x74_8 = 0;
                } else {
                    this->f0x74_8 = 1;
                }
                sub_1410b3140((void *)this + 8, this->f0x8c_16, v7, (void *)this + 200, (void *)this + 208);
                v11 = this->f0xc_32;
                if (v11 != 2) {
                    if (this->f0xda_8 != 0) goto L_1410b21b0;
                    v12 = this->f0x14_32;
                    if (v12 != 0) {
                        v13 = v12 - *(uint16_u *)this->f0xb8_64 - 2;
                        a3->f0x20_32 = a3->f0x20_32 - v13;
                        a3->f0x18_64 = a3->f0x18_64 + v13;
                        a3->f0x28_32 = a3->f0x28_32 + v13;
                    }
                }
                if (this->f0xda_8 != 0) {
                L_1410b21b0:
                    if (this->f0xb8_64 != 0) {
                        AK__MemoryMgr__Free(5) /* likely */;
                        this->f0xb8_64 = 0;
                        this->f0xda_8 = 0;
                        this->f0xc0_64 = 0;
                        goto continue_b23;
                    }
                }
                goto continue_b23;
            }
            v14 = *(ptr_u *)shadow_1;
            v14->f0x0_32 = v3;
            v14->f0x4_32 = 0;
            v15 = v3;
        L_b28:
            if (v15 == 46 || v15 == 17) goto break_b30;
            goto L_b34;
        continue_b23:
            v16 = this->f0xc_32;
            rbp = (void *)this + 218;
        } while (v16 == 43);
        if (v16 != 46) {
            v14 = *(ptr_u *)shadow_1;
            v14->f0x0_32 = v11;
            v14->f0x4_32 = 0;
            if (v11 == 45) {
                v15 = v11;
                break;
            }
            v15 = v11;
            goto L_b28;
        }
        rbp = (void *)this + 218;
    }
break_b30:
    v17 = this->f0x8_16;
    v1->f0x0_64 = this->f0xc8_64;
    v1->f0x10_16 = v17;
    v1->f0x12_16 = v17;
    v1->f0x18_16 = this->f0x8_16;
    if (v15 != 46 || a3->f0x18_64 == 0) {
        return (uint64_t)v14;
    }
    if (this->f0x14_32 != 0) {
        *(uint64_u *)shadow_1 = 45;
        v14->f0x0_64 = *(uint64_u *)shadow_1;
        return (uint64_t)v14;
    }
L_b34:
    *(uint32_u *)shadow_1 = 2;
    *(uint32_u *)&shadow_1[4] = 13;
    v14->f0x0_64 = *(uint64_u *)shadow_1;
    return (uint64_t)v14;
}
