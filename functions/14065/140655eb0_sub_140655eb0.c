/* sub_140655eb0 @ 0x140655eb0
 * 464 bytes, 6 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140655f71 sub_140380360
 *   0x140655f89 (indirect)
 *   0x140655f9b (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140655eb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140655eb0_32 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655eb0_0) == 28, "");

struct s_140655eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655eb0_32) == 28, "");

// 0x140655eb0 sub_140655eb0 (464 bytes)
// likely: the result (heuristic)
float sub_140655eb0(struct s_140655eb0_0 *a1, void *a2, void *a3)
{
    int32_t v1, v5;
    struct s_140655eb0_32 *v2;
    void *v3, *v6;
    uint64_t v4;
    float v7, v8, v9, v10, v11, v12;
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint8_t local_60[8];

    v1 = a1->f0x18_32;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)local_70 = 0;
    if (v1 != 0) {
        v2 = (struct s_140655eb0_32 *)a1->f0x10_64;
        v3 = (void *)v2 + 4;
        *(uint128_u *)local_88 = *(uint128_u *)v3;
        *(uint64_u *)local_78 = v2->f0x14_64;
        *(uint128_u *)local_70 = *(uint128_u *)v3;
        *(uint64_u *)local_60 = v2->f0x14_64;
        if (v1 != 1) {
            if (v1 >= 2) {
                v4 = 1;
                do {
                    sub_140380360(((int64_t)(int32_t)(v4 - 1) << 7) + a1->f0x10_64, ((int64_t)(int32_t)v4 << 7) + a1->f0x10_64, local_88, local_70);
                    v5 = (uint32_t)v4 + 1;
                    v4 = (uint32_t)v5;
                } while (v5 < (int32_t)a1->f0x18_32);
            }
        }
    }
    v6 = (void *)a1 - 112;
    VCALL(v6, 89)(v6, local_88) /* likely */;
    VCALL(v6, 89)(v6, local_70) /* likely */;
    v7 = *(float_u *)local_88;
    v8 = *(float_u *)&local_88[12];
    v9 = *(float_u *)local_70;
    v10 = *(float_u *)&local_70[12];
    v11 = f32_min_x86(f32_min_x86(v10, *(float_u *)local_60), *(float_u *)&local_60[4]);
    v12 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v7, *(float_u *)&local_88[4]), *(float_u *)&local_88[8]), f32_max_x86(f32_max_x86(v8, *(float_u *)local_78), *(float_u *)&local_78[4])), f32_max_x86(f32_max_x86(f32_max_x86(v9, *(float_u *)&local_70[4]), *(float_u *)&local_70[8]), f32_max_x86(f32_max_x86(v10, *(float_u *)local_60), *(float_u *)&local_60[4])));
    *(float_u *)a2 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v7, *(float_u *)&local_88[4]), *(float_u *)&local_88[8]), f32_min_x86(f32_min_x86(v8, *(float_u *)local_78), *(float_u *)&local_78[4])), f32_min_x86(f32_min_x86(f32_min_x86(v9, *(float_u *)&local_70[4]), *(float_u *)&local_70[8]), v11));
    *(float_u *)a3 = v12;
    return v11;
}
