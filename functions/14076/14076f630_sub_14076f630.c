/* sub_14076f630 @ 0x14076f630
 * 196 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076f69b sub_1403747c0
 * structure: 4 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14076f630(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076f630_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076f630_0) == 12, "");

struct s_1403747c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14076f630 sub_14076f630 (196 bytes)
// likely: the result (heuristic)
struct s_14076f630_0 *sub_14076f630(struct s_14076f630_0 *a1, struct s_1403747c0_0 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    float v2, v3;
    uint8_t local_28[12];
    uint64_t local_18;
    uint32_t local_10;

    if (a3 != 1) {
        if (a3 == 2) {
            *(uint32_u *)local_28 = 0;
            *(uint64_u *)&local_28[4] = 0x3f800000;
            goto L_14076f68e;
        }
        if (a3 == 4) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0x3f800000;
            goto L_14076f68e;
        }
    }
    *(uint64_u *)local_28 = 0x3f800000;
    *(uint32_u *)&local_28[8] = 0;
L_14076f68e:
    sub_1403747c0(a2, &local_18, local_28);
    v1 = local_10;
    a1->f0x0_64 = local_18;
    a1->f0x8_32 = v1;
    if (a4 != 0) {
        v2 = a1->f0x8_f32 * -1.0f;
        a1->f0x0_f32 = a1->f0x0_f32 * -1.0f;
        v3 = a1->f0x4_f32 * -1.0f;
        a1->f0x8_f32 = v2;
        a1->f0x4_f32 = v3;
    }
    return a1;
}
