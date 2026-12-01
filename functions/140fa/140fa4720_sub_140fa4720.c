/* sub_140fa4720 @ 0x140fa4720
 * 306 bytes, 22 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa476c sub_140fa4630
 *   0x140fa47a1 memmove (import)
 *   0x140fa4801 sub_140fa4630
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fa4720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa3f80_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fa4720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4720_0) == 16, "");

struct s_140fa4720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4720_1) == 16, "");

// 0x140fa4720 sub_140fa4720 (306 bytes)
// likely: the result (heuristic)
int8_t sub_140fa4720(struct s_140fa4720_0 *a1, struct s_140fa4720_1 *a2, void *a3)
{
    uint64_t v1, v3, v6, v8, v9, v11, v14;
    uint32_t v2, v4, v5, v12, v13;
    void *v7;
    uint128_t v10;
    bool v15;
    uint8_t v16;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = ((uint64_t)v2 << 4) + v1;
    if ((uint64_t)a3 != v3) {
        if (v2 >= a1->f0xc_32) {
            v3 = sub_140fa4630(a1);
            if ((uint8_t)v3 == 0 || v2 >= a1->f0xc_32) {
                return 0;
            }
        }
        v4 = a1->f0x8_32;
        v5 = (uint32_t)(((uint64_t)a3 - v1) >> 4);
        v6 = (uint64_t)v5 << 4;
        v7 = (void *)(a1->f0x0_64 + v6);
        if (v5 < v4) {
            memmove(v7 + 16, v7, (v4 - v5) << 4, /*out rax*/ &v3) /* likely */;
        }
        if (v7 != NULL) {
            *(uint64_u *)v7 = 0;
            *(uint64_u *)(v7 + 8) = 0;
            v3 = 0;
        }
        a1->f0x8_32 = a1->f0x8_32 + 1;
        v8 = a1->f0x0_64 + v6;
        if (v8 == 0) {
            return 0;
        }
        *(uint64_u *)v8 = a2->f0x0_64;
        v9 = a2->f0x8_64;
        *(uint64_u *)(v8 + 8) = v9;
        return 1;
    }
    v10 = *(uint128_u *)a2;
    if (v2 >= a1->f0xc_32) {
        v11 = sub_140fa4630(a1);
        if ((uint8_t)v11 == 0) {
            return 0;
        }
        if (v2 >= a1->f0xc_32) {
            return 0;
        }
    }
    v12 = a1->f0x8_32;
    v13 = v12 + 1;
    a1->f0x8_32 = v13;
    v14 = ((uint64_t)v12 << 4) + a1->f0x0_64;
    v15 = v14 == 0;
    if (v15) {
        v11 = v13;
    } else {
        *(uint64_u *)v14 = 0;
        *(uint64_u *)(v14 + 8) = 0;
        v11 = 0;
    }
    if (v15) {
        v16 = 0;
    } else {
        *(uint64_u *)v14 = v10;
        *(uint64_u *)(v14 + 8) = v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v16 = 1;
    }
    return v16;
}
