/* sub_1413174a0 @ 0x1413174a0
 * 279 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413174ac __chkstk
 *   0x1413174fe memcpy (import)
 *   0x14131750a sub_141317430
 *   0x141317563 sub_1413172e0
 *   0x14131758d memcpy (import)
 *   0x1413175a3 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1413174a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141317430_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413174a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413174a0_0) == 128, "");

// 0x1413174a0 sub_1413174a0 (279 bytes)
// likely: the result (heuristic)
int32_t sub_1413174a0(struct s_1413174a0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;
    bool v4;
    uint128_t v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    __chkstk();
    if (a2 == NULL || a3 == 0) {
        return 1;
    }
    v1 = a1->f0x78_64;
    if (v1 != 0) {
        v2 = 16 - v1;
        if (a3 >= v2) {
            v3 = (void *)a1 + 100;
            memcpy(v3 + v1, a2, v2) /* likely */;
            if ((uint32_t)sub_141317430(a1, v3) == 0) {
                return 0;
            }
            a1->f0x78_64 = 0;
            a3 = a3 - v2;
            a2 = a2 + v2;
        }
    }
    if (a3 >= 16) {
        do {
            v4 = a1->f0x28_64 == 16;
            v5 = *(uint128_u *)a2;
            local_68 = v5;
            local_58 = v5;
            if (!v4) {
                local_48 = v5;
            }
            if ((uint32_t)sub_1413172e0(a1, (void *)a1 + 128, &local_68, v4 ? (uint32_t)32 : 48) == 0) {
                return 0;
            }
            a3 = a3 - 16;
            a2 = a2 + 16;
        } while (a3 > 15);
    }
    if (a3 != 0) {
        memcpy((void *)a1 + 100 + a1->f0x78_64) /* likely */;
        a1->f0x78_64 = a1->f0x78_64 + a3;
    }
    return 1;
}
