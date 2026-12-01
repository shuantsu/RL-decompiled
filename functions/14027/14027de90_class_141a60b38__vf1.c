/* class_141a60b38::vf1 @ 0x14027de90
 * name: class_141a60b38::vf1 (vtable); C name class_141a60b38__vf1
 * 1616 bytes, 26 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027df1e (indirect)
 *   0x14027df45 (indirect)
 *   0x14027e260 (indirect)
 *   0x14027e291 (indirect)
 *   0x14027e2b6 (indirect)
 *   0x14027e384 (indirect)
 *   0x14027e3ba (indirect)
 *   0x14027e3df (indirect)
 *   0x14027e4bc (indirect)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a606c0 "btOptimizedBvhNodeData"
 *   0x141a606d8 "btQuantizedBvhNodeData"
 *   0x141a606f0 "btBvhSubtreeInfoData"
 *   0x141a60708 "btQuantizedBvhFloatData"
 * class: class_141a60b38 (slot 1, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 1 of 0x141a60b38 vtable_141a60b38 [code]
 *   slot 1 of 0x141a61eb0 vtable_141a61eb0 [code]
 * interface:
 *   signature: i64@rax class_141a60b38__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60b38; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x44_32, f0x48_8, f0x74_32, f0x80_64, … (21 in all) */

struct s_14027de90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027de90_1) == 96, "");

struct s_14027de90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027de90_32) == 16, "");

struct s_14027de90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14027de90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027de90_33) == 16, "");

struct s_14027de90_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027de90_34) == 16, "");

struct s_14027de90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14027de90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027de90_35) == 16, "");

struct s_14027de90_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027de90_36) == 20, "");

