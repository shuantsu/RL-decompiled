/* sub_141866170 @ 0x141866170
 * 332 bytes, 25 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186628c (indirect)
 *   0x1418662a1 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141866170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1c_16, f0x1e_16, f0x20_32 */

struct s_141866170_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[16];
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64; /* struct s_141866170_32 * */
            uint8_t _pad_0x28[24];
            uint16_t f0x40_16;
            uint8_t _pad_0x42[2];
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866170_0) == 72, "");

struct s_141866170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[12];
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866170_32) == 32, "");

struct s_141866170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[12];
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141866170_33) == 32, "");

// 0x141866170 sub_141866170 (332 bytes)
// likely: that there is no result (heuristic)
void sub_141866170(struct s_141866170_0 *a1, struct class_142080c40 *a2)
{
    uint16_t v1, v13;
    uint32_t v2, v3, v7, v11, v12, v14;
    uint64_t v4, v6, v10, v16;
    void *v5;
    struct s_141866170_33 *v8;
    struct s_141866170_32 *v9;
    int32_t v15;

    if (a2->f0x8_64 != (uint64_t)a1) {
        v1 = a2->f0x1e_16;
    } else {
        v1 = a2->f0x1c_16;
    }
    v2 = a1->f0x40_32;
    v3 = v1;
    v4 = v1;
    if (v3 < v2) {
        v5 = (void *)a1->f0x18_64;
        v6 = v4 << 3;
        v7 = v2 - 1;
        a1->f0x40_32 = v7;
        *(uint64_u *)(v5 + v6) = *(uint64_u *)(v5 + ((uint64_t)v7 << 3));
        v8 = *(ptr_u *)(v6 + a1->f0x18_64);
        if (v8->f0x8_64 != (uint64_t)a1) {
            v8->f0x1e_16 = v1;
        } else {
            v8->f0x1c_16 = v1;
        }
        v9 = (struct s_141866170_32 *)a1->f0x20_64;
        v10 = a1->f0x18_64;
        v11 = a1->f0x40_32;
        if (v11 != (uint32_t)(((uint64_t)v9 - v10) >> 3) - 1) {
            *(uint64_u *)(v10 + ((uint64_t)v11 << 3)) = *(uint64_u *)((void *)v9 - 8);
        }
        a1->f0x20_64 = a1->f0x20_64 - 8;
        v12 = a1->f0x40_32;
        if (v12 < (uint32_t)((a1->f0x20_64 - a1->f0x18_64) >> 3)) {
            v13 = a1->f0x40_16;
            v9 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)v12 << 3));
            if (v9->f0x8_64 != (uint64_t)a1) {
                v9->f0x1e_16 = v13;
                v10 = v13;
            } else {
                v9->f0x1c_16 = v13;
                v10 = v13;
            }
        }
    } else {
        v9 = (struct s_141866170_32 *)a1->f0x20_64;
        v10 = a1->f0x18_64;
        if (v3 != (uint32_t)(((uint64_t)v9 - v10) >> 3) - 1) {
            *(uint64_u *)(v10 + (v4 << 3)) = *(uint64_u *)((void *)v9 - 8);
        }
        a1->f0x20_64 = a1->f0x20_64 - 8;
        if (v3 < (uint32_t)((a1->f0x20_64 - a1->f0x18_64) >> 3)) {
            v9 = *(ptr_u *)(a1->f0x18_64 + (v4 << 3));
            if (v9->f0x8_64 != (uint64_t)a1) {
                v9->f0x1e_16 = v1;
            } else {
                v9->f0x1c_16 = v1;
            }
        }
    }
    if ((uint8_t)a2->vt->vf2__purecall(a2, v9, v10, v4) /* likely */ != 0) {
        v14 = a1->f0x44_32;
        a1->f0x44_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(a1, 11)(a1, 1) /* likely */;
        }
    }
    v15 = a2->f0x20_32;
    if (v15 <= 3) {
        v16 = (uint64_t)a1 + ((int64_t)v15 << 2) + 48;
        *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
    }
    return;
}
