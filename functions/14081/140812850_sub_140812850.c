/* sub_140812850 @ 0x140812850
 * 640 bytes, 21 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408128fe sub_14094bd10
 *   0x14081293d (indirect)
 *   0x140812958 (indirect)
 *   0x1408129c4 (indirect)
 *   0x140812a0b sub_14038ce70
 *   0x140812a7d (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140812850(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140812850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140812850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[92];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[52];
    uint64_t f0x130_64; /* struct s_140812850_32 * */
    uint8_t _pad_0x138[8];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812850_0) == 324, "");

struct s_140812850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
    uint8_t _pad_0x554[132];
    uint8_t f0x5d8_8;
    uint8_t _pad_0x5d9[55];
    uint64_t f0x610_64; /* struct s_140812850_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812850_32) == 1560, "");

struct s_140812850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[8];
    uint32_t f0x2dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812850_33) == 736, "");

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_140812850_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_140812850_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812850_34) == 672, "");

struct s_140812850_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1144];
    uint64_t f0x480_64;
    uint8_t _pad_0x488[40];
    uint64_t f0x4b0_64; /* struct s_140812850_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812850_35) == 1208, "");

struct s_140812850_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812850_36) == 156, "");

struct s_140812850_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812850_37) == 12, "");

// 0x140812850 sub_140812850 (640 bytes)
// likely: the result (heuristic)
int32_t sub_140812850(struct s_140812850_0 *a1, uint32_t a2)
{
    struct s_140812850_32 *v1;
    uint8_t v2;
    struct s_140812850_33 *v3;
    struct s_140812850_34 *v4;
    struct s_140812850_35 *v5;
    struct s_140812850_36 *v6, *v12;
    float v7, v8, v9, v10, v13;
    struct s_140812850_37 *v11;
    uint8_t local_68[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == 0) {
        v1 = (struct s_140812850_32 *)a1->f0x130_64;
        v2 = v1->f0x5d8_8;
        if (v2 == 0 || v2 == 3) {
            return 1.0f > v1->f0x550_f32 - a1->f0x140_f32;
        }
        if (v2 == 2) {
            if ((a1->f0xf8_32 & 0x8000000) != 0) {
                return 1.0f > v1->f0x550_f32 - a1->f0x140_f32;
            }
            v3 = (struct s_140812850_33 *)v1->f0x610_64;
            if (v3 != NULL && (int32_t)(v3->f0x2dc_32 + v3->f0x2d0_32) <= 1) {
                return 1.0f > v1->f0x550_f32 - a1->f0x140_f32;
            }
        }
    }
    v4 = (struct s_140812850_34 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
    if (v4 == NULL) {
        return 0;
    }
    for (;;) {
        v5 = (struct s_140812850_35 *)VCALL(v4, 179)(v4) /* likely */;
        if (v5 == NULL) goto continue_b16;
        if (VCALL(v5, 232)(v5) /* likely */ == (uint64_t)a1) break;
        v6 = (struct s_140812850_36 *)v5->f0x4b0_64;
        v7 = a1->f0x94_f32 - v6->f0x94_f32;
        v8 = a1->f0x90_f32 - v6->f0x90_f32;
        v9 = a1->f0x98_f32 - v6->f0x98_f32;
        v10 = v7 * v7 + v8 * v8 + v9 * v9;
        VCALL(a1, 80)(a1, &shadow_1, &shadow_2) /* likely */;
        if (!((as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(f32_max_x86(as_f32(shadow_1), as_f32(shadow_2))))) + 3.6) * 100000.0 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v10))))) goto continue_b16;
        if (v5->f0x480_64 == 0) {
            v11 = (struct s_140812850_37 *)sub_14038ce70((void *)v5 + 156, local_68);
            v12 = (struct s_140812850_36 *)v5->f0x4b0_64;
            v13 = (a1->f0x94_f32 - v12->f0x94_f32) * v11->f0x4_f32 + (a1->f0x90_f32 - v12->f0x90_f32) * v11->f0x0_f32 + (a1->f0x98_f32 - v12->f0x98_f32) * v11->f0x8_f32;
            if (!(v13 * v13 >= v10 * 0.25f)) goto continue_b16;
        }
        if ((uint32_t)VCALL(v5, 220)(v5, a1, 0, 0, 0) /* likely */ != 0) break;
    continue_b16:
        v4 = (struct s_140812850_34 *)v4->f0x298_64;
        if (v4 == NULL) {
            return 0;
        }
    }
    return 1;
}
