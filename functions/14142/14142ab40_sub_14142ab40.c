/* sub_14142ab40 @ 0x14142ab40
 * 400 bytes, 18 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142abc3 sub_14142c1d0
 *   0x14142abd6 sub_141429ad0
 *   0x14142ac41 sub_141429ad0
 *   0x14142ac54 sub_14142c330
 *   0x14142ac61 sub_14142c1d0
 *   0x14142ac8f sub_141429ad0
 *   0x14142acb8 sub_14142c330
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14142ab40(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142ab40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[16];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142ab40_0) == 504, "");

// 0x14142ab40 sub_14142ab40 (400 bytes)
// likely: that there is no result (heuristic)
void sub_14142ab40(struct s_14142ab40_0 *a1, uint128_t a2, float a3, uint32_t a4)
{
    uint64_t v1, v6, v8, v9;
    uint32_t v2, v3, v10;
    uint128_t v4, v11;
    void *v5, *v12, *v14, *v15;
    float v7, v13;

    v1 = a1->f0x1d8_64;
    v2 = a4;
    if (v1 == 0) {
        v3 = 0;
        v4 = a2;
    } else {
        v5 = (void *)a1->f0x1f0_64;
        v6 = 0;
        v3 = 0;
        for (;;) {
            v7 = *(float_u *)(*(uint64_u *)(v5 + (v6 >> 4 << 3)) + (uint64_t)((uint32_t)v6 & 0xf) * 12 + 8);
            if (v7 > as_f32((uint32_t)a2)) {
                v4 = (uint128_t)as_u32(v7);
                break;
            }
            v6 = v3 + 1;
            if (v6 >= v1) {
                v3 = v6;
                v2 = 1;
                v4 = (uint128_t)as_u32(v7);
                break;
            }
            v3 = v6;
            v2 = 1;
        }
    }
    v8 = v3;
    sub_14142c1d0(a1, 0, v3);
    if (v2 != 0) {
        sub_141429ad0(a1, (void *)a1 + 344);
    }
    v9 = a1->f0x1d8_64;
    if (v8 < v9) {
        do {
            if (v8 >= v9) {
                v10 = v3;
                v11 = v4;
                goto continue_b12;
            }
            v12 = (void *)a1->f0x1f0_64;
            v10 = v3;
            for (;;) {
                v13 = *(float_u *)(*(uint64_u *)(v12 + (v8 >> 4 << 3)) + (uint64_t)((uint32_t)v8 & 0xf) * 12 + 8);
                if (v13 > as_f32((uint32_t)v4)) {
                    v11 = (uint128_t)as_u32(v13);
                    break;
                }
                v8 = v10 + 1;
                if (v8 >= v9) {
                    v10 = v8;
                    v11 = (uint128_t)as_u32(v13);
                    break;
                }
                v10 = v8;
            }
        continue_b12:
            v14 = (void *)a1 + 344;
            sub_141429ad0(a1, v14);
            sub_14142c330(a1, v14, a2);
            v8 = v10;
            sub_14142c1d0(a1, v3, v10);
            v9 = a1->f0x1d8_64;
            v3 = v10;
            a2 = v4;
            v4 = v11;
        } while (v8 < v9);
        v4 = v11;
    }
    v15 = (void *)a1 + 304;
    sub_141429ad0(a1, v15);
    if (a3 > as_f32((uint32_t)v4)) {
        sub_14142c330(a1, v15, v4);
    }
    return;
}
