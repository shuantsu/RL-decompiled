/* sub_140f37440 @ 0x140f37440
 * 812 bytes, 41 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f374de (indirect)
 *   0x140f37568 sub_140f7ce70
 *   0x140f37583 sub_140f7dca0
 *   0x140f375bd sub_140f7dca0
 *   0x140f375ed sub_140eec7f0
 *   0x140f3760a sub_140e9caf0
 *   0x140f3761b sub_140e9c8d0
 *   0x140f37625 sub_140eec7f0
 *   0x140f37644 sub_1402d7bd0
 *   0x140f37666 sub_140324c10
 *   0x140f376ac sub_140f35920
 *   0x140f376d8 memmove (import)
 *   0x140f376f5 sub_1402d7bd0
 *   0x140f37721 sub_140324c10
 * structure: 23 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f37440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_64, f0x78_64, f0x80_32, f0x84_32 */

struct s_140f37440_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37440_1) == 112, "");

struct s_140f37440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37440_32) == 696, "");

struct s_140f37440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64; /* pointer */
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37440_33) == 844, "");

// 0x140f37440 sub_140f37440 (812 bytes)
// likely: that there is no result (heuristic)
void sub_140f37440(struct class_141ef04f0 *this, struct s_140f37440_1 *a2)
{
    int32_t v1, v2, v4, v24, v25, v26, v29, v34, v38;
    uint64_t v3, v5, v6, v8, v10, v13, v14, v21, v23, v27, v28, v35, v36, v37;
    void *v7, *v9, *v15, *v16, *v19, *v31;
    struct s_140f37440_32 *v11;
    struct s_140f37440_33 *v12;
    uint16_t v17, v20, v22, v30;
    uint32_t v18;
    int64_t v32, v33;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = this->f0x80_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (int64_t)v2 * 192;
    v4 = v2;
    v5 = (int64_t)v1 * 192;
    do {
        v6 = this->f0x78_64 + v3;
        v7 = (void *)(v6 + 16);
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            v9 = (void *)this->f0x10_64;
            v10 = ((int64_t)(int32_t)this->f0x18_32 << 4) + (uint64_t)v9;
            if ((uint64_t)v9 != v10) {
                while (*(uint64_u *)v9 != v8) {
                    v9 = v9 + 16;
                    if ((uint64_t)v9 == v10) goto L_b15;
                }
                if ((uint32_t)VCALL(v8, 14)(v8) /* likely */ == 0) {
                    v11 = *(ptr_u *)v7;
                    if (v11 != NULL && v11->f0x2b0_64 != 0) {
                        v12 = (struct s_140f37440_33 *)this->f0x20_64;
                        v13 = v12->f0x340_64;
                        v14 = v13 + ((int64_t)(int32_t)v12->f0x348_32 << 3);
                        if (v13 < v14) {
                            v15 = (void *)v13;
                            while (*(uint64_u *)v15 != (uint64_t)v11) {
                                v15 = v15 + 8;
                                if ((uint64_t)v15 >= v14) goto L_b15;
                            }
                            if ((uint32_t)(((uint64_t)v15 - v13) >> 3) != -1) goto continue_b38;
                        }
                    }
                }
            }
        }
    L_b15:
        v16 = (void *)(v6 + 8);
        v17 = *(uint16_u *)v16;
        a2->f0x46_8 = 1;
        v18 = a2->f0x20_32 - a2->f0x30_32 + a2->f0x28_32;
        if (a2->f0x48_64 <= 1) {
            a2->f0x48_64 = 2;
        }
        sub_140f7ce70(a2, (uint32_t)(~(uint64_t)v18 - 1) & 1);
        if (a2->f0x30_64 - a2->f0x38_64 <= 1) {
            sub_140f7dca0(a2, 2);
        }
        a2->f0x30_64 = a2->f0x30_64 - 2;
        v19 = (void *)a2->f0x30_64;
        *(uint16_u *)&shadow_2[4] = 4;
        *(uint16_u *)v19 = v17;
        *(uint32_u *)shadow_2 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        if (a2->f0x30_64 - a2->f0x38_64 <= 7) {
            sub_140f7dca0(a2, 8);
        }
        *(uint64_u *)a2->f0x38_64 = *(uint64_u *)shadow_2;
        a2->f0x38_64 = a2->f0x38_64 + 8;
        a2->f0x40_32 = a2->f0x40_32 + 1;
        v20 = a2->f0x44_16;
        a2->f0x44_16 = v20 < 4 ? 4 : v20;
        v21 = sub_140eec7f0(a2, (uint16_t)v18);
        a2->f0x46_8 = 1;
        v22 = a2->f0x28_32 - a2->f0x30_32 + a2->f0x20_32;
        sub_140e9caf0(a2, 6, (uint32_t)v21);
        sub_140e9c8d0(a2, 4, 14, 0);
        v23 = sub_140eec7f0(a2, v22);
        v24 = a2->f0x68_32;
        v25 = a2->f0x6c_32;
        v26 = v24 + 1;
        a2->f0x68_32 = v26;
        if (v26 > v25) {
            v27 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v25, 4);
            a2->f0x6c_32 = v27;
            v28 = a2->f0x60_64;
            if (v28 != 0 || (int32_t)v27 >= 1) {
                a2->f0x60_64 = sub_140324c10(v28, (uint32_t)(v27 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(a2->f0x60_64 + ((int64_t)v24 << 2)) = v23;
        v29 = this->f0x18_32;
        v30 = *(uint16_u *)v16;
        if (v29 >= 1) {
            v31 = (void *)(this->f0x10_64 + 8);
            v32 = 0;
            v33 = 0;
            while (*(uint16_u *)v31 != v30) {
                v33 = v33 + 1;
                if (v33 >= v29) goto L_b31;
                v31 = v31 + 16;
                v32 = (uint32_t)v32 + 1;
            }
            sub_140f35920(this, v32);
        }
    L_b31:
        v34 = ~v4 + this->f0x80_32;
        if (v34 != 0) {
            v35 = this->f0x78_64;
            memmove(v35 + v3, v5 + v35, (int64_t)v34 * 192) /* likely */;
        }
        this->f0x80_32 = this->f0x80_32 - 1;
        v36 = sub_1402d7bd0(this->f0x80_32, this->f0x84_32, 192);
        if ((uint32_t)v36 != this->f0x84_32) {
            this->f0x84_32 = v36;
            v37 = this->f0x78_64;
            if (v37 != 0 || (int32_t)v36 >= 1) {
                this->f0x78_64 = sub_140324c10(v37, (uint32_t)(v36 * 3) << 6, 8) /* likely */;
            }
        }
    continue_b38:
        v38 = v4 - 1;
        v3 = v3 - 192;
        v4 = v38;
        v5 = v5 - 192;
    } while (v4 > -1);
    return;
}
