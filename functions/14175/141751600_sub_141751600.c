/* sub_141751600 @ 0x141751600
 * 806 bytes, 41 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141751677 sub_141753950
 *   0x1417516a9 sub_14174ee30
 *   0x1417516e9 sub_14174ee30
 *   0x141751761 sub_14174ee30
 *   0x141751794 sub_14174ee30
 *   0x1417517c7 sub_14174ee30
 *   0x1417517fa sub_14174ee30
 *   0x141751850 sub_14174ee30
 *   0x141751882 sub_14174ee30
 *   0x1417518b4 sub_14174ee30
 *   0x1417518e6 sub_14174ee30
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420711e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141751600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141751600_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64; /* struct s_141753950_1 * */
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64; /* struct s_141751600_32 * */
            uint8_t _pad_0x38[8];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64; /* pointer */
            uint64_t f0x58_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141751600_1) == 96, "");

struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x3cc_32 */

struct s_141753950_1; /* likely: accessed elsewhere (types.h) */

struct s_141751600_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141751600_32) == 16, "");

// 0x141751600 sub_141751600 (806 bytes)
// likely: the result (heuristic)
int8_t sub_141751600(struct class_1420711e8 *this, struct s_141751600_1 *a2)
{
    void *v1, *v3;
    struct s_141753950_1 *v2;
    uint32_t v4, v6, v7, v9, v11, v13, v15, v17, v19, v20, v21, v30;
    uint64_t v5, v8, v12, v14, v16, v18, v22, v24, v26, v28;
    struct s_141751600_32 *v10;
    uint16_t v23, v25, v27, v29;

    if (a2->f0x4_32 == 0) {
        return 0;
    }
    if (a2->f0x14_32 == 0) {
        return 0;
    }
    this->f0x3cc_32 = a2->f0x40_32;
    v1 = (void *)a2->f0x58_64;
    v2 = (struct s_141753950_1 *)a2->f0x20_64;
    v3 = (void *)a2->f0x50_64;
    if (a2->f0x4_32 != 0) {
        v4 = 0;
        do {
            sub_141753950((void *)this + 8, v2);
            v2 = (void *)v2 + a2->f0x8_32;
            if (v3 != NULL) {
                v5 = this->f0x28_64;
                v6 = *(uint32_u *)v3;
                if (this->f0x30_64 <= v5) {
                    sub_14174ee30((void *)this + 32, (uint32_t)(((int64_t)(v5 - this->f0x20_64) >> 2 << 1) + 2));
                }
                *(uint32_u *)this->f0x28_64 = v6;
                this->f0x28_64 = this->f0x28_64 + 4;
                v3 = v3 + a2->f0x44_32;
            }
            if (v1 == NULL) goto continue_b13;
            v7 = *(uint32_u *)v1;
            v8 = this->f0x40_64;
            if (this->f0x48_64 <= v8) {
                sub_14174ee30((void *)this + 56, (uint32_t)(((int64_t)(v8 - this->f0x38_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x40_64 = v7;
            this->f0x40_64 = this->f0x40_64 + 4;
            v1 = v1 + a2->f0x48_32;
        continue_b13:
            v9 = v4 + 1;
            v4 = v9;
        } while (v4 < a2->f0x4_32);
    }
    v10 = (struct s_141751600_32 *)a2->f0x30_64;
    if ((a2->f0x40_8 & 2) == 0) {
        if (a2->f0x14_32 == 0) {
            return 1;
        }
        v11 = 0;
        do {
            v12 = this->f0x58_64;
            v13 = v10->f0x0_32;
            if (this->f0x60_64 <= v12) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v12 - this->f0x50_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x58_64 = v13;
            this->f0x58_64 = this->f0x58_64 + 4;
            v14 = this->f0x58_64;
            v15 = v10->f0x4_32;
            if (this->f0x60_64 <= v14) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v14 - this->f0x50_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x58_64 = v15;
            this->f0x58_64 = this->f0x58_64 + 4;
            v16 = this->f0x58_64;
            v17 = v10->f0x8_32;
            if (this->f0x60_64 <= v16) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v16 - this->f0x50_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x58_64 = v17;
            this->f0x58_64 = this->f0x58_64 + 4;
            v18 = this->f0x58_64;
            v19 = v10->f0xc_32;
            if (this->f0x60_64 <= v18) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v18 - this->f0x50_64) >> 2 << 1) + 2));
            }
            v20 = v11 + 1;
            *(uint32_u *)this->f0x58_64 = v19;
            this->f0x58_64 = this->f0x58_64 + 4;
            v10 = (void *)v10 + a2->f0x18_32;
            v11 = v20;
        } while (v11 < a2->f0x14_32);
    } else {
        if (a2->f0x14_32 == 0) {
            return 1;
        }
        v21 = 0;
        do {
            v22 = this->f0x58_64;
            v23 = v10->f0x0_16;
            if (this->f0x60_64 <= v22) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v22 - this->f0x50_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x58_64 = v23;
            this->f0x58_64 = this->f0x58_64 + 4;
            v24 = this->f0x58_64;
            v25 = v10->f0x2_16;
            if (this->f0x60_64 <= v24) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v24 - this->f0x50_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x58_64 = v25;
            this->f0x58_64 = this->f0x58_64 + 4;
            v26 = this->f0x58_64;
            v27 = v10->f0x4_16;
            if (this->f0x60_64 <= v26) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v26 - this->f0x50_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x58_64 = v27;
            this->f0x58_64 = this->f0x58_64 + 4;
            v28 = this->f0x58_64;
            v29 = v10->f0x6_16;
            if (this->f0x60_64 <= v28) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v28 - this->f0x50_64) >> 2 << 1) + 2));
            }
            v30 = v21 + 1;
            *(uint32_u *)this->f0x58_64 = v29;
            this->f0x58_64 = this->f0x58_64 + 4;
            v10 = (void *)v10 + a2->f0x18_32;
            v21 = v30;
        } while (v21 < a2->f0x14_32);
    }
    return 1;
}
