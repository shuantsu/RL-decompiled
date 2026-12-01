/* sub_141491fd0 @ 0x141491fd0
 * 307 bytes, 25 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141491ff9 sub_14148ead0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141491fd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141491fd0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491fd0_2) == 24, "");

struct s_141491fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint8_t _pad_0x60[235];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491fd0_0) == 332, "");

struct s_141491fd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[1];
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[8];
            uint16_t f0x26_16;
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[2];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491fd0_32) == 42, "");

// 0x141491fd0 sub_141491fd0 (307 bytes)
// likely: the result (heuristic)
int8_t sub_141491fd0(struct s_141491fd0_0 *a1, int32_t a2, struct s_141491fd0_2 *a3)
{
    uint64_t v1;
    struct s_141491fd0_32 *v2;
    uint16_t v3, v6;
    bool v4;
    uint32_t v5, v7, v8;

    v1 = (uint32_t)a2;
    if (a3 == NULL) {
        return 0;
    }
    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    if ((uint64_t)a1 == 0xffffffffffffffb0 || v1 >= a1->f0x58_64 || a2 < 0) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x50_64 + (v1 << 3));
    if ((uint8_t)(v2->f0x0_32 >> 31) == 0) {
        v3 = v2->f0x26_16;
    } else {
        v3 = v2->f0x1a_16;
    }
    a3->f0x8_32 = v3;
    v4 = (uint8_t)(v2->f0x0_32 >> 31) == 0;
    if (v4) {
        v5 = v2->f0x18_32;
    } else {
        v5 = v2->f0x16_16;
    }
    if (v4) {
        v6 = v2->f0x26_16;
    } else {
        v6 = v2->f0x1a_16;
    }
    a3->f0xc_32 = f32_to_i64_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) - as_f32((uint32_t)v_sitof32x4((uint128_t)v6)));
    if ((uint8_t)(v2->f0x0_32 >> 31) == 0) {
        v7 = v2->f0x14_32;
    } else {
        v7 = v2->f0x14_16;
    }
    a3->f0x0_32 = v7;
    if ((uint8_t)(v2->f0x0_32 >> 31) == 0) {
        v8 = v2->f0x18_32;
    } else {
        v8 = v2->f0x16_16;
    }
    a3->f0x4_32 = v8;
    if ((uint8_t)(v2->f0x0_32 >> 31) == 0) {
        a3->f0x14_32 = (int16_t)v2->f0x28_16;
        a3->f0x10_32 = v2->f0xc_32;
        return 1;
    }
    a3->f0x14_32 = (int8_t)v2->f0x1d_8;
    a3->f0x10_32 = v2->f0xc_32;
    return 1;
}
