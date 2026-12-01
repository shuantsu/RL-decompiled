/* class_141f20680::vf8 @ 0x14106a790
 * name: class_141f20680::vf8 (vtable); C name class_141f20680__vf8
 * 806 bytes, 42 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106a7b1 (indirect)
 *   0x14106a7d1 (indirect)
 *   0x14106a7ef EnterCriticalSection (import)
 *   0x14106a859 LeaveCriticalSection (import)
 *   0x14106a897 memset (import)
 *   0x14106a8cc sub_141048b20
 *   0x14106a8db sub_14106b160
 *   0x14106a900 sub_141048650
 *   0x14106a934 sub_14106b160
 *   0x14106a957 (indirect)
 *   0x14106a979 (indirect)
 *   0x14106a98f (indirect)
 *   0x14106a9eb memset (import)
 *   0x14106aa1d EnterCriticalSection (import)
 *   0x14106aa7b LeaveCriticalSection (import)
 * structure: 24 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20680 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141f20680 vtable_141f20680 [code]
 * interface:
 *   signature: void class_141f20680__vf8(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x50_64, f0x58_64, f0x60_64, f0x68_8, f0x70_16, f0x72_16, f0xc0_32, f0xc4_32, f0x118_16, f0x11a_16, f0x130_64, f0x138_32, f0x13c_64, f0x140_32, … (24 in all) */

struct s_14106a790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106a790_32) == 48, "");

struct s_14106a790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106a790_33) == 25, "");

// 0x14106a790 class_141f20680__vf8 (806 bytes)
// likely: that there is no result (heuristic)
void class_141f20680__vf8(struct class_141f20680 *this)
{
    void *v1, *v2, *v3, *v6, *v9, *v10, *v12, *v17, *v19;
    struct s_14106a790_32 *v4, *v18;
    uint8_t v5;
    uint64_t v7;
    uint32_t v8, v11, v13, v14, v15, v16;
    struct s_14106a790_33 *v20, *v21;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)this->f0x50_64;
    if ((uint32_t)VCALL(v1, 6)(v1, &shadow_0) /* likely */ == 0 && shadow_0 == 0) {
        v2 = (void *)this->f0x8_64;
        if ((uint8_t)VCALL(v2, 14)(v2) /* likely */ != 0) {
            this->f0x266_8 = 1;
        }
        if ((this->f0x267_8 & 2) != 0) {
            v3 = (void *)this + 536;
            EnterCriticalSection(v3) /* likely */;
            this->f0x13c_64 = 0;
            this->f0x144_32 = 0;
            if (this->f0x244_32 != 0) {
                v4 = (struct s_14106a790_32 *)this->f0x208_64;
                if ((uint64_t)v4 != (uint64_t)this->f0x210_32 * 56 + (uint64_t)v4) {
                    do {
                        v4->f0x14_64 = 0;
                        v4->f0x1c_32 = 0;
                        v4 = (void *)v4 + 56;
                    } while ((uint64_t)v4 != (uint64_t)this->f0x210_32 * 56 + this->f0x208_64);
                }
            }
            LeaveCriticalSection(v3) /* likely */;
        }
    }
    v5 = this->f0x267_8 & 1;
    if (this->f0x118_16 == 0) {
        if (v5 != 0) {
            if (this->f0x72_16 != 0) {
                sub_14106b160(this, (void *)this + 96);
                goto L_b27;
            }
        }
        v6 = (void *)this->f0x58_64;
        v7 = this->f0x70_16;
        shadow_1 = 0;
        v8 = (uint32_t)VCALL(v6, 3)(v6, v7, &shadow_1) /* likely */;
        if (v8 != 0) {
            if (v8 != 0x88890006) {
                this->f0x265_8 = 1;
            } else {
                v9 = (void *)this->f0x8_64;
                if ((uint8_t)VCALL(v9, 14)(v9) /* likely */ != 0) {
                    this->f0x265_8 = 1;
                }
            }
        } else if (shadow_1 == 0) {
            this->f0x265_8 = 1;
        } else {
            v10 = (void *)this->f0x58_64;
            VCALL(v10, 4)(v10, this->f0x70_16, 2) /* likely */;
        }
    } else {
        if (v5 == 0) {
            memset(this->f0x60_64, 0, (this->f0x68_8 * (uint32_t)this->f0x70_16) << 2) /* likely */;
            this->f0x72_16 = this->f0x70_16;
        }
        v11 = (uint32_t)(this->f0x11a_16 != this->f0x118_16) + 45;
        do {
            if (v11 == 45) {
                v12 = (void *)this + 264;
                sub_141048b20(v12);
                sub_14106b160(this, v12);
                this->f0x11a_16 = 0;
                this->f0xc4_32 = 0;
            }
            v13 = (uint32_t)sub_141048650((void *)this + 152, (void *)this + 96, (void *)this + 264);
            v11 = v13;
        } while (v11 == 45);
        this->f0xc0_32 = 0;
    }
L_b27:
    v14 = (uint64_t)this->f0x70_16 * 3;
    v15 = v14 << 2;
    if ((this->f0x267_8 & 3) == 2) {
        if (this->f0x138_32 - this->f0x144_32 >= v15) {
            memset(this->f0x130_64 + ((uint64_t)this->f0x140_32 << 2), 0, v14 << 4) /* likely */;
            v16 = (this->f0x140_32 + v15) % this->f0x138_32;
            this->f0x140_32 = v16;
            this->f0x144_32 = this->f0x144_32 + v15;
            if (this->f0x244_32 != 0) {
                v17 = (void *)this + 536;
                EnterCriticalSection(v17, v16) /* likely */;
                v18 = (struct s_14106a790_32 *)this->f0x208_64;
                v19 = (void *)v18 + (uint64_t)this->f0x210_32 * 56;
                while (v18 != v19) {
                    if (v18->f0x2c_32 != 17) {
                        this->f0x240_32 = this->f0x240_32 + 1;
                        v18->f0x2c_32 = 17;
                    }
                    v18 = (void *)v18 + 56;
                    v19 = (void *)((uint64_t)this->f0x210_32 * 56 + this->f0x208_64);
                }
                LeaveCriticalSection(v17, v19) /* likely */;
            }
        }
    }
    this->f0x267_8 = this->f0x267_8 & 0xfe;
    v20 = (struct s_14106a790_33 *)this->f0x18_64;
    if (v20 != NULL) {
        if (v20->f0x18_8 != 0) {
            v21 = (struct s_14106a790_33 *)this->f0x18_64;
            this->f0x265_8 = 1;
            v21->f0x18_8 = 0;
        }
    }
    return;
}
