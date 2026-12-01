/* sub_140f8c230 @ 0x140f8c230
 * 410 bytes, 13 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8c367 sub_140f8c0b0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238f010 g_14238f010 read 4
 * interface:
 *   signature: i8@rax sub_140f8c230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8c0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f8c230_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c230_0) == 12, "");

// 0x140f8c230 sub_140f8c230 (410 bytes)
// likely: the result (heuristic)
int8_t sub_140f8c230(struct s_140f8c230_0 *a1, struct s_140f8c0b0_0 *a2, void *a3, uint64_t a4)
{
    int32_t v1, v8, v9, v10, v21;
    uint64_t v2, v6, v11;
    float v3, v4, v5, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v7;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a4 - 1;
    if ((int32_t)a4 < 1) {
        v2 = (uint64_t)ret_addr;
        return 0;
    }
    v3 = a1->f0x8_f32;
    v4 = a1->f0x0_f32;
    v5 = *(float_u *)&g_14238f010;
    v6 = (int64_t)v1 * 12;
    v7 = a3;
    v8 = 0;
    v9 = v1 * 3;
    v10 = 0;
    v2 = v1;
    do {
        v11 = v6 + (uint64_t)a3;
        v12 = *(float_u *)v11;
        v13 = *(float_u *)(v11 + 8);
        v14 = *(float_u *)v7 - v12;
        v15 = *(float_u *)(v7 + 8) - v13;
        v16 = v15 * v15 + v14 * v14;
        v17 = (v3 - v13) * v15 + (v4 - v12) * v14;
        if (v16 > 0.0f) {
            v17 = v17 / v16;
        }
        if (!(0.0f > v17)) {
            v18 = f32_min_x86(1.0f, v17);
        } else {
            v18 = 0.0f;
        }
        v19 = v18 * v15 + v13 - v3;
        v20 = v18 * v14 + v12 - v4;
        if (!(v5 > v19 * v19 + v20 * v20)) goto continue_b9;
        v2 = v9;
        if (v5 > as_f32((uint32_t)sub_140f8c0b0(a2, a3 + (v2 << 2), a3 + ((int64_t)v8 << 2)))) {
            return 1;
        }
    continue_b9:
        v21 = v10 + 1;
        v6 = (uint64_t)v7 - (uint64_t)a3;
        v7 = v7 + 12;
        v9 = v8;
        v10 = v21;
        v8 = v8 + 3;
    } while (v10 < (int32_t)a4);
    return 0;
}
