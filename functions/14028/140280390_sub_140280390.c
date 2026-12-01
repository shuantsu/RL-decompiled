/* sub_140280390 @ 0x140280390
 * 353 bytes, 16 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140280481 (indirect)
 *   0x140280499 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60a38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140280390(i64 a0@rcx, i32 a1@rdx, i16 a2@r8, i64 a3@r9 (unused), i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x88_64, f0x90_64 */

struct s_140280390_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140280390_32) == 4, "");

// 0x140280390 sub_140280390 (353 bytes)
// likely: that there is no result (heuristic)
void sub_140280390(struct class_141a60a38 *this, int32_t a2, uint16_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v7;
    uint64_t v2, v9, v11, v12, v13, v14, v15, v16, v19, v20;
    void *v3, *v5, *v8, *v17, *v18;
    struct s_140280390_32 *v4;
    uint16_t v6, v22;
    uint32_t v10, v21;

    v1 = a5;
    v2 = a2;
    v3 = (void *)(*(uint64_u *)((void *)this + (v2 << 3) + 88) + ((uint64_t)a3 << 2));
    v4 = v3 - 4;
    v5 = (void *)((uint64_t)*(uint16_u *)(v3 + 2) * 96 + this->f0x48_64);
    v6 = *(uint16_u *)v4;
    if (*(uint16_u *)v3 >= v6) {
        return;
    }
    v7 = v6;
    do {
        v8 = (void *)((uint64_t)v4->f0x2_16 * 96 + this->f0x48_64);
        if ((v7 & 1) == 0) {
            v9 = (uint64_t)v8 + (v2 << 1) + 64;
            *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
        } else {
            v10 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & 3;
            if (v1 != 0) {
                v11 = (uint64_t)v10 << 1;
                v12 = v11 + 70;
                v13 = v11 + 64;
                if (*(uint16_u *)(v5 + v12) >= *(uint16_u *)(v8 + v13) && *(uint16_u *)(v8 + v12) >= *(uint16_u *)(v5 + v13)) {
                    v14 = (uint64_t)(shl32(1, (uint8_t)v10) & 3) << 1;
                    v15 = v14 + 64;
                    v16 = v14 + 70;
                    if (*(uint16_u *)(v5 + v16) >= *(uint16_u *)(v8 + v15) && *(uint16_u *)(v8 + v16) >= *(uint16_u *)(v5 + v15)) {
                        v17 = (void *)this->f0x88_64;
                        VCALL(v17, 1)(v17, v5, v8) /* likely */;
                        v18 = (void *)this->f0x90_64;
                        if (v18 != NULL) {
                            VCALL(v18, 1)(v18, v5, v8) /* likely */;
                        }
                    }
                }
            }
            v19 = (uint64_t)v8 + (v2 << 1) + 70;
            *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
        }
        v20 = (uint64_t)v5 + (v2 << 1) + 64;
        *(uint16_u *)v20 = *(uint16_u *)v20 - 1;
        v21 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4->f0x0_32;
        v3 = v3 - 4;
        v4->f0x0_32 = v21;
        v4 = (void *)v4 - 4;
        v22 = *(uint16_u *)v4;
        v7 = v22;
    } while (*(uint16_u *)v3 < v22);
    return;
}
