/* sub_14065b6c0 @ 0x14065b6c0
 * 242 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065b72e (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14065b6c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065b6c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14065b6c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[904];
    uint64_t f0x390_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b6c0_0) == 920, "");

struct s_14065b6c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065b6c0_2) == 12, "");

// 0x14065b6c0 sub_14065b6c0 (242 bytes)
// likely: the result (heuristic)
int32_t sub_14065b6c0(struct s_14065b6c0_0 *a1, int32_t a2, struct s_14065b6c0_2 *a3, void *a4)
{
    uint64_t v1, v3;
    void *v2, *v5, *v6;
    int32_t v4, v7;
    uint128_t v8;
    uint64_t local_38;
    uint32_t local_30;

    v1 = a1->f0x390_64 + (int64_t)a2 * 152;
    v2 = (void *)(v1 + 96);
    if (*(int32_u *)v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = (void *)(v1 + 88);
        v6 = *(ptr_u *)v5;
        local_38 = 0;
        local_30 = 0;
        if ((uint32_t)VCALL(a1, 231)(a1, *(uint16_u *)(v6 + v3), &local_38) /* likely */ != 0 && local_38 == a3->f0x0_64 && local_30 == a3->f0x8_32) break;
        v7 = v4 + 1;
        if (v7 >= *(int32_u *)v2) {
            return 0;
        }
        v3 = v3 + 4;
        v4 = v7;
    }
    v8 = v_sitof32to64x2((uint64_t)*(uint8_t *)(*(uint64_u *)v5 + ((int64_t)v4 << 2) + 2));
    *(uint32_u *)a4 = v_fconvert64to32x2(insert128(v8, as_u64(as_f64((uint64_t)v8) / 255.0 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)a4))), 0, 64));
    return 1;
}
