/* sub_1410844c0 @ 0x1410844c0
 * 362 bytes, 23 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141084518 sub_140fb8fd0
 *   0x1410845ac sub_140fb8fd0
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410844c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410844c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410844c0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[28];
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[154];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410844c0_0) == 251, "");

struct s_1410844c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410844c0_1) == 16, "");

struct s_1410844c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410844c0_32) == 96, "");

// 0x1410844c0 sub_1410844c0 (362 bytes)
// likely: that there is no result (heuristic)
void sub_1410844c0(struct s_1410844c0_0 *a1, struct s_1410844c0_1 *a2, uint32_t a3, float a4)
{
    uint64_t v1, v5, v12;
    uint32_t v2, v3, v4, v8, v9, v10, v11;
    float v6, v13;
    void *v7;

    v1 = *(uint64_u *)(a1->f0x8_64 + 88);
    if (a3 != 0) {
        v2 = a3;
    } else {
        v2 = a1->f0x58_32;
    }
    if (a1->f0xfa_8 != 0) {
        if (v2 != 0) {
            v3 = a2->f0x8_32;
            if (v3 >= a2->f0xc_32) {
                if ((uint8_t)sub_140fb8fd0(a2) == 0) goto L_b9;
            }
            if (v3 < a2->f0xc_32) {
                v4 = a2->f0x8_32;
                a2->f0x8_32 = v4 + 1;
                v5 = ((uint64_t)v4 << 5) + a2->f0x0_64;
                if (v5 != 0) {
                    *(uint32_u *)(v5 + 8) = v2;
                    v6 = a4 * a1->f0x5c_f32;
                    *(uint64_u *)v5 = v1;
                    *(uint64_u *)(v5 + 20) = 0;
                    *(uint32_u *)(v5 + 16) = 3;
                    *(float_u *)(v5 + 12) = v6;
                }
            }
        }
    }
L_b9:
    v7 = (void *)a1->f0x30_64;
    if ((uint64_t)v7 == (uint64_t)v7 + ((uint64_t)a1->f0x38_32 << 2)) {
        return;
    }
    do {
        v8 = *(uint32_u *)v7;
        v9 = v8 == 0 ? a3 : v8;
        if (a1->f0xfa_8 != 0) {
            if (v2 != 0 && v9 == v2) goto continue_b20;
        }
        if (v9 == 0) goto continue_b20;
        v10 = a2->f0x8_32;
        if (v10 >= a2->f0xc_32) {
            if ((uint8_t)sub_140fb8fd0(a2) == 0 || v10 >= a2->f0xc_32) goto continue_b20;
        }
        v11 = a2->f0x8_32;
        a2->f0x8_32 = v11 + 1;
        v12 = ((uint64_t)v11 << 5) + a2->f0x0_64;
        if (v12 != 0) {
            *(uint64_u *)v12 = v1;
            *(uint32_u *)(v12 + 8) = v9;
            v13 = a4 * a1->f0x5c_f32;
            *(uint64_u *)(v12 + 20) = 0;
            *(uint32_u *)(v12 + 16) = 3;
            *(float_u *)(v12 + 12) = v13;
        }
    continue_b20:
        v7 = v7 + 4;
    } while ((uint64_t)v7 != a1->f0x30_64 + ((uint64_t)a1->f0x38_32 << 2));
    return;
}
