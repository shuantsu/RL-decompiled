/* sub_141029af0 @ 0x141029af0
 * 466 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141029b11 sub_14100e7e0
 *   0x141029bcc sub_140fe03e0
 *   0x141029bed (indirect)
 *   0x141029c0b (indirect)
 *   0x141029c32 sub_140fe0560
 *   0x141029c5c sub_140fe0aa0
 *   0x141029c9f sub_14100e7e0
 *   0x141029ca8 sub_14100e7e0
 *   0x141029cb5 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_141029af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141029af0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[608];
    uint64_t f0x278_64; /* struct s_140fe0560_1 * */
    uint8_t _pad_0x280[44];
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[74];
    uint8_t f0x2fa_8;
    uint8_t _pad_0x2fb[33];
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029af0_0) == 800, "");

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_141029af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029af0_32) == 33, "");

// 0x141029af0 sub_141029af0 (466 bytes)
// likely: that there is no result (heuristic)
void sub_141029af0(struct s_141029af0_0 *a1, void *a2)
{
    void *v1, *v6;
    uint64_t v2, v7;
    struct s_140fe03e0_0 *v3;
    struct s_140fe0560_1 *v4, *v5;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint16_t local_34;
    uint8_t local_32;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 24;
    sub_14100e7e0(v1);
    a1->f0x31c_32 = a1->f0x31c_32 + 1;
    if (*(uint32_u *)a2 != 0 || a1->f0x278_64 != 0) {
        v2 = *(uint64_u *)a2;
        v3 = *(ptr_u *)&g_142517c10;
        v4 = (struct s_140fe0560_1 *)a1->f0x278_64;
        *(uint64_u *)shadow_0 = v2;
        if (v4 != NULL) {
            sub_140fe0560(__noarg, v4, 0x4000000, 0.0, (uint32_t)v2, *(uint32_u *)&shadow_0[4], 0);
            if ((uint32_t)v2 != 0) {
                a2 = (void *)__clobbered_rdx;
            } else if (*(uint8_t *)(*(uint64_u *)&g_142517c10 + 32) != 0) {
                a2 = (void *)__clobbered_rdx;
            } else {
                sub_140fe0aa0(__noarg, v4, a1 == NULL ? 0 : (uint64_t)&a1->f0x10_64);
                a1->f0x278_64 = 0;
                a2 = (void *)__clobbered_rdx;
            }
        } else {
            local_48 = a1->f0x2ac_32;
            local_50 = 0x4000000;
            local_44 = 0;
            local_58 = a1 == NULL ? 0 : (uint64_t)&a1->f0x10_64;
            local_40 = v2;
            local_3c = (uint32_t)(v2 >> 32);
            local_38 = 30;
            local_34 = 256;
            local_32 = 0;
            v5 = (struct s_140fe0560_1 *)sub_140fe03e0(v3, &local_58, 0);
            v6 = (void *)a1->f0x0_64;
            a1->f0x278_64 = (uint64_t)v5;
            VTCALL(v6, 12)(a1, 14, (uint32_t)v2) /* likely */;
            if (v5 == NULL) {
                VCALL(&a1->f0x10_64, 0)((void *)a1 + 16, local_50, local_44, 1) /* likely */;
            }
            a2 = (void *)__clobbered_rdx;
        }
    }
    if (a1->f0x278_64 != 0) {
        return;
    }
    if ((a1->f0x2fa_8 & 0x78) != 0) {
        sub_14100e7e0(v1);
        v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    } else {
        sub_14100e7e0(v1);
        v7 = 0;
    }
    VCALL(a1, 3)(a1, v7) /* likely */;
    return;
}
