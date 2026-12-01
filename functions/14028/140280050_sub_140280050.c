/* sub_140280050 @ 0x140280050
 * 405 bytes, 16 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028016e (indirect)
 *   0x140280189 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140280050(i64 a0@rcx, i32 a1@rdx, i16 a2@r8, i64 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x88_64, f0x90_64 */

struct s_140280050_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140280050_32) == 4, "");

struct s_140280050_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140280050_33) == 4, "");

// 0x140280050 sub_140280050 (405 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140280050(struct class_141a60a38 *this, int32_t a2, uint16_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v8;
    uint64_t v2, v6, v7, v11, v14, v15, v16, v17, v18, v19, v22, v23;
    struct s_140280050_32 *v3;
    struct s_140280050_33 *v4;
    uint16_t v5, v25;
    void *v9, *v10, *v13, *v20, *v21;
    uint32_t v12, v24;

    v1 = a5;
    v2 = a2;
    v3 = (struct s_140280050_32 *)(*(uint64_u *)((void *)this + (v2 << 3) + 88) + ((uint64_t)a3 << 2));
    v4 = (void *)v3 - 4;
    v5 = *(uint16_u *)v4;
    v6 = (uint64_t)v3->f0x2_16 * 96 + this->f0x48_64;
    if (*(uint16_u *)v3 >= v5) {
        return;
    }
    v7 = v2 << 1;
    v8 = v5;
    do {
        v9 = (void *)this->f0x48_64;
        v10 = v9 + (uint64_t)v4->f0x2_16 * 96;
        if ((v8 & 1) != 0) {
            v11 = (uint64_t)v10 + v7 + 70;
            *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
        } else {
            v12 = ((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & 3;
            v13 = v9 + (uint64_t)v3->f0x2_16 * 96;
            if (v1 != 0) {
                v14 = (uint64_t)v12 << 1;
                v15 = v14 + 70;
                v16 = v14 + 64;
                if (*(uint16_u *)(v13 + v15) >= *(uint16_u *)(v10 + v16) && *(uint16_u *)(v10 + v15) >= *(uint16_u *)(v13 + v16)) {
                    v17 = (uint64_t)(shl32(1, (uint8_t)v12) & 3) << 1;
                    v18 = v17 + 64;
                    v19 = v17 + 70;
                    if (*(uint16_u *)(v13 + v19) >= *(uint16_u *)(v10 + v18) && *(uint16_u *)(v10 + v19) >= *(uint16_u *)(v13 + v18)) {
                        v20 = (void *)this->f0x88_64;
                        VCALL(v20, 2)(v20, v13, v10) /* likely */;
                        v21 = (void *)this->f0x90_64;
                        if (v21 != NULL) {
                            VCALL(v21, 2)(v21, v13, v10, a4) /* likely */;
                        }
                        v2 = (uint32_t)a2;
                    }
                }
            }
            v22 = (uint64_t)v10 + v7 + 64;
            *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
        }
        v23 = v6 + v7 + 70;
        *(uint16_u *)v23 = *(uint16_u *)v23 - 1;
        v24 = v3->f0x0_32;
        v3->f0x0_32 = v4->f0x0_32;
        v3 = (void *)v3 - 4;
        v4->f0x0_32 = v24;
        v4 = (void *)v4 - 4;
        v25 = *(uint16_u *)v4;
        v8 = v25;
    } while (*(uint16_u *)v3 < v25);
    return;
}
