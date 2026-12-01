/* sub_140b299f0 @ 0x140b299f0
 * 604 bytes, 35 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b29a31 sub_140b29e00
 *   0x140b29bf0 sub_140adb570
 *   0x140b29bfc sub_140ade0f0
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508bb0 g_142508bb0 read|write 8
 * interface:
 *   signature: void sub_140b299f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b299f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[396];
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[12];
            uint64_t f0x1b0_64;
            uint8_t _pad_0x1b8[40];
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[44];
            uint32_t f0x210_32;
            uint8_t _pad_0x214[4];
            uint64_t f0x218_64; /* struct s_140b299f0_2 * */
            uint32_t f0x220_32;
            uint32_t f0x224_32;
            uint32_t f0x228_32;
            uint32_t f0x22c_32;
            uint32_t f0x230_32;
            uint8_t f0x234_8;
            uint8_t _pad_0x235[3];
            uint32_t f0x238_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[408];
            uint64_t f0x198_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b299f0_0) == 572, "");

struct s_140b299f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[388];
    uint64_t f0x1b0_64; /* struct s_140b299f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b299f0_2) == 440, "");

struct s_140b299f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_140b299f0_33 * */
            uint8_t _pad_0x58[40];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[4];
            uint8_t f0x85_8;
            uint8_t _pad_0x86[1];
            uint8_t f0x87_8;
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint8_t _pad_0x94[36];
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b299f0_32) == 188, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b299f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b299f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b299f0_33) == 136, "");

struct s_140b29e00_1; /* likely: accessed elsewhere (types.h) */

// 0x140b299f0 sub_140b299f0 (604 bytes)
// likely: that there is no result (heuristic)
void sub_140b299f0(struct s_140b299f0_0 *a1, uint32_t a2, struct s_140b299f0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140b29e00_1 *v1;
    uint32_t v2, v4, v8, v9, v10;
    struct s_140b299f0_32 *v3;
    float v5, v6, v7;
    uint8_t v11;
    uint128_t v12, v13, v14;
    void *v15;
    struct s_140b299f0_33 *v16;
    uint32_t local_18;

    v1 = (struct s_140b29e00_1 *)a5;
    v2 = a1->f0x8_32 ^ a2;
    a1->f0x1b0_64 = a4;
    a1->f0x8_32 = a1->f0x8_32 ^ (v2 & 1);
    local_18 = a2 & 1;
    sub_140b29e00((void *)a1 + 440, v1, a3, 0);
    v3 = (struct s_140b299f0_32 *)a3->f0x1b0_64;
    if (v3 == NULL) {
        a1->f0x218_64 = (uint64_t)a3;
        return;
    }
    v4 = a1->f0x1e0_32;
    a1->f0x210_32 = a3->f0x28_32;
    a1->f0x1e0_32 = (((v3->f0x80_32 >> 2) ^ v4) & 1) ^ v4;
    v5 = v3->f0x88_f32;
    if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
        v6 = v3->f0x8c_f32;
        if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
            v7 = v3->f0x90_f32;
            if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
                a1->f0x220_32 = a1->f0x220_32 & 0xfffffffe;
                goto L_b9;
            }
        }
    }
    a1->f0x220_32 = a1->f0x220_32 | 1;
    v8 = v3->f0x88_32;
    v9 = v3->f0x90_32;
    a1->f0x224_32 = v3->f0x8c_32;
    a1->f0x228_32 = v8;
    a1->f0x22c_32 = v9;
L_b9:
    if ((v3->f0x80_8 & 0x10) != 0) {
        a1->f0x230_32 = a1->f0x230_32 | 2;
        v10 = a1->f0x230_32;
        a1->f0x234_8 = v3->f0x87_8;
        a1->f0x230_32 = (((v3->f0x80_32 >> 3) ^ v10) & 4) ^ v10;
    }
    v11 = v3->f0x85_8;
    if ((uint8_t)(v11 - 1) > 5) {
        if ((uint8_t)(a1->f0x234_8 - 5) <= 3) {
            a1->f0x230_32 = a1->f0x230_32 | 1;
            a1->f0x198_64 = 0x3f800000;
            a1->f0x1a0_32 = 0;
        }
    } else {
        a1->f0x230_32 = a1->f0x230_32 | 1;
        if (v11 != 3) {
            if (v11 != 6) {
                if (v11 != 2) {
                    if (v11 != 5) {
                        if (v11 != 1) {
                            if (v11 != 4) {
                                v12 = 0;
                                v13 = 0;
                                v14 = 0;
                            } else {
                                v12 = 0xbff0000000000000;
                                v13 = 0;
                                v14 = 0;
                            }
                        } else {
                            v12 = 0x3ff0000000000000;
                            v13 = 0;
                            v14 = 0;
                        }
                    } else {
                        v12 = 0;
                        v13 = 0xbff0000000000000;
                        v14 = 0;
                    }
                } else {
                    v12 = 0;
                    v13 = 0x3ff0000000000000;
                    v14 = 0;
                }
            } else {
                v12 = 0;
                v13 = 0;
                v14 = 0xbff0000000000000;
            }
        } else {
            v12 = 0;
            v13 = 0;
            v14 = 0x3ff0000000000000;
        }
        a1->f0x198_32 = v_fconvert64to32x2(v12);
        a1->f0x19c_32 = v_fconvert64to32x2(v13);
        a1->f0x1a0_32 = v_fconvert64to32x2(v14);
    }
    v15 = *(ptr_u *)&g_142508bb0;
    if (v15 == NULL) {
        *(uint64_u *)&g_142508bb0 = sub_140adb570(u"Engine");
        sub_140ade0f0();
        v15 = *(ptr_u *)&g_142508bb0;
        if (v15 == NULL) {
            a1->f0x238_32 = v3->f0xb8_32;
            a1->f0x218_64 = (uint64_t)a3;
            return;
        }
    }
    v16 = (struct s_140b299f0_33 *)v3->f0x50_64;
    if (v16 == NULL) {
        a1->f0x218_64 = (uint64_t)a3;
        return;
    }
    while (v16 != v15) {
        v16 = (struct s_140b299f0_33 *)v16->f0x80_64;
        if (v16 == NULL) {
            a1->f0x218_64 = (uint64_t)a3;
            return;
        }
    }
    a1->f0x238_32 = v3->f0xb8_32;
    a1->f0x218_64 = (uint64_t)a3;
    return;
}
