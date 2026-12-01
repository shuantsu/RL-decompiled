/* sub_140afb2d0 @ 0x140afb2d0
 * 619 bytes, 32 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afb40e sub_140b25870
 *   0x140afb41a sub_140b2ae50
 *   0x140afb44d (indirect)
 * structure: 18 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142509020 g_142509020 read|write 8
 * interface:
 *   signature: f32@xmm0 sub_140afb2d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afb2d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140afb2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_140afb2d0_32 * */
    uint8_t _pad_0x268[332];
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb2d0_0) == 952, "");

struct s_140afb2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb2d0_32) == 132, "");

struct s_140afb2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb2d0_33) == 132, "");

struct s_140afb2d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140afb2d0_35 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb2d0_34) == 124, "");

struct s_140afb2d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[56];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb2d0_35) == 220, "");

struct s_140afb2d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140afb2d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb2d0_36) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140afb2d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140afb2d0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb2d0_37) == 136, "");

// 0x140afb2d0 sub_140afb2d0 (619 bytes)
// likely: the result (heuristic)
float sub_140afb2d0(struct s_140afb2d0_0 *a1)
{
    struct s_140afb2d0_32 *v1;
    float v2, v7, v9, v13, v15;
    uint64_t v3, v8, v14;
    uint32_t v4;
    int32_t v5, v10, v16, v20, v21, v22;
    struct s_140afb2d0_33 *v6;
    struct s_140afb2d0_34 *v11;
    struct s_140afb2d0_35 *v12;
    struct s_140afb2d0_36 *v17;
    void *v18;
    struct s_140afb2d0_37 *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140afb2d0_32 *)a1->f0x260_64;
    shadow_1 = (uint64_t)v1;
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = a1->f0x3b4_f32;
    if ((int32_t)v1->f0x80_32 < 1) {
        return 0.0f;
    }
    shadow_0 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v1->f0x78_64);
        if (v6 == NULL) goto continue_b28;
        if ((int32_t)v6->f0x80_32 < 1) {
            v7 = 0.0f;
        } else {
            v8 = 0;
            v9 = 0.0f;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v8 + v6->f0x78_64);
                if (v11 == NULL) goto continue_b24;
                v12 = (struct s_140afb2d0_35 *)v11->f0x68_64;
                v13 = (v2 + v12->f0xd8_f32 + v12->f0x94_f32) * as_f32((uint32_t)v_sitof32x4((uint128_t)v12->f0x9c_32));
                if (!f32_unordered(v13, 0.0f) && !f32_lessgreater(v13, 0.0f)) {
                    return 0.0f;
                }
                if ((int32_t)v11->f0x78_32 < 1) {
                    return 0.0f;
                }
                v14 = 0;
                v15 = 0.0f;
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(v14 + v11->f0x70_64);
                    if (v17 == NULL) goto continue_b20;
                    if (*(uint64_u *)&g_142509020 == 0) {
                        *(uint64_u *)&g_142509020 = sub_140b25870(u"Engine");
                        sub_140b2ae50();
                    }
                    v18 = *(ptr_u *)&g_142509020;
                    if (v18 != NULL) {
                        v19 = (struct s_140afb2d0_37 *)v17->f0x50_64;
                        if (v19 == NULL) goto continue_b20;
                        while (v19 != v18) {
                            v19 = (struct s_140afb2d0_37 *)v19->f0x80_64;
                            if (v19 == NULL) goto continue_b20;
                        }
                    }
                    v15 = v15 + as_f32((uint32_t)VCALL(v17, 107)(v17) /* likely */);
                continue_b20:
                    v20 = v16 + 1;
                    v14 = v14 + 8;
                    v16 = v20;
                } while (v16 < (int32_t)v11->f0x78_32);
                if (!f32_unordered(v15, 0.0f) && !f32_lessgreater(v15, 0.0f)) {
                    return 0.0f;
                }
                v9 = f32_max_x86(v9, v15 + v13);
            continue_b24:
                v21 = v10 + 1;
                v8 = v8 + 8;
                v10 = v21;
            } while (v10 < (int32_t)v6->f0x80_32);
            v7 = v9;
            v3 = shadow_0;
            v1 = (struct s_140afb2d0_32 *)shadow_1;
        }
        if (!(v7 > 0.0f)) {
            return 0.0f;
        }
        v4 = as_u32(f32_max_x86(as_f32(v4), v7));
    continue_b28:
        v3 = v3 + 8;
        v22 = v5 + 1;
        shadow_0 = v3;
        v5 = v22;
    } while (v5 < (int32_t)v1->f0x80_32);
    return as_f32(v4);
}
