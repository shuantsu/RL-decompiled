/* sub_140766ab0 @ 0x140766ab0
 * 342 bytes, 17 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140766aef (indirect)
 *   0x140766b12 (indirect)
 *   0x140766b5b (indirect)
 *   0x140766b8f (indirect)
 *   0x140766bad (indirect)
 *   0x140766bb7 sub_1403f5990
 *   0x140766bc3 sub_14036d060
 *   0x140766bdc (indirect)
 *   0x140766bf3 sub_1406d56d0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * interface:
 *   signature: void sub_140766ab0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140766ab0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140766ab0_1) == 84, "");

struct s_140766ab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766ab0_0) == 16, "");

// 0x140766ab0 sub_140766ab0 (342 bytes)
// likely: that there is no result (heuristic)
void sub_140766ab0(struct s_140766ab0_0 *a1, struct s_140766ab0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v5;
    int32_t v3, v4, v6, v7;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    v1 = a2->f0x50_32;
    *(uint32_u *)shadow_1 = a3;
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
        sub_1406d56d0(a2, a1);
        return;
    }
    if ((int32_t)a2->f0x8_32 < *(int32_u *)&g_1422b5170 || (int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
        sub_1406d56d0(a2, a1);
        return;
    }
    VCALL(a2, 6)(a2, (int64_t)(int32_t)a1->f0x8_32 * 12, (int64_t)(int32_t)a1->f0xc_32 * 12) /* likely */;
    if (a2->f0x18_32 == 0) {
        return;
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_2, 4) /* likely */;
    } else {
        v5 = (uint64_t)&shadow_2[3];
        v6 = 3;
        do {
            VCALL(a2, 1)(a2, v5, 1) /* likely */;
            v7 = v6 - 1;
            v5 = v5 - 1;
            v6 = v7;
        } while (v6 > -1);
    }
    sub_1403f5990(a1, *(uint32_u *)shadow_2);
    sub_14036d060(a1, *(uint32_u *)shadow_2);
    VCALL(a2, 1)(a2, a1->f0x0_64, *(uint32_u *)shadow_2 * *(uint32_u *)shadow_1) /* likely */;
    return;
}