// 0x14027de90 class_141a60b38__vf1 (1616 bytes)
// likely: the result (heuristic)
uint64_t class_141a60b38__vf1(struct class_141a60b38 *this, struct s_14027de90_1 *a2, void *a3)
{
    uint64_t v1, v6, v7, v8, v9, v10, v12, v13, v14, v16, v17, v19, v20, v21, v22, v26, v27, v28, v32,
        v33;
    int32_t v2, v23, v29;
    struct s_14027de90_32 *v3;
    void *v4, *v11, *v15, *v18;
    int64_t v5;
    struct s_14027de90_33 *v24;
    struct s_14027de90_34 *v25;
    struct s_14027de90_35 *v30;
    struct s_14027de90_36 *v31;

    a2->f0x10_32 = this->f0x20_32;
    a2->f0x14_32 = this->f0x24_32;
    a2->f0x18_32 = this->f0x28_32;
    a2->f0x1c_32 = this->f0x2c_32;
    a2->f0x0_32 = this->f0x10_32;
    a2->f0x4_32 = this->f0x14_32;
    a2->f0x8_32 = this->f0x18_32;
    a2->f0xc_32 = this->f0x1c_32;
    a2->f0x20_32 = this->f0x30_32;
    a2->f0x24_32 = this->f0x34_32;
    a2->f0x28_32 = this->f0x38_32;
    a2->f0x2c_32 = this->f0x3c_32;
    a2->f0x30_32 = this->f0x44_32;
    a2->f0x34_32 = this->f0x48_8;
    a2->f0x38_32 = this->f0x74_32;
    if (this->f0x74_32 == 0) {
        a2->f0x40_64 = 0;
    } else {
        v1 = VCALL(a3, 6)(a3, this->f0x80_64) /* likely */;
        a2->f0x40_64 = v1;
        if (v1 != 0) {
            v2 = this->f0x74_32;
            v3 = (struct s_14027de90_32 *)VCALL(a3, 3)(a3, 48, (uint32_t)v2) /* likely */;
            v4 = (void *)v3->f0x8_64;
            if (v2 < 4) {
                v5 = 0;
            } else {
                v6 = ((uint64_t)((int64_t)v2 - 4) >> 2) + 1;
                v7 = 0;
                v8 = 128;
                v9 = v6;
                do {
                    v10 = this->f0x80_64 + v7;
                    *(uint32_u *)(v4 + 16) = *(uint32_u *)(v10 + 16);
                    *(uint32_u *)(v4 + 20) = *(uint32_u *)(v10 + 20);
                    *(uint32_u *)(v4 + 24) = *(uint32_u *)(v10 + 24);
                    *(uint32_u *)(v4 + 28) = *(uint32_u *)(v10 + 28);
                    *(uint32_u *)v4 = *(uint32_u *)v10;
                    *(uint32_u *)(v4 + 4) = *(uint32_u *)(v10 + 4);
                    *(uint32_u *)(v4 + 8) = *(uint32_u *)(v10 + 8);
                    *(uint32_u *)(v4 + 12) = *(uint32_u *)(v10 + 12);
                    *(uint32_u *)(v4 + 32) = *(uint32_u *)(v10 + 32);
                    *(uint32_u *)(v4 + 36) = *(uint32_u *)(this->f0x80_64 + v7 + 36);
                    *(uint32_u *)(v4 + 40) = *(uint32_u *)(this->f0x80_64 + v7 + 40);
                    v11 = (void *)this->f0x80_64;
                    v12 = v8 + (uint64_t)v11;
                    *(uint32_u *)(v4 + 64) = *(uint32_u *)(v12 - 48);
                    *(uint32_u *)(v4 + 68) = *(uint32_u *)(v12 - 44);
                    *(uint32_u *)(v4 + 72) = *(uint32_u *)(v12 - 40);
                    *(uint32_u *)(v4 + 76) = *(uint32_u *)(v12 - 36);
                    v13 = v7 + (uint64_t)v11;
                    *(uint32_u *)(v4 + 48) = *(uint32_u *)(v13 + 64);
                    *(uint32_u *)(v4 + 52) = *(uint32_u *)(v13 + 68);
                    *(uint32_u *)(v4 + 56) = *(uint32_u *)(v13 + 72);
                    *(uint32_u *)(v4 + 60) = *(uint32_u *)(v13 + 76);
                    *(uint32_u *)(v4 + 80) = *(uint32_u *)(v13 + 96);
                    *(uint32_u *)(v4 + 84) = *(uint32_u *)(this->f0x80_64 + v7 + 100);
                    *(uint32_u *)(v4 + 88) = *(uint32_u *)(this->f0x80_64 + v7 + 104);
                    v14 = v7 + this->f0x80_64;
                    *(uint32_u *)(v4 + 112) = *(uint32_u *)(v14 + 144);
                    *(uint32_u *)(v4 + 116) = *(uint32_u *)(v14 + 148);
                    *(uint32_u *)(v4 + 120) = *(uint32_u *)(v14 + 152);
                    *(uint32_u *)(v4 + 124) = *(uint32_u *)(v14 + 156);
                    *(uint32_u *)(v4 + 96) = *(uint32_u *)(v14 + 128);
                    *(uint32_u *)(v4 + 100) = *(uint32_u *)(v14 + 132);
                    *(uint32_u *)(v4 + 104) = *(uint32_u *)(v14 + 136);
                    *(uint32_u *)(v4 + 108) = *(uint32_u *)(v14 + 140);
                    *(uint32_u *)(v4 + 128) = *(uint32_u *)(v14 + 160);
                    *(uint32_u *)(v4 + 132) = *(uint32_u *)(this->f0x80_64 + v7 + 164);
                    *(uint32_u *)(v4 + 136) = *(uint32_u *)(this->f0x80_64 + v7 + 168);
                    v15 = (void *)this->f0x80_64;
                    v16 = v7 + (uint64_t)v15;
                    *(uint32_u *)(v4 + 160) = *(uint32_u *)(v16 + 208);
                    *(uint32_u *)(v4 + 164) = *(uint32_u *)(v16 + 212);
                    *(uint32_u *)(v4 + 168) = *(uint32_u *)(v16 + 216);
                    v7 = v7 + 256;
                    *(uint32_u *)(v4 + 172) = *(uint32_u *)(v16 + 220);
                    v17 = v7 + (uint64_t)v15;
                    *(uint32_u *)(v4 + 144) = *(uint32_u *)(v17 - 64);
                    *(uint32_u *)(v4 + 148) = *(uint32_u *)(v17 - 60);
                    *(uint32_u *)(v4 + 152) = *(uint32_u *)(v17 - 56);
                    *(uint32_u *)(v4 + 156) = *(uint32_u *)(v17 - 52);
                    *(uint32_u *)(v4 + 176) = *(uint32_u *)(v17 - 32);
                    *(uint32_u *)(v4 + 180) = *(uint32_u *)(this->f0x80_64 + v7 - 28);
                    *(uint32_u *)(v4 + 184) = *(uint32_u *)(this->f0x80_64 + v7 - 24);
                    v4 = v4 + 192;
                    v8 = v8 + 256;
                    v9 = v9 - 1;
                } while (v9 != 0);
                v5 = v6 << 2;
            }
            if (v5 < v2) {
                v18 = v4 + 20;
                v19 = v5 << 6;
                v20 = v2 - v5;
                do {
                    v19 = v19 + 64;
                    v21 = this->f0x80_64 + v19;
                    *(uint32_u *)(v18 - 4) = *(uint32_u *)(v21 - 48);
                    *(uint32_u *)v18 = *(uint32_u *)(v21 - 44);
                    *(uint32_u *)(v18 + 4) = *(uint32_u *)(v21 - 40);
                    *(uint32_u *)(v18 + 8) = *(uint32_u *)(v21 - 36);
                    *(uint32_u *)(v18 - 20) = *(uint32_u *)(v21 - 64);
                    *(uint32_u *)(v18 - 16) = *(uint32_u *)(v21 - 60);
                    *(uint32_u *)(v18 - 12) = *(uint32_u *)(v21 - 56);
                    *(uint32_u *)(v18 - 8) = *(uint32_u *)(v21 - 52);
                    *(uint32_u *)(v18 + 12) = *(uint32_u *)(v21 - 32);
                    *(uint32_u *)(v18 + 16) = *(uint32_u *)(this->f0x80_64 + v19 - 28);
                    *(uint32_u *)(v18 + 20) = *(uint32_u *)(this->f0x80_64 + v19 - 24);
                    v18 = v18 + 48;
                    v20 = v20 - 1;
                } while (v20 != 0);
            }
            VCALL(a3, 4)(a3, v3, "btOptimizedBvhNodeData", 0x59415241, this->f0x80_64) /* likely */;
        }
    }
    a2->f0x3c_32 = this->f0xb4_32;
    if (this->f0xb4_32 == 0) {
        a2->f0x48_64 = 0;
    } else {
        v22 = VCALL(a3, 6)(a3, this->f0xc0_64) /* likely */;
        a2->f0x48_64 = v22;
        if (v22 != 0) {
            v23 = this->f0xb4_32;
            v24 = (struct s_14027de90_33 *)VCALL(a3, 3)(a3, 16, (uint32_t)v23) /* likely */;
            v25 = (struct s_14027de90_34 *)v24->f0x8_64;
            if (v23 >= 1) {
                v26 = 0;
                v27 = v23;
                do {
                    v26 = v26 + 16;
                    v25->f0xc_32 = *(uint32_u *)(v26 + this->f0xc0_64 - 4);
                    v25->f0x6_16 = *(uint16_u *)(v26 + this->f0xc0_64 - 10);
                    v25->f0x8_16 = *(uint16_u *)(v26 + this->f0xc0_64 - 8);
                    v25->f0xa_16 = *(uint16_u *)(v26 + this->f0xc0_64 - 6);
                    v25->f0x0_16 = *(uint16_u *)(v26 + this->f0xc0_64 - 16);
                    v25->f0x2_16 = *(uint16_u *)(v26 + this->f0xc0_64 - 14);
                    v25->f0x4_16 = *(uint16_u *)(v26 + this->f0xc0_64 - 12);
                    v25 = (void *)v25 + 16;
                    v27 = v27 - 1;
                } while (v27 != 0);
            }
            VCALL(a3, 4)(a3, v24, "btQuantizedBvhNodeData", 0x59415241, this->f0xc0_64) /* likely */;
        }
    }
    a2->f0x58_32 = this->f0xd0_32;
    a2->f0x5c_32 = this->f0xdc_32;
    if (this->f0xdc_32 == 0) {
        a2->f0x50_64 = 0;
    } else {
        v28 = VCALL(a3, 6)(a3, this->f0xe8_64) /* likely */;
        a2->f0x50_64 = v28;
        if (v28 == 0) {
            return (uint64_t)"btQuantizedBvhFloatData";
        }
        v29 = this->f0xdc_32;
        v30 = (struct s_14027de90_35 *)VCALL(a3, 3)(a3, 20, (uint32_t)v29) /* likely */;
        v31 = (struct s_14027de90_36 *)v30->f0x8_64;
        if (v29 >= 1) {
            v32 = 0;
            v33 = v29;
            do {
                v32 = v32 + 32;
                v31->f0xe_16 = *(uint16_u *)(v32 + this->f0xe8_64 - 26);
                v31->f0x10_16 = *(uint16_u *)(v32 + this->f0xe8_64 - 24);
                v31->f0x12_16 = *(uint16_u *)(v32 + this->f0xe8_64 - 22);
                v31->f0x8_16 = *(uint16_u *)(v32 + this->f0xe8_64 - 32);
                v31->f0xa_16 = *(uint16_u *)(v32 + this->f0xe8_64 - 30);
                v31->f0xc_16 = *(uint16_u *)(v32 + this->f0xe8_64 - 28);
                v31->f0x0_32 = *(uint32_u *)(v32 + this->f0xe8_64 - 20);
                v31->f0x4_32 = *(uint32_u *)(v32 + this->f0xe8_64 - 16);
                v31 = (void *)v31 + 20;
                v33 = v33 - 1;
            } while (v33 != 0);
        }
        VCALL(a3, 4)(a3, v30, "btBvhSubtreeInfoData", 0x59415241, this->f0xe8_64) /* likely */;
    }
    return (uint64_t)"btQuantizedBvhFloatData";
}
