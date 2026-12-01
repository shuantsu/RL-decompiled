/* sub_141751310 @ 0x141751310
 * 734 bytes, 36 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141751387 sub_141753950
 *   0x1417513b9 sub_14174ee30
 *   0x1417513f9 sub_14174ee30
 *   0x141751481 sub_14174ee30
 *   0x1417514b4 sub_14174ee30
 *   0x1417514e7 sub_14174ee30
 *   0x141751540 sub_14174ee30
 *   0x141751572 sub_14174ee30
 *   0x1417515a4 sub_14174ee30
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420711e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141751310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141751310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_141753950_1 * */
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141751310_1) == 96, "");

struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x3cc_32 */

struct s_141753950_1; /* likely: accessed elsewhere (types.h) */

// 0x141751310 sub_141751310 (734 bytes)
// likely: the result (heuristic)
int8_t sub_141751310(struct class_1420711e8 *this, struct s_141751310_1 *a2)
{
    void *v1, *v3, *v11;
    struct s_141753950_1 *v2;
    uint32_t v4, v6, v7, v9, v10, v12, v13, v14, v15, v17, v19, v21, v22, v23, v30;
    uint64_t v5, v8, v16, v18, v20, v24, v26, v28;
    uint16_t v25, v27, v29;

    if (a2->f0x4_32 == 0) {
        return 0;
    }
    if (a2->f0xc_32 == 0) {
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
    v10 = a2->f0x40_32;
    v11 = (void *)a2->f0x28_64;
    v12 = v10 & 1;
    v13 = v12 + 1;
    v14 = (int32_t)-(int32_t)(v12 != 0) + 2;
    if (((uint8_t)v10 & 2) == 0) {
        if (a2->f0xc_32 == 0) {
            return 1;
        }
        v15 = 0;
        do {
            v16 = this->f0x58_64;
            v17 = *(uint32_u *)v11;
            if (this->f0x60_64 <= v16) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v16 - this->f0x50_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x58_64 = v17;
            this->f0x58_64 = this->f0x58_64 + 4;
            v18 = this->f0x58_64;
            v19 = *(uint32_u *)(v11 + ((uint64_t)v13 << 2));
            if (this->f0x60_64 <= v18) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v18 - this->f0x50_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x58_64 = v19;
            this->f0x58_64 = this->f0x58_64 + 4;
            v20 = this->f0x58_64;
            v21 = *(uint32_u *)(v11 + ((uint64_t)v14 << 2));
            if (this->f0x60_64 <= v20) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v20 - this->f0x50_64) >> 2 << 1) + 2));
            }
            v22 = v15 + 1;
            *(uint32_u *)this->f0x58_64 = v21;
            this->f0x58_64 = this->f0x58_64 + 4;
            v11 = v11 + a2->f0x10_32;
            v15 = v22;
        } while (v15 < a2->f0xc_32);
    } else {
        if (a2->f0xc_32 == 0) {
            return 1;
        }
        v23 = 0;
        do {
            v24 = this->f0x58_64;
            v25 = *(uint16_u *)v11;
            if (this->f0x60_64 <= v24) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v24 - this->f0x50_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x58_64 = v25;
            this->f0x58_64 = this->f0x58_64 + 4;
            v26 = this->f0x58_64;
            v27 = *(uint16_u *)(v11 + ((uint64_t)v13 << 1));
            if (this->f0x60_64 <= v26) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v26 - this->f0x50_64) >> 2 << 1) + 2));
            }
            *(uint32_u *)this->f0x58_64 = v27;
            this->f0x58_64 = this->f0x58_64 + 4;
            v28 = this->f0x58_64;
            v29 = *(uint16_u *)(v11 + ((uint64_t)v14 << 1));
            if (this->f0x60_64 <= v28) {
                sub_14174ee30((void *)this + 80, (uint32_t)(((int64_t)(v28 - this->f0x50_64) >> 2 << 1) + 2));
            }
            v30 = v23 + 1;
            *(uint32_u *)this->f0x58_64 = v29;
            this->f0x58_64 = this->f0x58_64 + 4;
            v11 = v11 + a2->f0x10_32;
            v23 = v30;
        } while (v23 < a2->f0xc_32);
    }
    return 1;
}
