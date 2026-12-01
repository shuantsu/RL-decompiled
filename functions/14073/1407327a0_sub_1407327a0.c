/* sub_1407327a0 @ 0x1407327a0
 * 265 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140732853 sub_140380730
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1407327a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407327a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1407327a0_32 * */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407327a0_0) == 116, "");

struct s_1407327a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407327a0_32) == 16, "");

// 0x1407327a0 sub_1407327a0 (265 bytes)
// likely: the result (heuristic)
float sub_1407327a0(struct s_1407327a0_0 *a1, void *a2, void *a3)
{
    int32_t v1, v5;
    struct s_1407327a0_32 *v2;
    float v3, v6, v7, v8;
    uint64_t v4;
    uint8_t local_28[8];
    uint32_t local_20;
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = a1->f0x70_32;
    if (v1 != 0) {
        v2 = (struct s_1407327a0_32 *)a1->f0x68_64;
        *(uint64_u *)local_28 = v2->f0x4_64;
        v3 = v2->f0xc_f32;
        local_20 = as_u32(v3);
        *(uint64_u *)local_18 = v2->f0x4_64;
        if (v1 != 1) {
            local_10 = v2->f0xc_32;
            if (v1 >= 2) {
                v4 = 1;
                do {
                    sub_140380730((int64_t)(int32_t)(v4 - 1) * 68 + a1->f0x68_64, (int64_t)(int32_t)v4 * 68 + a1->f0x68_64, local_28, local_18);
                    v5 = (uint32_t)v4 + 1;
                    v4 = (uint32_t)v5;
                } while (v5 < (int32_t)a1->f0x70_32);
            }
            v3 = as_f32(local_20);
            v6 = as_f32(local_10);
        } else {
            v6 = v2->f0xc_f32;
        }
    } else {
        *(uint64_u *)local_28 = 0;
        *(uint64_u *)local_18 = 0;
        v3 = 0.0f;
        v6 = 0.0f;
    }
    v7 = f32_min_x86(f32_min_x86(*(float_u *)local_28, *(float_u *)&local_28[4]), v3);
    v8 = f32_max_x86(*(float_u *)local_18, *(float_u *)&local_18[4]);
    *(float_u *)a2 = v7;
    *(float_u *)a3 = f32_max_x86(v8, v6);
    return v7;
}
