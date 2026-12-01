/* sub_141363ff0 @ 0x141363ff0
 * 283 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136402e sub_141362490
 *   0x14136403e sub_141365470
 *   0x14136407a sub_1413636d0
 *   0x1413640e9 sub_140ced3d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141363ff0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ced3d0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141363ff0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363ff0_1) == 24, "");

struct s_141363ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363ff0_0) == 24, "");

// 0x141363ff0 sub_141363ff0 (283 bytes)
// likely: the result (heuristic)
int8_t sub_141363ff0(struct s_141363ff0_0 *a1, struct s_141363ff0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v5, v9, v10, v11, v12;
    uint64_t v3, v6;
    void *v7;
    uint16_t v8;
    uint8_t v13;
    uint32_t local_18;

    if (a4 != 0) {
        v1 = a4;
    } else {
        v1 = a2->f0x9_8 - a3;
    }
    if (a3 != 0) {
        if ((a2->f0x8_8 & 1) == 0) {
            v2 = a2->f0x0_32;
            sub_141362490(a1);
            v3 = sub_141365470(a1, v2, v1, 0);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            if (a2->f0xa_16 == 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v4 = 0;
            do {
                v5 = a2->f0x0_32;
                v6 = (uint64_t)v4 << 5;
                v7 = (void *)(a1->f0x10_64 + v6);
                local_18 = v4;
                sub_1413636d0(v6 + a2->f0x10_64, v5, a3, v7);
                v8 = a2->f0xa_16;
                v9 = v4 + 1;
                v4 = v9;
            } while (v4 < v8);
            v3 = v8;
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    v10 = a2->f0x0_32;
    v11 = v10 & 0xfff;
    if (v11 == 0) {
        v12 = 0;
    } else if (v11 == 200) {
        v12 = 3;
    } else if (v11 == 201) {
        v12 = 4;
    } else {
        v12 = 1;
    }
    v13 = a2->f0x8_8 & 1;
    sub_140ced3d0(a1, v10, (uint8_t)v1, ((uint64_t)(v12 * a3) << 5) + a2->f0x10_64, (v13 != 0 ? v1 : 1) * v12, v13, /*out rax*/ &v3);
    return (v3 & 0xffffffffffffff00) | 1;
}
