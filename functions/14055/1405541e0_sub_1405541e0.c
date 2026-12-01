/* sub_1405541e0 @ 0x1405541e0
 * 388 bytes, 20 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140554210 (indirect)
 *   0x14055423f (indirect)
 *   0x14055425d (indirect)
 *   0x14055429c (indirect)
 *   0x1405542cf (indirect)
 *   0x1405542ed (indirect)
 *   0x1405542f8 sub_14044c140
 *   0x140554305 sub_1402d55f0
 *   0x14055431f (indirect)
 *   0x14055432b sub_14043adc0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * interface:
 *   signature: i64@rax sub_1405541e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405541e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405541e0_0) == 92, "");

struct s_1405541e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405541e0_1) == 84, "");

struct s_14043adc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405541e0 sub_1405541e0 (388 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_1405541e0(struct s_1405541e0_0 *a1, struct s_1405541e0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v7;
    int32_t v3, v4, v8, v9;
    struct s_14043adc0_0 *v5;
    void *v6;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    VCALL(&a1->f0x30_64, 5)((void *)a1 + 48, a3) /* likely */;
    v1 = a2->f0x50_32;
    *(uint32_u *)shadow_1 = 2;
    if (v1 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_1[3];
        v3 = 3;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (a2->f0x1c_32 != 0) {
        v5 = (struct s_14043adc0_0 *)sub_14043adc0(a2, (void *)a1 + 56);
        v6 = (void *)a2 + 24;
    } else if ((int32_t)a2->f0x8_32 < *(int32_u *)&g_1422b5170) {
        v5 = (struct s_14043adc0_0 *)sub_14043adc0(a2, (void *)a1 + 56);
        v6 = (void *)a2 + 24;
    } else if ((int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
        v5 = (struct s_14043adc0_0 *)sub_14043adc0(a2, (void *)a1 + 56);
        v6 = (void *)a2 + 24;
    } else {
        v5 = (struct s_14043adc0_0 *)VCALL(a2, 6)(a2, (int64_t)(int32_t)a1->f0x40_32 << 1, (int64_t)(int32_t)a1->f0x44_32 << 1) /* likely */;
        if (a2->f0x18_32 == 0) {
            v6 = (void *)a2 + 24;
        } else {
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
            } else {
                v7 = (uint64_t)&shadow_0[3];
                v8 = 3;
                do {
                    VCALL(a2, 1)(a2, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            sub_14044c140((void *)a1 + 56, *(uint32_u *)shadow_0);
            sub_1402d55f0((void *)a1 + 56, *(uint32_u *)shadow_0);
            v5 = (struct s_14043adc0_0 *)VCALL(a2, 1)(a2, a1->f0x38_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_1) /* likely */;
            v6 = (void *)a2 + 24;
        }
    }
    if (*(uint32_u *)v6 != 0) {
        a1->f0x50_32 = 0;
        a1->f0x58_32 = 0;
        v5 = NULL;
    }
    return (uint64_t)v5;
}
