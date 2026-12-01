/* sub_140732440 @ 0x140732440
 * 221 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407324c3 sub_140380170
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140732440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140732440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732440_0) == 116, "");

// 0x140732440 sub_140732440 (221 bytes)
// likely: the result (heuristic)
float sub_140732440(struct s_140732440_0 *a1, void *a2, void *a3)
{
    int32_t v1, v4;
    uint64_t v2, v3;
    float v5, v6;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a1->f0x70_32;
    if (v1 != 0) {
        v2 = a1->f0x68_64 + 4;
        *(uint128_u *)local_28 = *(uint128_u *)v2;
        *(uint128_u *)local_18 = *(uint128_u *)v2;
        if (v1 != 1) {
            if (v1 >= 2) {
                v3 = 1;
                do {
                    sub_140380170((int64_t)(int32_t)(v3 - 1) * 88 + a1->f0x68_64, (int64_t)(int32_t)v3 * 88 + a1->f0x68_64, local_28, local_18);
                    v4 = (uint32_t)v3 + 1;
                    v3 = (uint32_t)v4;
                } while (v4 < (int32_t)a1->f0x70_32);
            }
        }
    } else {
        *(uint128_u *)local_28 = 0;
        *(uint128_u *)local_18 = 0;
    }
    v5 = f32_min_x86(f32_min_x86(f32_min_x86(*(float_u *)local_28, *(float_u *)&local_28[4]), *(float_u *)&local_28[8]), *(float_u *)&local_28[12]);
    v6 = f32_max_x86(f32_max_x86(f32_max_x86(*(float_u *)local_18, *(float_u *)&local_18[4]), *(float_u *)&local_18[8]), *(float_u *)&local_18[12]);
    *(float_u *)a2 = v5;
    *(float_u *)a3 = v6;
    return v5;
}
