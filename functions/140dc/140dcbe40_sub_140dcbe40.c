/* sub_140dcbe40 @ 0x140dcbe40
 * 203 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcbeb0 sub_140dca490
 *   0x140dcbeeb sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dcbe40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e41fb8; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_64, f0x2c0_32, f0x2c4_32, f0x2c8_32 */

struct s_140dca490_0; /* likely: accessed elsewhere (types.h) */

// 0x140dcbe40 sub_140dcbe40 (203 bytes)
// likely: that there is no result (heuristic)
void sub_140dcbe40(struct class_141e41fb8 *a1)
{
    uint64_t v1, v3, v4, v9;
    int32_t v2, v8;
    struct s_140dca490_0 *v5;
    uint128_t v6, v7;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if ((int32_t)a1->f0x2c0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x2c8_32;
            v4 = a1->f0x2b8_64 + v1;
            v5 = *(ptr_u *)v4;
            v6 = *(uint128_u *)(v4 + 16);
            local_38 = *(uint128_u *)v4;
            v7 = *(uint128_u *)(v4 + 32);
            local_28 = v6;
            local_18 = v7;
            sub_140dca490(v5, &local_38, v3);
            v8 = v2 + 1;
            v1 = v1 + 48;
            v2 = v8;
        } while (v2 < (int32_t)a1->f0x2c0_32);
    }
    a1->f0x2c0_32 = 0;
    if (a1->f0x2c4_32 != 0) {
        a1->f0x2c4_32 = 0;
        v9 = a1->f0x2b8_64;
        if (v9 != 0) {
            a1->f0x2b8_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    a1->f0x2c8_32 = 0;
    return;
}
