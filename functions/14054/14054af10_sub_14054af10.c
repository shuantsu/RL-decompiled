/* sub_14054af10 @ 0x14054af10
 * 342 bytes, 17 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054af5f (indirect)
 *   0x14054af82 (indirect)
 *   0x14054afc1 (indirect)
 *   0x14054afef (indirect)
 *   0x14054b00d (indirect)
 *   0x14054b017 sub_14044c140
 *   0x14054b023 sub_1402d55f0
 *   0x14054b03c (indirect)
 *   0x14054b053 sub_14043adc0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * interface:
 *   signature: void sub_14054af10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054af10_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14054af10_1) == 84, "");

struct s_14054af10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054af10_0) == 24, "");

// 0x14054af10 sub_14054af10 (342 bytes)
// likely: that there is no result (heuristic)
void sub_14054af10(struct s_14054af10_0 *a1, struct s_14054af10_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    int32_t v3, v4, v6, v7;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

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
    if (a2->f0x1c_32 == 0 && (int32_t)a2->f0x8_32 >= *(int32_u *)&g_1422b5170 && (int32_t)a2->f0x10_32 >= *(int32_u *)&g_1422b5178) {
        VCALL(a2, 6)(a2, (int64_t)(int32_t)a1->f0x10_32 << 1, (int64_t)(int32_t)a1->f0x14_32 << 1) /* likely */;
        if (a2->f0x18_32 == 0) {
            return;
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
        } else {
            v5 = (uint64_t)&shadow_0[3];
            v6 = 3;
            do {
                VCALL(a2, 1)(a2, v5, 1) /* likely */;
                v7 = v6 - 1;
                v5 = v5 - 1;
                v6 = v7;
            } while (v6 > -1);
        }
        sub_14044c140((void *)a1 + 8, *(uint32_u *)shadow_0);
        sub_1402d55f0((void *)a1 + 8, *(uint32_u *)shadow_0);
        VCALL(a2, 1)(a2, a1->f0x8_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_1) /* likely */;
        return;
    }
    sub_14043adc0(a2, (void *)a1 + 8);
    return;
}
