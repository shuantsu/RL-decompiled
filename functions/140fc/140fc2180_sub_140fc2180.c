/* sub_140fc2180 @ 0x140fc2180
 * 537 bytes, 22 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc2203 sub_140fc7400
 *   0x140fc22ac memset (import)
 *   0x140fc2323 sub_140fa98d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140fc2180(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc2180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint8_t f0x44_8;
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc2180_0) == 70, "");

// 0x140fc2180 sub_140fc2180 (537 bytes)
// likely: the result (heuristic)
int32_t sub_140fc2180(struct s_140fc2180_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10;
    void *v11;
    uint8_t v12;
    uint128_t v13, v14;
    uint32_t local_68;
    uint32_t local_64;
    uint128_t local_60;
    uint8_t local_50[16];
    uint128_t local_40;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a2;
    if ((a3 & 0xf00) == 768) {
        return 31;
    }
    if (a1->f0x44_8 != 0) {
        if (a4 == NULL) {
            return 2;
        }
        if ((a2 & 0xf00) != 256) {
            v2 = v1;
        } else {
            v3 = (a2 >> 12) & 0x637;
            if (v3 == 0) {
                v4 = 0;
            } else {
                v4 = 0;
                v5 = v3;
                do {
                    v4 = v4 + 1;
                    v6 = (uint32_t)v5 & (uint32_t)(v5 - 1);
                    v5 = v6;
                } while (v6 != 0);
            }
            v2 = (v3 << 12) | (uint8_t)v4 | 0x100;
        }
        v7 = (uint8_t)a3;
        local_64 = v7;
        v8 = (v7 + 7) >> 3;
        v9 = (uint8_t)a2;
        local_68 = v8;
        shadow_2 = v9;
        v10 = (v8 * v9) << 5;
        memset(a5, 0, v10) /* likely */;
        if ((uint8_t)v2 == 0) {
            v11 = (void *)a5;
        } else {
            v12 = a1->f0x44_8;
            v13 = *(uint128_u *)((void *)a1 + 16);
            local_60 = *(uint128_u *)a1;
            v14 = *(uint128_u *)((void *)a1 + 32);
            *(uint128_u *)local_50 = v13;
            local_40 = v14;
            if (v12 == 1) {
                local_60 = u128(0x3f800000, 0x0);
                *(uint64_u *)local_50 = 0x3f800000;
            }
            v11 = (void *)a5;
            sub_140fa98d0((void *)a1 + 48, &local_60, 1, v1, v2, a3, v10 >> 2, a4, v11);
        }
        if (((uint8_t)(a2 >> 12) & 8) != 0 && (a3 & 0x8000) != 0) {
            *(uint32_u *)(v11 + (((((shadow_2 - 1) * local_68) << 3) + (uint64_t)(local_64 - 1)) << 2)) = 0x3f800000;
        }
    } else {
        sub_140fc7400(a1->f0x34_32, a1->f0x38_32, a1->f0x3c_32, a1->f0x30_32, a1->f0x45_8, a2, a3, a5, a4);
    }
    return 1;
}
