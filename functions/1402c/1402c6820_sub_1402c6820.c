/* sub_1402c6820 @ 0x1402c6820
 * 356 bytes, 19 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c6872 sub_1402c5cb0
 *   0x1402c68b1 sub_1402c4d90
 *   0x1402c68d2 class_141a629e8::class_141a629e8
 *   0x1402c6906 sub_1402c5030
 *   0x1402c6933 sub_1402c4840
 *   0x1402c6951 (indirect)
 * tail calls:
 *   sub_1402c3f20
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402c6820(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c2c10_2; /* likely: accessed elsewhere (types.h) */

struct s_1402c6820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[11];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c6820_0) == 128, "");

// 0x1402c6820 sub_1402c6820 (356 bytes)
// likely: the result (heuristic)
uint64_t sub_1402c6820(struct s_1402c6820_0 *a1, struct s_1402c2c10_2 *a2, uint128_t a3)
{
    int32_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v6;
    uint64_t v15;
    uint8_t local_148[288];

    v1 = a1->f0x54_32;
    if (a1->f0x48_8 == 0) {
        if (v1 >= 1) {
            v2 = 0;
            do {
                sub_1402c4d90(a1, (int64_t)v2 * 240 + a1->f0x60_64);
                v3 = v2 + 1;
                v2 = v3;
            } while (v2 < (int32_t)a1->f0x54_32);
        }
        class_141a629e8__ctor((struct class_141a629e8 *)local_148, a1, a2);
        v4 = a1->f0x54_32;
        if (v4 < 1) {
            v5 = v4;
            v6 = (void *)a1 + 96;
        } else {
            v7 = 0;
            do {
                sub_1402c5030(a1, local_148, (int64_t)v7 * 240 + a1->f0x60_64);
                v8 = v7 + 1;
                v9 = a1->f0x54_32;
                v7 = v8;
            } while (v7 < v9);
            v5 = v9;
            v6 = (void *)a1 + 96;
        }
    } else {
        if (v1 < 1) {
            v5 = v1;
        } else {
            v10 = 0;
            do {
                sub_1402c5cb0(a1, (int64_t)v10 * 240 + a1->f0x60_64);
                v11 = v10 + 1;
                v12 = a1->f0x54_32;
                v10 = v11;
            } while (v10 < v12);
            v5 = v12;
        }
        v6 = (void *)a1 + 96;
    }
    if (v5 >= 1) {
        v13 = 0;
        do {
            sub_1402c4840(a1, (int64_t)v13 * 240 + *(uint64_u *)v6);
            v14 = v13 + 1;
            v13 = v14;
        } while (v13 < (int32_t)a1->f0x54_32);
    }
    v15 = a1->f0x70_64;
    if (v15 != 0) {
        ((fn_t)v15)(a1, a1->f0x78_64) /* likely */;
    }
    return sub_1402c3f20(a1, a3);
}
