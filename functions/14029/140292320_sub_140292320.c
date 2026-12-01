/* sub_140292320 @ 0x140292320
 * 621 bytes, 41 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140292399 sub_1402c4250
 *   0x1402923e5 memcpy (import)
 *   0x140292426 sub_1402c4290
 *   0x1402924b1 memset (import)
 *   0x140292555 (indirect)
 * structure: 21 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a61118 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140292320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61118; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x18_32, f0x20_64, f0x28_8, f0x30_64, f0x38_8 */

struct s_140292320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140292320_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140292320_1) == 32, "");

struct s_140292320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140292320_32) == 104, "");

// 0x140292320 sub_140292320 (621 bytes)
// likely: that there is no result (heuristic)
void sub_140292320(struct class_141a61118 *this, struct s_140292320_1 *a2, struct s_140292320_1 *a3)
{
    int32_t v1, v6, v9, v13, v14, v19, v22, v24, v25, v26, v27;
    bool v2;
    struct s_140292320_1 *v3, *v4;
    struct s_140292320_32 *v5;
    void *v7, *v12, *v35;
    uint32_t v8, v18, v23, v31;
    uint64_t v10, v11, v16, v17, v20, v21, v30, v32, v33, v34, v36, v37;
    int64_t v15, v28, v29;
    uint8_t local_68[32];
    uint32_t local_48;
    uint32_t local_44;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = this->f0x14_32;
    v2 = this->f0x38_8 != 0;
    v3 = v2 ? a3 : a2;
    v4 = v2 ? a2 : a3;
    shadow_0 = (uint64_t)v3;
    shadow_2 = (uint64_t)v4;
    v5 = (struct s_140292320_32 *)v3->f0x8_64;
    v6 = v5->f0x1c_32;
    if (v6 >= v1) {
        if (v6 > v1) {
            if ((int32_t)this->f0x18_32 < v6) {
                if (v6 == 0) {
                    v7 = NULL;
                } else {
                    v7 = (void *)sub_1402c4250((int64_t)v6 << 3, 16) /* likely */;
                }
                v8 = this->f0x14_32;
                if ((int32_t)v8 < 1 || v8 < 2) {
                    v9 = 0;
                } else {
                    v10 = this->f0x20_64;
                    v11 = (int64_t)(int32_t)(v8 - 1) << 3;
                    v12 = v7 + v11;
                    if (((uint64_t)v7 > v10 + v11 || (uint64_t)v12 < v10) && ((uint64_t)v7 > (uint64_t)&this->f0x20_64 || (uint64_t)v12 < (uint64_t)&this->f0x20_64)) {
                        memcpy(v7, v10, (int64_t)(int32_t)v8 << 3, v12) /* likely */;
                        v13 = 0;
                        do {
                            v14 = v13 + 1;
                            v13 = v14;
                        } while (v13 < (int32_t)v8);
                        v9 = v14;
                    } else {
                        v9 = 0;
                    }
                }
                if (v9 < (int32_t)v8) {
                    v15 = v9;
                    do {
                        v16 = v15 << 3;
                        *(uint64_u *)(v7 + v16) = *(uint64_u *)(this->f0x20_64 + v16);
                        v15 = v15 + 1;
                    } while (v15 < (int32_t)v8);
                }
                v17 = this->f0x20_64;
                if (v17 != 0) {
                    if (this->f0x28_8 != 0) {
                        sub_1402c4290(v17);
                    }
                    this->f0x20_64 = 0;
                }
                this->f0x20_64 = (uint64_t)v7;
                this->f0x28_8 = 1;
                this->f0x18_32 = v6;
            }
        }
        v18 = v6 - v1;
        if (v1 >= v6) {
            v19 = v1;
        } else if (v18 < 2) {
            v19 = v1;
        } else {
            v20 = this->f0x20_64;
            v21 = v20 + ((int64_t)v1 << 3);
            if (v21 > (uint64_t)&this->f0x20_64 || v20 + ((int64_t)(v6 - 1) << 3) < (uint64_t)&this->f0x20_64) {
                v22 = v18 & 0x80000001;
                if (v22 > -1) {
                    v23 = v22;
                } else {
                    v23 = ((uint32_t)(v22 - 1) | 0xfffffffe) + 1;
                }
                v24 = v6 - v23;
                v25 = v1;
                do {
                    v26 = v25 + 2;
                    v25 = v26;
                } while (v25 < v24);
                v27 = v24 - v1 + 1;
                memset(v21, 0, (int64_t)((v27 - (v27 >> 31)) >> 1) << 4, (void *)this + 32) /* likely */;
                v19 = v26;
            } else {
                v19 = v1;
            }
        }
        if (v19 < v6) {
            v28 = v19;
            do {
                *(uint64_u *)(this->f0x20_64 + (v28 << 3)) = 0;
                v28 = v28 + 1;
            } while (v28 < v6);
        }
        v3 = (struct s_140292320_1 *)shadow_0;
        v4 = (struct s_140292320_1 *)shadow_2;
    }
    this->f0x14_32 = v6;
    if (v6 < 1) {
        return;
    }
    v29 = 0;
    v30 = 0;
    v31 = 0;
    do {
        if (v5->f0x60_64 == 0) {
            v32 = this->f0x30_64;
            v33 = *(uint64_u *)(v5->f0x28_64 + v30 + 64);
            v34 = v3->f0x10_64;
            v35 = (void *)this->f0x8_64;
            v36 = v3->f0x18_64;
            local_48 = 0xffffffff;
            local_44 = v31;
            v37 = VCALL(v35, 1)(v35, local_68, v4, v32, v3, v33, v34, v36) /* likely */;
            *(uint64_u *)(this->f0x20_64 + (v29 << 3)) = v37;
        } else {
            *(uint64_u *)(this->f0x20_64 + (v29 << 3)) = 0;
        }
        v29 = v29 + 1;
        v30 = v30 + 96;
        v3 = (struct s_140292320_1 *)shadow_0;
        v4 = (struct s_140292320_1 *)shadow_2;
        v31 = v31 + 1;
    } while (v29 < v6);
    return;
}
