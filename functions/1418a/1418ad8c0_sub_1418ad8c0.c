/* sub_1418ad8c0 @ 0x1418ad8c0
 * 530 bytes, 36 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ad8fc (indirect)
 *   0x1418ad911 (indirect)
 *   0x1418ad997 sub_1418adae0
 *   0x1418ad9fd sub_1418ae260
 *   0x1418ada45 sub_1418ae260
 *   0x1418adaa3 sub_1418adae0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418ad8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ed990_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1418ad8c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[368];
    uint64_t f0x178_64; /* struct s_1418ad8c0_32 * */
    uint64_t f0x180_64; /* struct s_1418ad8c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad8c0_1) == 392, "");

struct s_1417ed990_1; /* likely: accessed elsewhere (types.h) */

struct s_1418ad8c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[368];
    uint64_t f0x178_64; /* struct s_1418ad8c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad8c0_2) == 384, "");

struct s_1418ad8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[724];
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad8c0_32) == 728, "");

struct s_1418ad8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[724];
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad8c0_33) == 728, "");

struct s_1418ad8c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ad8c0_34) == 205, "");

// 0x1418ad8c0 sub_1418ad8c0 (530 bytes)
// likely: that there is no result (heuristic)
void sub_1418ad8c0(struct s_1417ed990_1 *a1, struct s_1418ad8c0_1 *a2, struct s_1418ad8c0_2 *a3)
{
    struct s_1418ad8c0_32 *v1;
    struct s_1418ad8c0_33 *v2;
    struct s_1418ad8c0_34 *v3;
    float v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20;
    uint128_t v8, v16;

    v1 = (struct s_1418ad8c0_32 *)a2->f0x178_64;
    v2 = (struct s_1418ad8c0_33 *)a3->f0x178_64;
    v3 = (struct s_1418ad8c0_34 *)a2->f0x180_64;
    if (VCALL(a2, 43)(a2) /* likely */ == 0) {
        return;
    }
    if (VCALL(a3, 43)(a3) /* likely */ == 0) {
        return;
    }
    v4 = v1->f0x2d4_f32;
    if ((v3->f0xcc_8 & 1) == 0) {
        if (v4 >= 2.0f || v4 >= 1.0f) {
            v4 = 1.0f;
        }
        v5 = v2->f0x2d4_f32;
        if (v5 >= 2.0f || v5 >= 1.0f) {
            v6 = 1.0f;
        } else {
            v6 = v5;
        }
        v7 = f32_max_x86(v6, v4);
        v8 = sub_1418ae260(a1, a2, a3, v7, 0);
        if (!(v7 >= 1.0f) || f32_lessgreater(as_f32((uint32_t)v8), 3.4028235e38f)) {
            return;
        }
        v9 = v1->f0x2d4_f32;
        if (!(v9 > 1.0f) || v9 >= 2.0f) {
            v10 = 1.0f;
        } else {
            v10 = v9 - 1.0f;
        }
        v11 = v2->f0x2d4_f32;
        if (!(v11 > 1.0f) || v11 >= 2.0f) {
            v12 = 1.0f;
        } else {
            v12 = v11 - 1.0f;
        }
        sub_1418adae0(a1, a2, a3, f32_max_x86(v12, v10), 1);
    } else {
        if (v4 >= 2.0f || v4 >= 1.0f) {
            v4 = 1.0f;
        }
        v13 = v2->f0x2d4_f32;
        if (v13 >= 2.0f || v13 >= 1.0f) {
            v14 = 1.0f;
        } else {
            v14 = v13;
        }
        v15 = f32_max_x86(v14, v4);
        v16 = sub_1418adae0(a1, a2, a3, v15, 0);
        if (!(v15 >= 1.0f) || f32_lessgreater(as_f32((uint32_t)v16), 3.4028235e38f)) {
            return;
        }
        v17 = v1->f0x2d4_f32;
        if (!(v17 > 1.0f) || v17 >= 2.0f) {
            v18 = 1.0f;
        } else {
            v18 = v17 - 1.0f;
        }
        v19 = v2->f0x2d4_f32;
        if (!(v19 > 1.0f) || v19 >= 2.0f) {
            v20 = 1.0f;
        } else {
            v20 = v19 - 1.0f;
        }
        sub_1418ae260(a1, a2, a3, f32_max_x86(v20, v18), 1);
    }
    return;
}
