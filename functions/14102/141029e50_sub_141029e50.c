/* sub_141029e50 @ 0x141029e50
 * 447 bytes, 15 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141029e66 sub_14100e7e0
 *   0x141029ea8 (indirect)
 *   0x141029f38 sub_140fe03e0
 *   0x141029f59 (indirect)
 *   0x141029f77 (indirect)
 *   0x141029f9f sub_140fe0560
 *   0x141029fc3 sub_140fe0aa0
 *   0x141029fed sub_14100e7e0
 *   0x14102a004 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: void sub_141029e50(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141029e50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[600];
    uint64_t f0x278_64; /* struct s_140fe0560_1 * */
    uint8_t _pad_0x280[44];
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[108];
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029e50_0) == 800, "");

struct s_140fe0560_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe03e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141029e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029e50_32) == 33, "");

// 0x141029e50 sub_141029e50 (447 bytes)
// likely: that there is no result (heuristic)
void sub_141029e50(struct s_141029e50_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    void *v2, *v7, *v8;
    uint64_t v3;
    struct s_140fe0560_1 *v4, *v6;
    struct s_140fe03e0_0 *v5;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_22;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_14100e7e0((void *)a1 + 24);
    if (a3 == 0) {
        v1 = a1->f0x31c_32;
        if (v1 >= 2) {
            a1->f0x31c_32 = v1 - 1;
            return;
        }
    }
    v2 = (void *)a1->f0x0_64;
    a1->f0x31c_32 = 0;
    VTCALL(v2, 4)(a1) /* likely */;
    if (*(uint32_u *)a2 != 0 || a1->f0x278_64 != 0) {
        v3 = *(uint64_u *)a2;
        v4 = (struct s_140fe0560_1 *)a1->f0x278_64;
        v5 = *(ptr_u *)&g_142517c10;
        *(uint64_u *)shadow_0 = v3;
        if (v4 != NULL) {
            sub_140fe0560(__noarg, v4, 0x8000000, 1.0f, (uint32_t)v3, *(uint32_u *)&shadow_0[4], 0);
            if ((uint32_t)v3 == 0) {
                if (*(uint8_t *)(*(uint64_u *)&g_142517c10 + 32) == 0) {
                    sub_140fe0aa0(__noarg, v4, a1 == NULL ? 0 : (uint64_t)&a1->f0x10_64);
                    a1->f0x278_64 = 0;
                }
            }
        } else {
            local_38 = a1->f0x2ac_32;
            local_40 = 0x8000000;
            local_34 = 0x3f800000;
            local_48 = a1 == NULL ? 0 : (uint64_t)&a1->f0x10_64;
            local_30 = v3;
            local_2c = (uint32_t)(v3 >> 32);
            local_28 = 30;
            local_24 = 256;
            local_22 = 0;
            v6 = (struct s_140fe0560_1 *)sub_140fe03e0(v5, &local_48, 0);
            v7 = (void *)a1->f0x0_64;
            a1->f0x278_64 = (uint64_t)v6;
            VTCALL(v7, 12)(a1, 14, (uint32_t)v3) /* likely */;
            if (v6 == NULL) {
                VCALL(&a1->f0x10_64, 0)((void *)a1 + 16, local_40, local_34, 1) /* likely */;
            }
        }
    }
    if (a1->f0x278_64 == 0) {
        sub_14100e7e0((void *)a1 + 24);
        v8 = (void *)a1->f0x18_64;
        a1->f0x2ac_32 = 0x3f800000;
        VTCALL(v8, 15)((void *)a1 + 24) /* likely */;
    }
    return;
}
