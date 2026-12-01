/* sub_141085780 @ 0x141085780
 * 277 bytes, 16 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410857db sub_140fa5080
 *   0x14108584c sub_140fa5080
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20f90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141085780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20f90; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x44_32 */

struct s_141085780_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085780_32) == 5, "");

// 0x141085780 sub_141085780 (277 bytes)
// likely: the result (heuristic)
int32_t sub_141085780(struct class_141f20f90 *this, void *a2)
{
    struct s_141085780_32 *v1, *v3, *v8;
    int8_t v2, v5;
    uint32_t v4, v6, v9, v11, v12, v13;
    uint64_t v7;
    uint8_t v10;
    void *v14, *v15;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_8;
    v3 = (void *)v1 + 1;
    *(ptr_u *)a2 = v3;
    v4 = (uint32_t)(uint8_t)v2 & 0x7f;
    if (v2 <= -1) {
        do {
            v5 = v3->f0x0_8;
            v3 = (void *)v3 + 1;
            *(ptr_u *)a2 = v3;
            v4 = ((uint32_t)(uint8_t)v5 & 0x7f) | (v4 << 7);
        } while (v5 < 0);
    }
    v6 = this->f0x44_32;
    if (v4 > v6) {
        if ((uint8_t)sub_140fa5080((void *)this + 56, v4 - v6) == 0) {
            return 2;
        }
    }
    if (v4 == 0) {
        return 1;
    }
    v7 = v4;
    do {
        v8 = *(ptr_u *)a2;
        v9 = v8->f0x0_32;
        *(ptr_u *)a2 = (void *)v8 + 4;
        v10 = v8->f0x4_8;
        *(uint32_u *)shadow_0 = v9;
        *(ptr_u *)a2 = (void *)v8 + 5;
        *(uint8_t *)&shadow_0[4] = v10 != 0;
        v11 = this->f0x40_32;
        v12 = this->f0x44_32;
        if (v11 >= v12) {
            if ((uint8_t)sub_140fa5080((void *)this + 56, v12 == 0 ? 1 : (v12 >> 1) + v12) == 0) goto continue_b13;
        }
        if (v11 >= this->f0x44_32) goto continue_b13;
        v13 = this->f0x40_32;
        v14 = (void *)this->f0x38_64;
        this->f0x40_32 = v13 + 1;
        v15 = v14 + ((uint64_t)v13 << 3);
        if (v15 != NULL) {
            *(uint64_u *)v15 = *(uint64_u *)shadow_0;
        }
    continue_b13:
        v7 = v7 - 1;
    } while (v7 != 0);
    return 1;
}
