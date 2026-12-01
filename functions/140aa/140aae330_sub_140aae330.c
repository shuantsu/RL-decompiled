/* sub_140aae330 @ 0x140aae330
 * 656 bytes, 30 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aae3a6 sub_140a94090
 *   0x140aae4dd (indirect)
 *   0x140aae4f4 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3f10 g_1422c3f10 read 4
 *   0x1422fb290 g_1422fb290 read 4
 *   0x1424f69c0 g_1424f69c0 read 4
 * interface:
 *   signature: i64@rax sub_140aae330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aae330_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae330_2) == 32, "");

struct s_140aae330_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140aae330_34 * */
    uint64_t f0x8_64; /* struct s_140aae330_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae330_1) == 16, "");

struct s_140aae330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140aae330_32 * */
    uint8_t _pad_0x8[320];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae330_0) == 332, "");

struct s_140aae330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[25128];
    uint64_t f0x6228_64; /* pointer */
    uint32_t f0x6230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae330_32) == 25140, "");

struct s_140aae330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae330_33) == 12, "");

struct s_140aae330_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[1116];
    union { uint32_t f0x4c4_32; float f0x4c4_f32; };
    union { uint32_t f0x4c8_32; float f0x4c8_f32; };
    union { uint32_t f0x4cc_32; float f0x4cc_f32; };
    union { uint32_t f0x4d0_32; float f0x4d0_f32; };
    uint8_t _pad_0x4d4[8];
    uint32_t f0x4dc_32;
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[108];
    uint32_t f0x550_32;
    uint32_t f0x554_32;
    uint8_t _pad_0x558[8];
    uint32_t f0x560_32;
    uint32_t f0x564_32;
    uint8_t _pad_0x568[8];
    uint32_t f0x570_32;
    uint32_t f0x574_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae330_34) == 1400, "");

struct s_140aae330_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae330_35) == 16, "");

struct s_140aae330_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aae330_36) == 28, "");

// 0x140aae330 sub_140aae330 (656 bytes)
// likely: the result (heuristic)
struct s_140aae330_1 *sub_140aae330(struct s_140aae330_0 *a1, struct s_140aae330_1 *a2, struct s_140aae330_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v23, v24;
    struct s_140aae330_36 *v3;
    uint64_t v4, v5, v7, v10, v12;
    float v6, v8, v17, v18, v19, v20, v21, v22;
    struct s_140aae330_32 *v9;
    int32_t v11, v25;
    void *v13;
    struct s_140aae330_33 *v14;
    struct s_140aae330_34 *v15;
    struct s_140aae330_35 *v16;

    v1 = a6;
    v2 = a7;
    v3 = (struct s_140aae330_36 *)a5;
    if (*(uint32_u *)&g_1422fb290 != 0 && a1->f0x148_32 == 0 && (*(uint32_u *)&g_1422c3f10 == 0 || *(uint32_u *)&g_1424f69c0 == 0)) {
        if ((uint32_t)sub_140a94090() == 0) {
            v4 = a3->f0x18_64;
            v5 = a3->f0x10_64;
            v6 = v3->f0x18_f32;
            v7 = v3->f0x0_64;
            v8 = v3->f0x8_f32;
            v9 = (struct s_140aae330_32 *)a1->f0x0_64;
            if ((int32_t)v9->f0x6230_32 >= 1) {
                v10 = 0;
                v11 = 0;
                do {
                    v12 = v10 + v9->f0x6228_64;
                    v13 = (void *)(v12 + 8);
                    v14 = *(ptr_u *)v13;
                    if (v14 != NULL) {
                        v14->f0x8_32 = v14->f0x8_32 + 1;
                    }
                    v15 = *(ptr_u *)v12;
                    v16 = *(ptr_u *)v13;
                    if (v15->f0x60_64 == v4 && v15->f0x0_64 == v5) {
                        v17 = v15->f0x4d0_f32;
                        v18 = v17 - v17 * 0.04f;
                        if (!(v6 > v18)) {
                            v19 = v8 - v15->f0x4cc_f32;
                            v20 = as_f32((uint32_t)(v7 >> 32)) - v15->f0x4c8_f32;
                            v21 = as_f32((uint32_t)v7) - v15->f0x4c4_f32;
                            v22 = v18 - v6;
                            if (v22 * v22 >= v21 * v21 + v20 * v20 + v19 * v19 && v15->f0x4dc_32 == v1 && v15->f0x4e0_32 == v2) {
                                v15->f0x550_32 = 0;
                                if (v15->f0x554_32 != 0) {
                                    v15->f0x554_32 = 0;
                                }
                                v15->f0x560_32 = 0;
                                if (v15->f0x564_32 != 0) {
                                    v15->f0x564_32 = 0;
                                }
                                v15->f0x570_32 = 0;
                                if (v15->f0x574_32 != 0) {
                                    v15->f0x574_32 = 0;
                                }
                                a2->f0x0_64 = (uint64_t)v15;
                                a2->f0x8_64 = (uint64_t)v16;
                                return a2;
                            }
                        }
                    }
                    if (v16 == NULL) goto continue_b20;
                    v23 = v16->f0x8_32;
                    v16->f0x8_32 = v23 - 1;
                    if (v23 != 1) goto continue_b20;
                    VCALL(v16, 0)(v16, v4) /* likely */;
                    v24 = v16->f0xc_32;
                    v16->f0xc_32 = v24 - 1;
                    if (v24 == 1) {
                        VCALL(v16, 1)(v16) /* likely */;
                    }
                continue_b20:
                    v25 = v11 + 1;
                    v9 = (struct s_140aae330_32 *)a1->f0x0_64;
                    v10 = v10 + 16;
                    v11 = v25;
                } while (v11 < (int32_t)v9->f0x6230_32);
            }
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
