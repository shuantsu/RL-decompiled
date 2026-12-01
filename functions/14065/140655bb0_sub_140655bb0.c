/* sub_140655bb0 @ 0x140655bb0
 * 307 bytes, 19 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140655c52 sub_140380730
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140655bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140655bb0_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655bb0_0) == 45, "");

struct s_140655bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655bb0_32) == 16, "");

// 0x140655bb0 sub_140655bb0 (307 bytes)
// likely: the result (heuristic)
float sub_140655bb0(struct s_140655bb0_0 *a1, void *a2, void *a3)
{
    int32_t v1, v5;
    struct s_140655bb0_32 *v2;
    float v3, v6, v7, v8, v9, v10, v12;
    uint64_t v4;
    uint8_t v11;
    uint8_t local_28[8];
    uint32_t local_20;
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = (struct s_140655bb0_32 *)a1->f0x10_64;
        *(uint64_u *)local_28 = v2->f0x4_64;
        v3 = v2->f0xc_f32;
        local_20 = as_u32(v3);
        *(uint64_u *)local_18 = v2->f0x4_64;
        if (v1 != 1) {
            local_10 = v2->f0xc_32;
            if (v1 >= 2) {
                v4 = 1;
                do {
                    sub_140380730((int64_t)(int32_t)(v4 - 1) * 68 + a1->f0x10_64, (int64_t)(int32_t)v4 * 68 + a1->f0x10_64, local_28, local_18);
                    v5 = (uint32_t)v4 + 1;
                    v4 = (uint32_t)v5;
                } while (v5 < (int32_t)a1->f0x18_32);
            }
            v3 = as_f32(local_20);
            v6 = as_f32(local_10);
        } else {
            v6 = v2->f0xc_f32;
        }
        v7 = *(float_u *)local_28;
        v8 = *(float_u *)local_18;
        v9 = *(float_u *)&local_28[4];
        v10 = *(float_u *)&local_18[4];
    } else {
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0.0f;
        v10 = 0.0f;
        v3 = 0.0f;
        v6 = 0.0f;
    }
    v11 = a1->f0x2c_8;
    if (v11 == 1) {
        v9 = v7;
        v10 = v8;
    } else if (v11 == 2) {
        v3 = v7;
        v6 = v8;
    } else if (v11 == 3) {
        v3 = v9;
        v6 = v10;
    } else if (v11 == 4) {
        v3 = v7;
        v6 = v8;
        v9 = v7;
        v10 = v8;
    }
    v12 = f32_min_x86(f32_min_x86(v7, v9), v3);
    *(float_u *)a2 = v12;
    *(float_u *)a3 = f32_max_x86(f32_max_x86(v8, v10), v6);
    return v12;
}
