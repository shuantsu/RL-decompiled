/* sub_141798400 @ 0x141798400
 * 307 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417984d3 sub_14179ea50
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141798400(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141798400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64; /* pointer */
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798400_0) == 64, "");

struct s_141798400_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141798400_1) == 12, "");

// 0x141798400 sub_141798400 (307 bytes)
// likely: the result (heuristic)
int8_t sub_141798400(struct s_141798400_0 *a1, struct s_141798400_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint32_t v5, v6, v10;
    float v7, v8, v9;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)a1->f0x38_64;
    if (v1 == NULL) {
        v2 = (void *)a1->f0x18_64;
        if (a1->f0x8_32 != 0) {
            v3 = 0;
            do {
                v4 = a1->f0xc_64 + v3 * 12;
                sub_14179ea50(&local_28, v2 + (uint64_t)*(uint32_u *)v4 * 12, v2 + (uint64_t)*(uint32_u *)(v4 + 4) * 12, v2 + (uint64_t)*(uint32_u *)(v4 + 8) * 12, /*out rax*/ &v1);
                if (as_f32(local_28) * a2->f0x0_f32 + as_f32(local_24) * a2->f0x4_f32 + as_f32(local_20) * a2->f0x8_f32 + as_f32(local_1c) > 0.0f) {
                    return 0;
                }
                v5 = (uint32_t)v3 + 1;
                v3 = v5;
            } while (v5 < a1->f0x8_32);
        }
    } else {
        v6 = a1->f0x34_32;
        if (v6 == 0) {
            return 1;
        }
        v7 = a2->f0x4_f32;
        v8 = a2->f0x0_f32;
        v9 = a2->f0x8_f32;
        v1 = v1 + 28;
        v10 = v6;
        do {
            if (v7 * *(float_u *)(v1 - 4) + v8 * *(float_u *)(v1 - 8) + v9 * *(float_u *)v1 + *(float_u *)(v1 + 4) > 0.0f) {
                return 0;
            }
            v1 = v1 + 44;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    return 1;
}
