/* sub_141855d70 @ 0x141855d70
 * 409 bytes, 11 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141855d9a (indirect)
 *   0x141855dae sub_141819b90
 *   0x141855de4 (indirect)
 *   0x141855e47 sub_14181c200
 *   0x141855ea2 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141855d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141855d70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141819b90_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141855d70_0) == 76, "");

struct s_141819b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14181f0b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141855d70 sub_141855d70 (409 bytes)
// likely: that there is no result (heuristic)
void sub_141855d70(struct s_141855d70_0 *a1, void *a2, void *a3)
{
    void *v1, *v8, *v12, *v13, *v14, *v16;
    uint64_t v2, v3, v4, v10;
    uint8_t v5;
    float v6, v7, v15, v17;
    struct s_14181f0b0_1 *v9;
    uint32_t v11, v18;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_48[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (void *)a1->f0x10_64;
    v2 = VCALL(v1, 89)(v1) /* likely */;
    v3 = sub_141819b90(a1->f0x0_64, (void *)a1 + 32, a1->f0x38_32);
    v4 = (uint64_t)a1->f0x48_32 + 8;
    v5 = a1->f0x44_8;
    v6 = a1->f0x40_f32 * a1->f0x3c_f32;
    *(uint128_u *)local_48 = *(uint128_u *)(a1->f0x0_64 + (v4 << 4));
    if (v5 == 0) {
        v7 = v6;
    } else {
        v8 = (void *)a1->f0x10_64;
        v7 = v6 / as_f32((uint32_t)VCALL(v8, 79)(v8, v4 << 1) /* likely */);
    }
    v9 = (struct s_14181f0b0_1 *)(v2 + ((uint64_t)a1->f0x18_32 << 6));
    if (a1->f0x1c_32 == 0) {
        return;
    }
    v10 = *(int32_u *)&local_48[8];
    v11 = 0;
    do {
        local_58 = 0;
        local_50 = 0;
        if ((uint8_t)v3 == 0) {
            if ((uint8_t)sub_14181c200(a1->f0x0_64, v9, a1->f0x38_32) == 0) {
                v12 = a2 + (uint64_t)v11 * 12;
                *(uint64_u *)(v12 + 4) = 0;
                *(uint32_u *)v12 = 0;
                goto continue_b8;
            }
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        v13 = a2 + (uint64_t)v11 * 12;
        *(uint32_u *)v13 = 0;
        v14 = v13 + 4;
        *(uint64_u *)v14 = 0;
        ((fn_t)*(uint64_u *)local_48)(v10 + a1->f0x0_64, v13, &local_58, (void *)a1 + 76, v9, (void *)v9 + 16, a1->f0x8_64) /* likely */;
        v15 = v7 * *(float_u *)v14;
        *(float_u *)v13 = v7 * *(float_u *)v13;
        v16 = v13 + 8;
        v17 = v7 * *(float_u *)v16;
        *(float_u *)v14 = v15;
        *(float_u *)v16 = v17;
        a3 = (void *)shadow_2;
    continue_b8:
        v18 = v11 + 1;
        v9 = (void *)v9 + 64;
        v11 = v18;
    } while (v11 < a1->f0x1c_32);
    return;
}
