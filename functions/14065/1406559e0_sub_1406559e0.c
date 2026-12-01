/* sub_1406559e0 @ 0x1406559e0
 * 237 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140655a8b sub_140380610
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1406559e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406559e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1406559e0_32 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406559e0_0) == 28, "");

struct s_1406559e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406559e0_32) == 12, "");

// 0x1406559e0 sub_1406559e0 (237 bytes)
// likely: the result (heuristic)
float sub_1406559e0(struct s_1406559e0_0 *a1, void *a2, void *a3)
{
    int32_t v1, v8;
    struct s_1406559e0_32 *v2;
    float v3, v4, v5, v6, v9;
    uint64_t v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = (struct s_1406559e0_32 *)a1->f0x10_64;
        v3 = v2->f0x4_f32;
        shadow_1 = as_u32(v3);
        v4 = v2->f0x8_f32;
        if (v1 == 1) {
            v5 = v3;
            v6 = v4;
        } else {
            shadow_1_4 = as_u32(v4);
            *(float_u *)shadow_0 = v3;
            *(float_u *)&shadow_0[4] = v4;
            if (v1 < 2) {
                v5 = v3;
                v6 = v4;
            } else {
                v7 = 1;
                do {
                    sub_140380610((int64_t)(int32_t)(v7 - 1) * 48 + a1->f0x10_64, (int64_t)(int32_t)v7 * 48 + a1->f0x10_64, &shadow_1, shadow_0);
                    v8 = (uint32_t)v7 + 1;
                    v7 = (uint32_t)v8;
                } while (v8 < (int32_t)a1->f0x18_32);
                v3 = as_f32(shadow_1);
                v4 = as_f32(shadow_1_4);
                v5 = *(float_u *)shadow_0;
                v6 = *(float_u *)&shadow_0[4];
            }
        }
    } else {
        *(uint64_u *)shadow_0 = 0;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = *(float_u *)shadow_0;
        v6 = 0.0f;
    }
    v9 = f32_max_x86(v5, v6);
    *(float_u *)a2 = f32_min_x86(v3, v4);
    *(float_u *)a3 = v9;
    return v9;
}
