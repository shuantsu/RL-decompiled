/* sub_1414923a0 @ 0x1414923a0
 * 380 bytes, 30 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414923b2 sub_14148ead0
 *   0x14149241e (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1414923a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414923a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* pointer */
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[40];
            union { uint32_t f0x84_32; float f0x84_f32; };
            uint8_t _pad_0x88[4];
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint8_t _pad_0x90[60];
            uint32_t f0xcc_32;
            uint16_t f0xd0_16;
            uint8_t _pad_0xd2[6];
            uint64_t f0xd8_64; /* struct class_3964 * */
            uint8_t _pad_0xe0[96];
            uint16_t f0x140_16;
            uint8_t _pad_0x142[9];
            uint8_t f0x14b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414923a0_0) == 332, "");

struct class_142016660; /* likely: a class, its layout is in types.h */

struct s_1414923a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[7];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414923a0_32) == 36, "");

struct s_1414923a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414923a0_33) == 28, "");

struct s_1414923a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414923a0_34) == 20, "");

// 0x1414923a0 sub_1414923a0 (380 bytes)
// likely: the result (heuristic)
int32_t sub_1414923a0(struct s_1414923a0_0 *a1)
{
    uint16_t v1, v15;
    struct class_142016660 *v2;
    uint32_t v3, v7, v8, v12, v16;
    int32_t v4;
    struct s_1414923a0_32 *v5;
    uint64_t v6, v9;
    void *v10;
    struct s_1414923a0_33 *v11;
    float v13;
    struct s_1414923a0_34 *v14;

    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1) /* likely */;
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    v1 = a1->f0x140_16;
    if (a1->f0xd0_16 == v1) {
        return a1->f0xcc_32;
    }
    if (a1->f0x58_32 != 0) {
        v2 = (struct class_142016660 *)a1->f0xd8_64;
        v3 = a1->f0x58_32;
        v4 = v3 - 1;
        v5 = *(ptr_u *)(a1->f0x50_64 + ((uint64_t)(uint32_t)v4 << 3));
        if (v2 != NULL) {
            if ((uint8_t)v2->vt->vf2(v2) /* likely */ == 0) {
                v6 = (uint32_t)v4;
                v7 = 0;
                goto L_b15;
            }
        }
        if ((uint8_t)(v5->f0x0_32 >> 31) == 0) {
            v8 = v5->f0x20_32;
        } else {
            v8 = v5->f0xb_8;
        }
        if (v8 != 0) {
            v6 = (uint32_t)v4;
            v7 = 0;
        } else {
            if (v4 < 0) {
                v6 = (uint32_t)v4;
            } else {
                v6 = v3 - 2;
            }
            v7 = 1;
        }
    L_b15:
        v9 = a1->f0x58_64;
        if ((uint32_t)v6 >= v9 || (int32_t)v6 < 0) {
            a1->f0xd0_16 = a1->f0x140_16;
            a1->f0xcc_32 = 0;
            return a1->f0xcc_32;
        }
        v10 = (void *)a1->f0x50_64;
        v11 = *(ptr_u *)(v10 + (v6 << 3));
        if ((uint8_t)(v11->f0x0_32 >> 31) == 0) {
            v12 = v11->f0x18_32;
        } else {
            v12 = v11->f0x16_16;
        }
        v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v11->f0x10_32 + v12))) - a1->f0x8c_f32 + a1->f0x84_f32;
        for (;;) {
            if ((uint32_t)v6 >= v9 || (int32_t)v6 < 0) break;
            v14 = *(ptr_u *)(v10 + (v6 << 3));
            if (v7 != 0) {
                if (v13 > as_f32((uint32_t)v_sitof32x4((uint128_t)v14->f0x10_32))) break;
            }
            v6 = (uint32_t)v6 - 1;
            v7 = v7 + 1;
        }
        v15 = a1->f0x140_16;
        v16 = (uint32_t)v9 - v7;
        a1->f0xcc_32 = v16;
        a1->f0xd0_16 = v15;
        return v16;
    }
    a1->f0xcc_32 = 0;
    a1->f0xd0_16 = v1;
    return a1->f0xcc_32;
}
