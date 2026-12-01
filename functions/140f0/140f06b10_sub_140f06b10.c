/* sub_140f06b10 @ 0x140f06b10
 * 176 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f06ba5 sqrt (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: v128@xmm0 sub_140f06b10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f06b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[968];
    uint64_t f0x3c8_64; /* struct s_140f06b10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06b10_0) == 976, "");

struct s_140f06b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06b10_32) == 1900, "");

struct s_140f06b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f06b10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06b10_33) == 128, "");

struct s_140f06b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06b10_34) == 156, "");

struct s_140f06b10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06b10_35) == 156, "");

// 0x140f06b10 sub_140f06b10 (176 bytes)
// likely: the result (heuristic)
uint128_t sub_140f06b10(struct s_140f06b10_0 *a1)
{
    struct s_140f06b10_32 *v1;
    struct s_140f06b10_33 *v2;
    struct s_140f06b10_34 *v3;
    struct s_140f06b10_35 *v4;
    float v5, v6, v7;
    uint128_t v8, v9, v10;

    v1 = *(ptr_u *)&g_1424fb810;
    if ((int32_t)v1->f0x768_32 < 1) {
        return 0x47c35000;
    }
    v2 = *(ptr_u *)v1->f0x760_64;
    v3 = (struct s_140f06b10_34 *)v2->f0x78_64;
    if (v3 != NULL) {
        v4 = (struct s_140f06b10_35 *)a1->f0x3c8_64;
        v5 = v3->f0x94_f32 - v4->f0x94_f32;
        v6 = v3->f0x90_f32 - v4->f0x90_f32;
        v7 = v3->f0x98_f32 - v4->f0x98_f32;
        v8 = v_fconvert32to64x2((uint64_t)as_u32(v5 * v5 + v6 * v6 + v7 * v7));
        if (0.0 > as_f64((uint64_t)v8)) {
            v9 = sqrt(v8, v2, v3) /* likely */;
            return insert128(v9, as_u32((float)as_f64((uint64_t)v9)), 0, 32);
        }
        v10 = v_fsqrt64x2(v8);
        return insert128(v10, as_u32((float)as_f64((uint64_t)v10)), 0, 32);
    }
    return 0x47c35000;
}
