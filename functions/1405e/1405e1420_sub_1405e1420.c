/* sub_1405e1420 @ 0x1405e1420
 * 367 bytes, 18 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e14e2 fmodf (import)
 *   0x1405e1518 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1405e1420(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405e1420_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405e1420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1420_0) == 340, "");

struct s_1405e1420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[308];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[16];
    uint64_t f0x150_64; /* struct s_1405e1420_33 * */
    uint8_t _pad_0x158[16];
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1420_32) == 364, "");

struct s_1405e1420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e1420_33) == 156, "");

// 0x1405e1420 sub_1405e1420 (367 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_1405e1420(struct s_1405e1420_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t v1, v4, v6, v10;
    int32_t v2, v3, v7, v12;
    void *v5;
    struct s_1405e1420_32 *v8;
    struct s_1405e1420_33 *v9;
    uint128_t v11;

    if ((int32_t)a1->f0x150_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1 + a1->f0x148_64;
        if (*(uint64_u *)(v4 + 24) != a2) goto continue_b15;
        v5 = (void *)(v4 + 8);
        if (*(int32_u *)v5 < 1) goto continue_b15;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + *(uint64_u *)v4);
            if (v8 == NULL) goto continue_b13;
            v9 = (struct s_1405e1420_33 *)v8->f0x150_64;
            if (v9 == NULL) goto continue_b13;
            v10 = *(uint64_u *)(v8->f0x0_64 + 848);
            v11 = fmodf(insert128(a3, as_u32(as_f32((uint32_t)a3) + v8->f0x168_f32), 0, 32), 1.0f) /* likely */;
            if (0.0f > as_f32((uint32_t)v11)) {
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 1.0f), 0, 32);
            }
            if ((v8->f0x13c_32 & 0x1000) != 0) {
                v11 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v11)), 0, 32);
            }
            ((fn_t)v10)(v8, insert128(v11, as_u32(as_f32((uint32_t)v11) * v9->f0x98_f32), 0, 32), 0) /* likely */;
        continue_b13:
            v12 = v7 + 1;
            v6 = v6 + 8;
            v7 = v12;
        } while (v7 < *(int32_u *)v5);
        v2 = v3;
    continue_b15:
        v3 = v2 + 1;
        v1 = v1 + 40;
        v2 = v3;
    } while (v2 < (int32_t)a1->f0x150_32);
    return v3;
}
