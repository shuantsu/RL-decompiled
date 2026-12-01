/* sub_1418beda0 @ 0x1418beda0
 * 235 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bee05 sub_1418868d0
 * structure: 4 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1418beda0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418868d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418beda0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418beda0_0) == 488, "");

// 0x1418beda0 sub_1418beda0 (235 bytes)
// likely: the result (heuristic)
float sub_1418beda0(struct s_1418beda0_0 *a1, struct s_1418868d0_0 *a2)
{
    uint32_t v1, v2, v3;
    float v4;
    int32_t v5, v6, v7;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = 0xffffffff;
    for (;;) {
        v2 = 0xffffffff;
        do {
            v3 = 0xffffffff;
            do {
                sub_1418868d0(a2, v1, v2, v3, &local_28);
                v4 = as_f32(local_24) * a1->f0x1dc_f32;
                if (as_f32(local_28) * a1->f0x1d8_f32 + v4 + as_f32(local_20) * a1->f0x1e0_f32 + a1->f0x1e4_f32 > 0.0f) goto continue_1418bee49;
                return v4;
            continue_1418bee49:
                v5 = v3 + 2;
                v3 = v5;
            } while ((int32_t)v3 < 2);
            v6 = v2 + 2;
            v2 = v6;
        } while ((int32_t)v2 < 2);
        v7 = v1 + 2;
        if (v7 >= 2) {
            return v4;
        }
        v1 = v7;
    }
}
