/* class_141c81748::vf100 @ 0x1407045b0
 * name: class_141c81748::vf100 (vtable); C name class_141c81748__vf100
 * 617 bytes, 33 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070466d (indirect)
 *   0x140704703 memmove (import)
 *   0x140704741 sub_1403a9c70
 *   0x140704754 (indirect)
 *   0x1407047ae sub_1403a9c70
 *   0x1407047bf (indirect)
 *   0x1407047ff sub_140324c10
 * tail calls:
 *   sub_14071e990
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fbed0 g_1424fbed0 read 8
 *   0x1424fc928 g_1424fc928 read 8
 * class: class_141c81748 (slot 100, overrides class_141c813f8::vf100) [likely]
 * vtable slots:
 *   slot 100 of 0x141c81748 vtable_141c81748 [code]
 * interface:
 *   signature: void class_141c81748__vf100(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x160_64, f0x168_32, f0x16c_32, f0x21c_32, f0x238_64, f0x258_64 */

struct s_1407045b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407045b0_32) == 228, "");

struct s_1407045b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407045b0_33) == 108, "");

struct s_1407045b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[576];
    uint64_t f0x248_64; /* pointer */
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407045b0_34) == 596, "");

struct s_1407045b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407045b0_35) == 8, "");

// 0x1407045b0 class_141c81748__vf100 (617 bytes)
// likely: that there is no result (heuristic)
void class_141c81748__vf100(struct class_141c81748 *this)
{
    struct s_1407045b0_32 *v1;
    float v2;
    uint64_t v3, v5, v7, v18, v20, v21, v24, v26;
    uint32_t v4, v6, v13, v15, v25;
    int32_t v8, v10, v11, v14, v17, v22;
    struct s_1407045b0_34 *v9;
    int64_t v12;
    void *v16, *v19;
    struct s_1407045b0_35 *v23;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1407045b0_32 *)this->f0x238_64;
    if (v1 != NULL) {
        v2 = this->f0x21c_f32;
        if (!(0.0001f > v2)) {
            if (v2 > v1->f0xe0_f32 - 0.0001f) {
                v3 = this->f0x100_64 + 32;
                v4 = *(uint32_u *)v3;
                if (((uint8_t)v4 & 2) == 0) {
                    *(uint32_u *)v3 = v4 | 1;
                }
            }
        } else {
            v5 = this->f0x100_64 + 104;
            v6 = *(uint32_u *)v5;
            if (((uint8_t)v6 & 2) == 0) {
                *(uint32_u *)v5 = v6 | 1;
            }
        }
    }
    *(uint32_u *)shadow_0 = 0;
    if ((int32_t)this->f0x168_32 >= 1) {
        shadow_1 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + this->f0x160_64);
            if (v9 == NULL) goto continue_b24;
            if ((uint32_t)VCALL(v9, 14)(v9) /* likely */ != 0) goto continue_b24;
            v10 = v9->f0x250_32;
            if (v10 != 0) {
                v11 = 0;
                v12 = 0;
                v13 = *(uint64_u *)v9->f0x248_64 != (uint64_t)this;
                v14 = 0;
                do {
                    v12 = v12 + 1;
                    v15 = v11 + 1;
                    if (v12 < v10) {
                        v16 = (void *)(v9->f0x248_64 + (v12 << 3));
                        while (v13 == (*(uint64_u *)v16 != (uint64_t)this)) {
                            v15 = v15 + 1;
                            v12 = v12 + 1;
                            if (v12 >= v10) break;
                            v16 = v16 + 8;
                        }
                    }
                    v17 = v15 - v11;
                    if (v13 == 0) goto continue_b21;
                    if (v14 != v11) {
                        v18 = v9->f0x248_64;
                        memmove(v18 + ((int64_t)v14 << 3), v18 + ((int64_t)v11 << 3), (int64_t)v17 << 3) /* likely */;
                    }
                    v14 = v14 + v17;
                continue_b21:
                    v11 = v15;
                    v13 = v13 ^ 1;
                } while (v12 < v10);
                v8 = *(uint32_u *)shadow_0;
                v7 = shadow_1;
                v9->f0x250_32 = v14;
            }
            v19 = (void *)v9->f0x0_64;
            v20 = *(uint64_u *)&g_1424fbed0;
            *(ptr_u *)shadow_0 = this;
            v21 = *(uint64_u *)(v19 + 536);
            ((fn_t)v21)(v9, sub_1403a9c70(v9, v20, 0), shadow_0, 0) /* likely */;
        continue_b24:
            v22 = v8 + 1;
            v7 = v7 + 8;
            *(uint32_u *)shadow_0 = v22;
            shadow_1 = v7;
            v8 = v22;
        } while (v8 < (int32_t)this->f0x168_32);
    }
    v23 = (struct s_1407045b0_35 *)this->f0x258_64;
    if (v23 != NULL) {
        v24 = *(uint64_u *)(v23->f0x0_64 + 536);
        ((fn_t)v24)(v23, sub_1403a9c70(v23, *(uint64_u *)&g_1424fc928, 0), 0, 0) /* likely */;
    }
    v25 = this->f0x16c_32;
    this->f0x168_32 = 0;
    if (v25 != 0) {
        this->f0x16c_32 = 0;
        v26 = this->f0x160_64;
        if (v26 != 0) {
            this->f0x160_64 = sub_140324c10(v26, 0, 8) /* likely */;
        }
    }
    sub_14071e990(this); return;
}
