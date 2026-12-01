/* sub_141865fd0 @ 0x141865fd0
 * 399 bytes, 29 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141866032 sub_141753c30
 *   0x14186607c sub_141753c30
 *   0x1418660f3 sub_141753c30
 *   0x141866127 (indirect)
 *   0x141866144 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141865fd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141865fd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141865fd0_32 * */
    uint64_t f0x10_64; /* struct s_141865fd0_33 * */
    uint8_t _pad_0x18[4];
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865fd0_1) == 36, "");

struct s_141865fd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[16];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint16_t f0x40_16;
            uint8_t _pad_0x42[2];
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[24];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865fd0_0) == 72, "");

struct s_141865fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865fd0_32) == 16, "");

struct s_141865fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865fd0_33) == 16, "");

// 0x141865fd0 sub_141865fd0 (399 bytes)
// likely: that there is no result (heuristic)
void sub_141865fd0(struct s_141865fd0_0 *a1, struct s_141865fd0_1 *a2)
{
    uint64_t v1, v5, v8, v11;
    uint16_t v2, v6, v7;
    uint32_t v3, v9;
    struct s_141865fd0_1 *v4;
    int32_t v10;

    if (*(uint32_u *)(a2->f0x8_64 + 12) != 0 || *(uint32_u *)(a2->f0x10_64 + 12) != 0) {
        v1 = a1->f0x20_64;
        if (a1->f0x28_64 <= v1) {
            sub_141753c30((void *)a1 + 24, (uint32_t)(((int64_t)(v1 - a1->f0x18_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)a1->f0x20_64 = a2;
        a1->f0x20_64 = a1->f0x20_64 + 8;
        v2 = (uint16_t)((a1->f0x20_32 - a1->f0x18_32) >> 3) - 1;
        if (a2->f0x8_64 != (uint64_t)a1) {
            a2->f0x1e_16 = v2;
        } else {
            a2->f0x1c_16 = v2;
        }
    } else {
        v3 = a1->f0x40_32;
        if ((uint32_t)((a1->f0x20_64 - a1->f0x18_64) >> 3) != v3) {
            v4 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)v3 << 3));
            v5 = a1->f0x20_64;
            if (a1->f0x28_64 <= v5) {
                sub_141753c30((void *)a1 + 24, (uint32_t)(((int64_t)(v5 - a1->f0x18_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)a1->f0x20_64 = v4;
            a1->f0x20_64 = a1->f0x20_64 + 8;
            v6 = (uint16_t)((a1->f0x20_32 - a1->f0x18_32) >> 3) - 1;
            if (v4->f0x8_64 != (uint64_t)a1) {
                v4->f0x1e_16 = v6;
            } else {
                v4->f0x1c_16 = v6;
            }
            *(ptr_u *)(a1->f0x18_64 + ((uint64_t)a1->f0x40_32 << 3)) = a2;
            v7 = a1->f0x40_16;
        } else {
            v8 = a1->f0x20_64;
            if (a1->f0x28_64 <= v8) {
                sub_141753c30((void *)a1 + 24, (uint32_t)(((int64_t)(v8 - a1->f0x18_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)a1->f0x20_64 = a2;
            a1->f0x20_64 = a1->f0x20_64 + 8;
            v9 = a1->f0x20_32 - a1->f0x18_32;
            v7 = (uint16_t)(v9 >> 3) - 1;
        }
        if (a2->f0x8_64 != (uint64_t)a1) {
            a2->f0x1e_16 = v7;
            a1->f0x40_32 = a1->f0x40_32 + 1;
        } else {
            a2->f0x1c_16 = v7;
            a1->f0x40_32 = a1->f0x40_32 + 1;
        }
    }
    if ((uint8_t)VCALL(a2, 2)(a2) /* likely */ != 0) {
        a1->f0x44_32 = a1->f0x44_32 + 1;
        if (a1->f0x44_32 == 1) {
            VCALL(a1, 11)(a1, 0) /* likely */;
        }
    }
    v10 = a2->f0x20_32;
    if (v10 <= 3) {
        v11 = (uint64_t)a1 + ((int64_t)v10 << 2) + 48;
        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
    }
    return;
}
