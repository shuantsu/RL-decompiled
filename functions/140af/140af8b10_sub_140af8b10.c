/* sub_140af8b10 @ 0x140af8b10
 * 565 bytes, 41 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af8b67 sub_14094d1d0
 *   0x140af8bb0 sub_1405b75e0
 *   0x140af8bbc sub_1405bb330
 *   0x140af8bfc (indirect)
 *   0x140af8c2c (indirect)
 *   0x140af8ca3 sqrt (import)
 * structure: 19 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140af8b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af8b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_140af8b10_32 * */
    uint8_t _pad_0x268[109];
    uint8_t f0x2d5_8;
    uint8_t _pad_0x2d6[50];
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8b10_0) == 780, "");

struct s_140af8b10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8b10_1) == 12, "");

struct s_140af8b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8b10_32) == 196, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140af8b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140af8b10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8b10_33) == 1608, "");

struct s_140af8b10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140af8b10_35 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[508];
    uint64_t f0x298_64; /* struct s_140af8b10_34 * */
    uint8_t _pad_0x2a0[480];
    uint64_t f0x480_64; /* struct s_140af8b10_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8b10_34) == 1160, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140af8b10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140af8b10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8b10_35) == 136, "");

struct s_140af8b10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1116];
    uint64_t f0x45c_64;
    uint32_t f0x464_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8b10_36) == 1128, "");

struct s_140af8b10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af8b10_37) == 156, "");

// 0x140af8b10 sub_140af8b10 (565 bytes)
// likely: the result (heuristic)
int32_t sub_140af8b10(struct s_140af8b10_0 *a1, struct s_140af8b10_1 *a2)
{
    struct s_140af8b10_32 *v1, *v19;
    struct s_140af8b10_33 *v2;
    struct s_140af8b10_34 *v3;
    float v4, v11, v12, v13, v14, v15, v18;
    void *v5, *v22;
    struct s_140af8b10_35 *v6;
    struct s_140af8b10_36 *v7;
    struct s_140af8b10_37 *v8;
    uint64_t v9, v10, v23;
    uint128_t v16, v17;
    int32_t v20;
    uint32_t v21;
    int64_t v24;
    uint64_t local_38;

    v1 = (struct s_140af8b10_32 *)a1->f0x260_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x2d5_8 == 1) {
        return a1->f0x308_32;
    }
    if ((int32_t)v1->f0xc0_32 < 2) {
        return 0;
    }
    v2 = (struct s_140af8b10_33 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140af8b10_34 *)v2->f0x640_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = 1048576.0f;
    do {
        if (*(uint64_u *)&g_1424f7c98 == 0) {
            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
            sub_1405bb330();
        }
        v5 = *(ptr_u *)&g_1424f7c98;
        if (v5 != NULL) {
            v6 = (struct s_140af8b10_35 *)v3->f0x50_64;
            if (v6 == NULL) goto continue_b28;
            while (v6 != v5) {
                v6 = (struct s_140af8b10_35 *)v6->f0x80_64;
                if (v6 == NULL) goto continue_b28;
            }
        }
        if ((uint32_t)VCALL(v3, 211)(v3) /* likely */ == 0) goto continue_b28;
        v7 = (struct s_140af8b10_36 *)v3->f0x480_64;
        if (v7 == NULL) {
            v8 = (struct s_140af8b10_37 *)VCALL(v3, 232)(v3) /* likely */;
            if (v8 == NULL) {
                v9 = v3->f0x90_64;
                v10 = v3->f0x98_32;
            } else {
                v9 = v8->f0x90_64;
                v10 = v8->f0x98_32;
            }
        } else {
            v9 = v7->f0x45c_64;
            v10 = v7->f0x464_32;
        }
        local_38 = v9;
        v11 = as_f32((uint32_t)v9) - a2->f0x0_f32;
        v12 = as_f32((uint32_t)(v9 >> 32)) - a2->f0x4_f32;
        v13 = as_f32((uint32_t)v10) - a2->f0x8_f32;
        v14 = v13 * v13;
        v15 = v11 * v11 + v12 * v12 + v14;
        v16 = v_fconvert32to64x2((uint64_t)as_u32(v15));
        if (0.0 > as_f64((uint64_t)v16)) {
            v17 = sqrt(v10, v14, v15) /* likely */;
        } else {
            v17 = v_fsqrt64x2(v16);
        }
        v18 = (float)as_f64((uint64_t)v17);
        if ((!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) || v4 > v18) {
            v4 = v18;
        }
    continue_b28:
        v3 = (struct s_140af8b10_34 *)v3->f0x298_64;
    } while (v3 != NULL);
    v19 = (struct s_140af8b10_32 *)a1->f0x260_64;
    v20 = v19->f0xc0_32;
    v21 = v20 - 1;
    if (v20 < 2) {
        return v21;
    }
    v22 = (void *)(v19->f0xb8_64 + 4);
    v23 = 1;
    v24 = 1;
    for (;;) {
        if (*(float_u *)v22 > v4) break;
        v24 = v24 + 1;
        if (v24 >= v20) {
            return v21;
        }
        v22 = v22 + 4;
        v23 = (uint32_t)v23 + 1;
    }
    return v23 - 1;
}
