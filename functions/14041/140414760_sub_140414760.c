/* sub_140414760 @ 0x140414760
 * 242 bytes, 17 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404147f1 sub_1402d7bd0
 *   0x140414811 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_140414760(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140414760_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414760_1) == 12, "");

struct s_140414760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140414760_0) == 16, "");

// 0x140414760 sub_140414760 (242 bytes)
// likely: the result (heuristic)
double sub_140414760(struct s_140414760_0 *a1, struct s_140414760_1 *a2, uint128_t a3, uint32_t a4)
{
    int32_t v1, v4, v9, v10, v11, v12;
    float v2, v5, v6, v7, v8;
    void *v3;
    uint64_t v13, v14, v15, v16;

    if (a4 != 0) {
        v1 = a1->f0x8_32;
        if (v1 >= 1) {
            v2 = a2->f0x0_f32;
            v3 = (void *)a1->f0x0_64;
            v4 = 0;
            do {
                v5 = v2 - *(float_u *)v3;
                v6 = as_f32((uint32_t)(a3 ^ u128(0x8000000080000000, 0x8000000080000000)));
                if (!(v5 > v6)) goto continue_b9;
                if (!(as_f32((uint32_t)a3) > v5)) goto continue_b9;
                v7 = a2->f0x4_f32 - *(float_u *)(v3 + 4);
                if (!(v7 > v6) || !(as_f32((uint32_t)a3) > v7)) goto continue_b9;
                v8 = a2->f0x8_f32 - *(float_u *)(v3 + 8);
                if (v8 > v6 && as_f32((uint32_t)a3) > v8) {
                    return as_f64((uint128_t)as_u32(v8));
                }
            continue_b9:
                v9 = v4 + 1;
                v3 = v3 + 12;
                v4 = v9;
            } while (v4 < v1);
        }
    }
    v10 = a1->f0xc_32;
    v11 = a1->f0x8_32;
    v12 = v11 + 1;
    a1->f0x8_32 = v12;
    if (v12 > v10) {
        v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v10, 12);
        a1->f0xc_32 = v13;
        v14 = a1->f0x0_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            a1->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 * 3) << 2, 8) /* likely */;
        }
    }
    v15 = a2->f0x0_64;
    v16 = a1->f0x0_64 + (int64_t)v11 * 12;
    *(uint64_u *)v16 = v15;
    *(uint32_u *)(v16 + 8) = a2->f0x8_32;
    return as_f64(v15);
}
