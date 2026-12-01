/* class_141cac030::vf7 @ 0x140839c80
 * name: class_141cac030::vf7 (vtable); C name class_141cac030__vf7
 * 409 bytes, 26 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140839cb6 sub_140319400
 *   0x140839d0e (indirect)
 *   0x140839d7b sub_1403191e0
 *   0x140839d97 sub_140315950
 *   0x140839dd5 sub_140344020
 *   0x140839deb (indirect)
 *   0x140839dfc (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cac030 (slot 7, overrides sub_1402d4060) [likely]
 * vtable slots:
 *   slot 7 of 0x141cac030 vtable_141cac030 [code]
 * interface:
 *   signature: i64@rax class_141cac030__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cac030; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x24_32, f0x54_32, f0x90_64, f0x98_64, f0xa0_32, f0xf8_32, f0xfc_32 */

struct s_140839c80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_140839c80_34 * */
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* struct s_140839c80_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839c80_32) == 88, "");

struct s_140839c80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839c80_33) == 8, "");

struct s_140839c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140839c80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839c80_34) == 72, "");

struct s_140839c80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839c80_35) == 8, "");

// 0x140839c80 class_141cac030__vf7 (409 bytes)
// likely: the result (heuristic)
struct class_141cac030 *class_141cac030__vf7(struct class_141cac030 *this, void *a2)
{
    struct s_140839c80_32 *v1, *v10;
    struct s_140839c80_33 *v2;
    int32_t v3;
    uint64_t v4, v5;
    void *v6, *v7, *v9;
    struct s_140839c80_34 *v8;
    struct s_140839c80_35 *v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return this;
    }
    v2 = (struct s_140839c80_33 *)this->f0x98_64;
    sub_140319400(v2, &shadow_0, v1);
    v3 = shadow_0;
    if (v3 != -1) {
        v4 = v2->f0x0_64 + (int64_t)v3 * 24;
        v5 = v4 == 0 ? 0 : v4 + 8;
        if (v5 != 0) {
            *(uint64_u *)a2 = *(uint64_u *)v5;
            this->f0xa0_32 = this->f0xa0_32 + 1;
            if (this->f0xfc_32 == 0) {
                return this;
            }
            v6 = (void *)this->f0x90_64;
            VCALL(v6, 58)(v6, 1, 0) /* likely */;
            return this;
        }
    }
    v7 = (void *)this->f0x90_64;
    if (v1 != v7) {
        v8 = (struct s_140839c80_34 *)v1->f0x40_64;
        while (v8 != NULL) {
            if (v8 == v7) goto L_140839d6f;
            v8 = (struct s_140839c80_34 *)v8->f0x40_64;
        }
        if (v7 != NULL) {
            if (this->f0xf8_32 == 0 || (v1->f0x10_64 & 0x400000000) != 0) {
                return this;
            }
            *(uint64_u *)a2 = 0;
            return this;
        }
    }
L_140839d6f:
    v9 = (void *)this + 168;
    if (sub_1403191e0(v9, v1) != 0) {
        return this;
    }
    sub_140315950(v9, &shadow_0, a2, 0);
    v10 = *(ptr_u *)a2;
    if ((v10->f0x10_32 >> 9) & 1) {
        v11 = (struct s_140839c80_35 *)v10->f0x50_64;
        this->f0x54_32 = this->f0x54_32 + 1;
        if (this->f0x24_32 != 0 || (this->f0x18_32 == 0 && this->f0x1c_32 == 0)) {
            VCALL(v11, 84)(v11, this, *(uint64_u *)a2, 0) /* likely */;
            this->f0x54_32 = this->f0x54_32 - 1;
        } else {
            sub_140344020(v11, this, *(uint64_u *)a2, v11, 0, 0);
            this->f0x54_32 = this->f0x54_32 - 1;
        }
    } else {
        VCALL(v10, 13)(v10, this) /* likely */;
    }
    return this;
}
