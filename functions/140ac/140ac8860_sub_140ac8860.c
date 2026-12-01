/* sub_140ac8860 @ 0x140ac8860
 * 634 bytes, 28 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac88cb sub_140324c10
 *   0x140ac8903 sub_1402d7bd0
 *   0x140ac892b sub_140324c10
 *   0x140ac8949 memmove (import)
 *   0x140ac89b4 rand (import)
 *   0x140ac8a01 rand (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d30380 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ac8860(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x170_32, f0x180_32, f0x188_64, f0x190_32, f0x194_32, f0x198_32 */

struct s_140ac8860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8860_32) == 132, "");

struct s_140ac8860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_140ac8860_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8860_33) == 112, "");

struct s_140ac8860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[948];
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8860_34) == 952, "");

struct s_140ac8860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[56];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8860_35) == 224, "");

// 0x140ac8860 sub_140ac8860 (634 bytes)
// likely: that there is no result (heuristic)
void sub_140ac8860(struct class_141d30380 *this)
{
    uint64_t rdx; // = rdx at entry
    struct s_140ac8860_32 *v1, *v11;
    uint32_t v2;
    uint64_t v3, v8, v9, v10, v12, v18, v22, v25;
    int32_t v4, v5, v6, v7, v13, v24, v26;
    struct s_140ac8860_33 *v14;
    struct s_140ac8860_35 *v15;
    float v16, v19, v20, v21, v23;
    uint128_t v17;

    v1 = (struct s_140ac8860_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x190_32;
    if (v2 == 0 || v2 != v1->f0x80_32) {
        this->f0x190_32 = 0;
        if (this->f0x194_32 != 0) {
            this->f0x194_32 = 0;
            v3 = this->f0x188_64;
            if (v3 != 0) {
                this->f0x188_64 = sub_140324c10(v3, 0, 8) /* likely */;
            }
        }
        v4 = this->f0x190_32;
        v5 = this->f0x194_32;
        v6 = *(uint32_u *)(this->f0x8_64 + 128);
        v7 = v4 + v6;
        this->f0x190_32 = v7;
        if (v7 > v5) {
            v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v5, 4);
            this->f0x194_32 = v8;
            v9 = this->f0x188_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                this->f0x188_64 = sub_140324c10(v9, (uint32_t)(v8 << 2), 8) /* likely */;
            }
        }
        v10 = this->f0x188_64;
        memmove(v10 + ((int64_t)v6 << 2), v10, (int64_t)v4 << 2) /* likely */;
        v1 = (struct s_140ac8860_32 *)__clobbered_rcx;
        rdx = __clobbered_rdx;
    }
    v11 = (struct s_140ac8860_32 *)this->f0x8_64;
    if ((int32_t)v11->f0x80_32 < 1) {
        this->f0x180_32 = *(uint32_u *)(this->f0x188_64 + ((int64_t)(int32_t)this->f0x18_32 << 2));
        return;
    }
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(ptr_u *)(v12 + v11->f0x78_64);
        v15 = (struct s_140ac8860_35 *)v14->f0x68_64;
        v16 = *(float_u *)(this->f0x10_64 + 948) + v15->f0xd8_f32;
        this->f0x198_f32 = v16;
        if ((v15->f0x80_32 & 0x800) == 0) {
            v17 = (uint128_t)as_u32(v16);
        } else {
            v18 = rand(v1, rdx, v16) /* likely */;
            v19 = v15->f0xdc_f32;
            v20 = (v15->f0xd8_f32 - v19) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v18)) / 32767.0f) + v19 + *(float_u *)(this->f0x10_64 + 948);
            this->f0x198_f32 = v20;
            v1 = (struct s_140ac8860_32 *)__clobbered_rcx;
            rdx = __clobbered_rdx;
            v17 = (uint128_t)as_u32(v20);
        }
        if ((v15->f0x80_32 & 0x200) == 0) {
            v21 = as_f32((uint32_t)v17) + v15->f0x94_f32;
        } else {
            v22 = rand(v1, rdx, v17) /* likely */;
            v23 = v15->f0x98_f32;
            v21 = (v15->f0x94_f32 - v23) * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v22)) / 32767.0f) + v23 + this->f0x198_f32;
            rdx = __clobbered_rdx;
        }
        v1 = (struct s_140ac8860_32 *)(uint64_t)(int32_t)v14->f0x60_32;
        *(float_u *)(this->f0x188_64 + ((uint64_t)v1 << 2)) = v21;
        if (this->f0x170_32 != 1 || (v15->f0x80_32 & 0x1000) == 0) goto continue_b23;
        v24 = v15->f0x9c_32;
        if (v24 == 0 || v24 >= 2) {
            v1 = (struct s_140ac8860_32 *)(uint64_t)(int32_t)v14->f0x60_32;
            v25 = this->f0x188_64 + ((uint64_t)v1 << 2);
            *(float_u *)v25 = *(float_u *)v25 - this->f0x198_f32;
        }
    continue_b23:
        v11 = (struct s_140ac8860_32 *)this->f0x8_64;
        v26 = v13 + 1;
        v12 = v12 + 8;
        v13 = v26;
    } while (v13 < (int32_t)v11->f0x80_32);
    this->f0x180_32 = *(uint32_u *)(this->f0x188_64 + ((int64_t)(int32_t)this->f0x18_32 << 2));
    return;
}
