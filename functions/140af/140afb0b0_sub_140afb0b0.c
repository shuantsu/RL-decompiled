/* sub_140afb0b0 @ 0x140afb0b0
 * 533 bytes, 31 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afb1ce sub_140b25870
 *   0x140afb1da sub_140b2ae50
 *   0x140afb20d (indirect)
 * structure: 17 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142509020 g_142509020 read|write 8
 * interface:
 *   signature: f32@xmm0 sub_140afb0b0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afb0b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140afb0b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb0b0_0) == 132, "");

struct s_140afb0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb0b0_32) == 132, "");

struct s_140afb0b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140afb0b0_34 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb0b0_33) == 124, "");

struct s_140afb0b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[56];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb0b0_34) == 220, "");

struct s_140afb0b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140afb0b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb0b0_35) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140afb0b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140afb0b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb0b0_36) == 136, "");

// 0x140afb0b0 sub_140afb0b0 (533 bytes)
// likely: the result (heuristic)
float sub_140afb0b0(struct s_140afb0b0_0 *a1, float a2)
{
    uint64_t v1, v4, v7, v13;
    uint32_t v2, v3;
    struct s_140afb0b0_32 *v5;
    float v6, v8, v12, v14;
    int32_t v9, v15, v19, v20, v21;
    struct s_140afb0b0_33 *v10;
    struct s_140afb0b0_34 *v11;
    struct s_140afb0b0_35 *v16;
    void *v17;
    struct s_140afb0b0_36 *v18;

    if ((int32_t)a1->f0x80_32 < 1) {
        return 0.0f;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v1 + a1->f0x78_64);
        if (v5 == NULL) goto continue_b27;
        if ((int32_t)v5->f0x80_32 < 1) {
            v6 = 0.0f;
        } else {
            v7 = 0;
            v8 = 0.0f;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v7 + v5->f0x78_64);
                if (v10 == NULL) goto continue_b23;
                v11 = (struct s_140afb0b0_34 *)v10->f0x68_64;
                v12 = (a2 + v11->f0xd8_f32 + v11->f0x94_f32) * as_f32((uint32_t)v_sitof32x4((uint128_t)v11->f0x9c_32));
                if (!f32_unordered(v12, 0.0f) && !f32_lessgreater(v12, 0.0f)) {
                    return 0.0f;
                }
                if ((int32_t)v10->f0x78_32 < 1) {
                    return 0.0f;
                }
                v13 = 0;
                v14 = 0.0f;
                v15 = 0;
                do {
                    v16 = *(ptr_u *)(v13 + v10->f0x70_64);
                    if (v16 == NULL) goto continue_b19;
                    if (*(uint64_u *)&g_142509020 == 0) {
                        *(uint64_u *)&g_142509020 = sub_140b25870(u"Engine");
                        sub_140b2ae50();
                    }
                    v17 = *(ptr_u *)&g_142509020;
                    if (v17 != NULL) {
                        v18 = (struct s_140afb0b0_36 *)v16->f0x50_64;
                        if (v18 == NULL) goto continue_b19;
                        while (v18 != v17) {
                            v18 = (struct s_140afb0b0_36 *)v18->f0x80_64;
                            if (v18 == NULL) goto continue_b19;
                        }
                    }
                    v14 = v14 + as_f32((uint32_t)VCALL(v16, 107)(v16) /* likely */);
                continue_b19:
                    v19 = v15 + 1;
                    v13 = v13 + 8;
                    v15 = v19;
                } while (v15 < (int32_t)v10->f0x78_32);
                if (!f32_unordered(v14, 0.0f) && !f32_lessgreater(v14, 0.0f)) {
                    return 0.0f;
                }
                v8 = f32_max_x86(v8, v14 + v12);
            continue_b23:
                v20 = v9 + 1;
                v7 = v7 + 8;
                v9 = v20;
            } while (v9 < (int32_t)v5->f0x80_32);
            v6 = v8;
            v1 = v4;
        }
        if (!(v6 > 0.0f)) break;
        v2 = as_u32(f32_max_x86(as_f32(v2), v6));
    continue_b27:
        v1 = v1 + 8;
        v21 = v3 + 1;
        if (v21 >= (int32_t)a1->f0x80_32) {
            return as_f32(v2);
        }
        v3 = v21;
        v4 = v1;
    }
    return 0.0f;
}
