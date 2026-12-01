/* sub_14027cd50 @ 0x14027cd50
 * 523 bytes, 18 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027cd91 (indirect)
 *   0x14027cda8 (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14027cd50(i64 a0@rcx, i16 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0xa_16, f0x40_16, f0x48_64, f0x50_16, f0x88_64 */

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct s_14027cd50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[70];
    uint16_t f0x46_16;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cd50_32) == 76, "");

struct s_14027cd50_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint8_t _pad_0x4[2];
            uint16_t f0x6_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cd50_33) == 8, "");

struct s_14027cd50_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint8_t _pad_0x4[2];
            uint16_t f0x6_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cd50_34) == 8, "");

// 0x14027cd50 sub_14027cd50 (523 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_14027cd50(struct class_141a60a38 *this, uint16_t a2, struct class_141a60bd8 *a3)
{
    void *v1, *v3, *v4, *v10, *v13, *v15, *v28;
    uint64_t v2, v5, v6, v7, v8, v9, v11, v12, v14, v16, v19, v20, v21, v22, v24, v25, v26, v27, v30,
        v31, v32, v33, v35;
    struct s_14027cd50_33 *v17;
    uint16_t v18, v29;
    uint32_t v23, v34;

    v1 = (void *)this->f0x88_64;
    v2 = (uint64_t)a2 * 96;
    v3 = (void *)(this->f0x48_64 + v2);
    if ((uint8_t)VCALL(v1, 13)(v1) /* likely */ == 0) {
        v4 = (void *)this->f0x88_64;
        VCALL(v4, 3)(v4, v3, a3) /* likely */;
    }
    v5 = this->f0x40_16;
    v6 = this->f0x48_64 + 70;
    *(uint16_u *)v6 = *(uint16_u *)v6 - 2;
    v7 = this->f0x48_64 + 72;
    *(uint16_u *)v7 = *(uint16_u *)v7 - 2;
    v8 = this->f0x48_64 + 74;
    *(uint16_u *)v8 = *(uint16_u *)v8 - 2;
    v9 = 70;
    v10 = (void *)this + 88;
    v11 = 3;
    do {
        v12 = v9 + ((uint64_t)v3 - 6);
        v13 = *(ptr_u *)v10;
        v14 = (uint64_t)*(uint16_u *)(v12 + 6) << 2;
        *(uint16_u *)(v13 + v14) = this->f0xa_16;
        v15 = (void *)(*(uint64_u *)v10 + v14);
        v16 = (uint64_t)*(uint16_u *)(v15 + 2) * 96 + this->f0x48_64;
        if (*(uint16_u *)(v15 + 6) != 0) {
            v17 = v15 + 4;
            for (;;) {
                v18 = v17->f0x0_16;
                if (*(uint16_u *)v15 < v18) break;
                v19 = (uint64_t)v17->f0x2_16 * 96 + this->f0x48_64;
                if (((uint8_t)v18 & 1) != 0) {
                    v20 = v9 + v19;
                    *(uint16_u *)v20 = *(uint16_u *)v20 - 1;
                } else {
                    v21 = v9 + v19 - 6;
                    *(uint16_u *)v21 = *(uint16_u *)v21 - 1;
                }
                v22 = v9 + v16;
                *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
                v23 = *(uint32_u *)v15;
                *(uint32_u *)v15 = v17->f0x0_32;
                v17->f0x0_32 = v23;
                if (v17->f0x6_16 != 0) {
                    v17 = (void *)v17 + 4;
                    v15 = v15 + 4;
                } else {
                    break;
                }
            }
        }
        v24 = (uint64_t)*(uint16_u *)v12 << 2;
        *(uint16_u *)(v13 + v24) = this->f0xa_16;
        v25 = *(uint64_u *)v10 + v24;
        v26 = (uint64_t)*(uint16_u *)(v25 + 2) * 96 + this->f0x48_64;
        v27 = v25 + 4;
        v28 = (void *)v25;
        while (*(uint16_u *)(v25 + 6) != 0) {
            v25 = v27;
            v29 = *(uint16_u *)v25;
            if (*(uint16_u *)v28 < v29) break;
            v30 = (uint64_t)*(uint16_u *)(v25 + 2) * 96 + this->f0x48_64;
            if (((uint8_t)v29 & 1) == 0) {
                v31 = v9 + v30 - 6;
                *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
            } else {
                v32 = v9 + v30;
                *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
            }
            v33 = v9 + v26 - 6;
            *(uint16_u *)v33 = *(uint16_u *)v33 + 1;
            v34 = *(uint32_u *)v28;
            *(uint32_u *)v28 = *(uint32_u *)v25;
            *(uint32_u *)v25 = v34;
            v27 = v25 + 4;
            v28 = v28 + 4;
        }
        v35 = (v5 << 3) - 4 + (uint64_t)v13;
        *(uint16_u *)(v35 + 2) = 0;
        *(uint16_u *)v35 = this->f0xa_16;
        v9 = v9 + 2;
        v10 = v10 + 8;
        v11 = v11 - 1;
    } while (v11 != 0);
    *(uint16_u *)(this->f0x48_64 + v2 + 64) = this->f0x50_16;
    this->f0x40_16 = this->f0x40_16 - 1;
    this->f0x50_16 = a2;
    return 0xffff;
}
