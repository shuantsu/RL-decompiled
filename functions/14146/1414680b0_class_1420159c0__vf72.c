/* class_1420159c0::vf72 @ 0x1414680b0
 * name: class_1420159c0::vf72 (vtable); C name class_1420159c0__vf72
 * 617 bytes, 36 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414680c8 (indirect)
 *   0x141468121 sub_1414702e0
 *   0x14146814a sub_14146f230
 *   0x141468195 class_1420159c0::vf104
 *   0x1414681a7 sub_1413d1a30
 *   0x1414681cf (indirect)
 *   0x1414681d8 (indirect)
 *   0x1414681f5 sub_141466fc0
 *   0x14146822d sub_14146f230
 *   0x141468243 sub_141466fc0
 *   0x14146826d (indirect)
 *   0x141468276 (indirect)
 *   0x1414682ad sub_141389ac0
 *   0x1414682eb sub_141495770
 *   0x1414682fc sub_1413cc2a0
 *   0x141468304 sub_14147aae0
 * structure: 21 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_1420159c0 (slot 72, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 72 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: void class_1420159c0__vf72(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x6d_8, f0xb8_32, f0xe0_64, f0xfc_32, f0xfe_8, f0x100_64 */

struct s_1414680b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414680b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414680b0_32) == 24, "");

struct s_1414680b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[16604];
    uint32_t f0x4344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414680b0_33) == 17224, "");

struct s_1414680b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1414680b0_36 * */
    uint8_t _pad_0xe0[107];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414680b0_34) == 332, "");

struct s_1414680b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414680b0_35) == 44, "");

struct s_1414680b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414680b0_36) == 161, "");

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414680b0 class_1420159c0__vf72 (617 bytes)
// likely: that there is no result (heuristic)
void class_1420159c0__vf72(struct class_1420159c0 *this, uint8_t a2)
{
    uint64_t v1, v7;
    uint8_t v2, v9, v14;
    struct s_1414680b0_34 *v3;
    uint32_t v4, v5, v6, v8, v13;
    void *v10, *v11, *v15, *v16;
    struct s_1414680b0_35 *v12;
    struct s_1414680b0_36 *v17;
    struct s_1414680b0_33 *v18;
    int64_t v19;
    double v20;
    uint128_t v21;

    v1 = this->vt->vf81_Reserve(this) /* likely */;
    v2 = 0;
    if (((uint8_t)v1 & 0xf) == 0) {
        if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 0x4344) >> 1) & 1) == 0) goto L_b5;
    }
    v3 = (struct s_1414680b0_34 *)this->f0xe0_64;
    if (v3 != NULL) {
        this->f0xb8_32 = this->f0xb8_32 & 0xffefffff;
        v3->f0x14b_8 = v3->f0x14b_8 | 2;
        this->f0xfc_32 = this->f0xfc_32 | 0x10000;
        if (((uint8_t)v1 & 8) != 0) {
            sub_1414702e0((void *)this + 304);
            sub_14146f230(this, (this->f0x100_64 & 0xfffffffffffffffc) + 12, (uint8_t)(this->f0xfc_32 >> 12) & 1, 1);
            v2 = 1;
        }
    }
L_b5:
    this->f0xb8_32 = this->f0xb8_32 & 0xfff0ffff;
    v4 = this->f0xfc_32;
    v5 = this->f0xb8_32;
    if (((uint8_t)(v4 >> 14) & 1) != 0) {
        v6 = v4 & 0xffffbfff;
        this->f0xfc_32 = v6;
        if (((uint8_t)(v5 >> 21) & 1) == 0 || ((uint8_t)(v5 >> 22) & 1) != 0) {
            v7 = 0;
        } else {
            v7 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        }
        v8 = (uint32_t)class_1420159c0__vf104(this, v7);
        if (v8 == -1) {
            this->f0xb8_32 = this->f0xb8_32 | 0x400000;
        } else if (v8 == 1) {
            sub_1413d1a30(this);
        }
    }
    v9 = this->f0x6d_8;
    if (v9 != 0) {
        v10 = (void *)this + ((uint64_t)v9 << 2);
        v11 = (void *)VCALL(v10, 4)(v10) /* likely */;
        v12 = (struct s_1414680b0_35 *)VCALL(v11, 22)(v11) /* likely */;
        if (v12 != NULL) {
            v13 = v12->f0x28_32;
            if (v13 != 2) {
                if (v13 == 3) {
                    v12->f0x28_32 = 0;
                    sub_141466fc0(this);
                }
            } else {
                v12->f0x28_32 = 0;
                sub_141466fc0(this);
                if (v2 == 0) {
                    this->f0xfc_32 = this->f0xfc_32 | 0x10000;
                    sub_14146f230(this, (this->f0x100_64 & 0xfffffffffffffffc) + 12, (uint8_t)(this->f0xfc_32 >> 12) & 1, 1);
                }
            }
        }
    }
    if (a2 == 0) {
        this->f0xfc_32 = this->f0xfc_32 & 0xffffffbf;
    } else {
        if (((uint8_t)(this->f0xfc_32 >> 15) & 1) != 0) {
            v14 = this->f0x6d_8;
            if (v14 != 0) {
                v15 = (void *)this + ((uint64_t)v14 << 2);
                v16 = (void *)VCALL(v15, 4)(v15) /* likely */;
                VCALL(v16, 31)(v16) /* likely */;
            }
        }
        this->f0xfc_32 = this->f0xfc_32 | 0x40;
    }
    v17 = *(ptr_u *)(this->f0xe0_64 + 216);
    if (v17 != NULL) {
        v18 = *(ptr_u *)(this->f0x20_64 + 16);
        if ((uint8_t)sub_141389ac0(v18, this) == 0) {
            if (((v17->f0xa0_8 >> 5) & 1) == 0) goto L_b33;
        }
        v19 = v18->f0x260_64;
        v20 = (double)v19;
        if (v19 > -1) {
            v21 = (uint128_t)as_u64(v20);
        } else {
            v21 = (uint128_t)as_u64(v20 + 1.8446744073709552e19);
        }
        sub_141495770(v17, insert128(v21, as_u64(as_f64((uint64_t)v21) / 1000000.0), 0, 64));
    }
L_b33:
    if ((this->f0xfe_8 & 1) != 0) {
        sub_14147aae0(sub_1413cc2a0(this));
    }
    return;
}
