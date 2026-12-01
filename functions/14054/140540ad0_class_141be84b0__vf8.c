/* class_141be84b0::vf8 @ 0x140540ad0
 * name: class_141be84b0::vf8 (vtable); C name class_141be84b0__vf8
 * 681 bytes, 38 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140540b2c sub_1402d7bd0
 *   0x140540b4d sub_140324c10
 *   0x140540baf sub_1402d7bd0
 *   0x140540bd4 sub_140324c10
 *   0x140540c17 sub_1402d7bd0
 *   0x140540c38 sub_140324c10
 *   0x140540c9b sub_140324c10
 *   0x140540ce9 sub_1403902f0
 *   0x140540cff sub_140324820
 *   0x140540d50 sub_1405425d0
 * tail calls:
 *   class_141bab1c8::vf8
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141be84b0 (slot 8, overrides class_141bab1c8::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141be84b0 vtable_141be84b0 [code]
 * interface:
 *   signature: i64@rax class_141be84b0__vf8(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be84b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x70_64, f0x78_32, f0x7c_32, f0x2b0_64, f0x2b8_32, f0x2c0_64, f0x2c8_32, f0x2d0_64, f0x360_32, f0x3a0_64 */

struct s_140540ad0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540ad0_32) == 16, "");

struct s_140540ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540ad0_33) == 508, "");

struct s_140540ad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540ad0_34) == 54, "");

struct s_140540ad0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140540ad0_35) == 368, "");

// 0x140540ad0 class_141be84b0__vf8 (681 bytes)
// likely: the result (heuristic)
uint64_t class_141be84b0__vf8(struct class_141be84b0 *this)
{
    struct s_140540ad0_32 *v1;
    uint64_t v2, v4, v8, v9, v11, v13, v17, v18, v20, v24, v25, v29;
    int32_t v3, v5, v6, v7, v10, v12, v14, v15, v16, v19, v21, v22, v23;
    struct s_140540ad0_33 *v26, *v30;
    void *v27;
    struct s_140540ad0_34 *v28;
    struct s_140540ad0_35 *v31;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    if ((int32_t)this->f0x2b8_32 < 1) {
        v1 = (void *)this + 112;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2 + this->f0x2b0_64);
            if (v4 == 0) goto continue_b8;
            v5 = this->f0x78_32;
            v6 = v5 + 1;
            this->f0x78_32 = v6;
            v7 = this->f0x7c_32;
            if (v6 > v7) {
                v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
                this->f0x7c_32 = v8;
                v9 = this->f0x70_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    this->f0x70_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0x70_64 + ((int64_t)v5 << 3)) = v4;
        continue_b8:
            v10 = v3 + 1;
            v2 = v2 + 16;
            v3 = v10;
        } while (v3 < (int32_t)this->f0x2b8_32);
        v1 = (void *)this + 112;
    }
    if ((int32_t)this->f0x2c8_32 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(uint64_u *)(v11 + this->f0x2c0_64);
            if (v13 == 0) goto continue_b19;
            v14 = this->f0x78_32;
            v15 = v14 + 1;
            this->f0x78_32 = v15;
            v16 = this->f0x7c_32;
            if (v15 > v16) {
                v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
                this->f0x7c_32 = v17;
                v18 = this->f0x70_64;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    this->f0x70_64 = sub_140324c10(v18, (uint32_t)(v17 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0x70_64 + ((int64_t)v14 << 3)) = v13;
        continue_b19:
            v19 = v12 + 1;
            v11 = v11 + 16;
            v12 = v19;
        } while (v12 < (int32_t)this->f0x2c8_32);
        v1 = (void *)this + 112;
    }
    v20 = this->f0x2d0_64;
    if (v20 != 0) {
        v21 = v1->f0x8_32;
        v22 = v21 + 1;
        v1->f0x8_32 = v22;
        v23 = v1->f0xc_32;
        if (v22 > v23) {
            v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 8);
            v1->f0xc_32 = v24;
            v25 = v1->f0x0_64;
            if (v25 != 0 || (int32_t)v24 >= 1) {
                v1->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(v1->f0x0_64 + ((int64_t)v21 << 3)) = v20;
    }
    v26 = (struct s_140540ad0_33 *)this->f0x28_64;
    if (v26 != NULL && (int32_t)v26->f0x1f8_32 <= 613) {
        v27 = *(ptr_u *)&g_1424fb810;
        local_38 = 0;
        local_30 = 27;
        local_2c = 27;
        v28 = (struct s_140540ad0_34 *)sub_140324c10(0, 54, 8) /* likely */;
        local_38 = (uint64_t)v28;
        *(uint64_u *)v28 = 0x410045004c0043;
        *(uint64_u *)((void *)v28 + 8) = 0x4f00500055004e;
        *(uint64_u *)((void *)v28 + 16) = 0x5500420044004c;
        *(uint64_u *)((void *)v28 + 24) = 0x490044004c0049;
        *(uint64_u *)((void *)v28 + 32) = 0x4500540047004e;
        *(uint64_u *)((void *)v28 + 40) = 0x52005500540058;
        v28->f0x30_32 = 0x530045;
        v28->f0x34_16 = 0;
        sub_1403902f0(v27 + 1912, &local_38);
        v29 = local_38;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
    }
    v30 = (struct s_140540ad0_33 *)this->f0x28_64;
    if (v30 != NULL && (int32_t)v30->f0x1f8_32 <= 622) {
        v31 = (struct s_140540ad0_35 *)this->f0x2d0_64;
        if (v31 != NULL) {
            v31->f0x16c_32 = v31->f0x168_32;
            this->f0x360_32 = *(uint32_u *)(this->f0x2d0_64 + 364);
        }
    }
    if (this->f0x3a0_64 != 0) {
        sub_1405425d0(this);
    }
    return class_141bab1c8__vf8((struct class_141bab1c8 *)this);
}
