/* sub_141925870 @ 0x141925870
 * 372 bytes, 19 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141925951 sub_14177bcf0
 *   0x141925992 sub_14177bcf0
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141925870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419248f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141925870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141925870_32 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141925870_0) == 88, "");

struct s_141925870_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141925870_32) == 16, "");

// 0x141925870 sub_141925870 (372 bytes)
// likely: that there is no result (heuristic)
void sub_141925870(struct s_141925870_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v6, v9, v11;
    void *v2, *v7;
    float v3, v4, v5;
    struct s_141925870_32 *v8, *v10;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        if (a4 != 0) {
            v1 = 1;
            v2 = (void *)a1->f0x50_64;
            do {
                if ((a4 & v1) == 0) goto continue_b5;
                v3 = *(float_u *)(v2 + 4);
                v4 = *(float_u *)v2;
                v5 = *(float_u *)(v2 + 8);
                if (as_f32(as_u32(v4) & 0x7fffffff) * *(float_u *)(a2 + 12) + as_f32((uint32_t)((uint128_t)as_u32(v3) & 0x7fffffff)) * *(float_u *)(a2 + 16) + as_f32(as_u32(v5) & 0x7fffffff) * *(float_u *)(a2 + 20) >= v3 * *(float_u *)(a2 + 4) + v4 * *(float_u *)a2 + v5 * *(float_u *)(a2 + 8) + *(float_u *)(v2 + 12)) goto continue_b5;
                if ((*(uint32_u *)(a2 + 24) & 0x40000000) != 0) goto continue_b13;
                a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
                goto continue_b13;
            continue_b5:
                v6 = v1 << 1;
                v1 = v6;
                v2 = v2 + 16;
            } while (v1 <= a4);
        }
        v7 = a2 + 24;
        if (*(int32_u *)v7 > -1) goto continue_b13;
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v8 = (struct s_141925870_32 *)a1->f0x20_64;
        v9 = *(uint32_u *)v7 & 0x3fffffff;
        if (v8->f0x4_32 == v8->f0x0_32) {
            sub_14177bcf0(v8, 1);
        }
        *(uint32_u *)(v8->f0x8_64 + ((uint64_t)v8->f0x4_32 << 2)) = v9;
        v8->f0x4_32 = v8->f0x4_32 + 1;
        if ((*(uint32_u *)v7 & 0x40000000) == 0) goto continue_b13;
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v10 = (struct s_141925870_32 *)a1->f0x20_64;
        v11 = (*(uint32_u *)v7 & 0x3fffffff) + 1;
        if (v10->f0x4_32 == v10->f0x0_32) {
            sub_14177bcf0(v10, 1);
        }
        *(uint32_u *)(v10->f0x8_64 + ((uint64_t)v10->f0x4_32 << 2)) = v11;
        v10->f0x4_32 = v10->f0x4_32 + 1;
    continue_b13:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
