/* sub_1403a4d60 @ 0x1403a4d60
 * 210 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a4df5 _wtoi (import)
 *   0x1403a4e24 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1403a4d60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a4d60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a4d60_0) == 12, "");

// 0x1403a4d60 sub_1403a4d60 (210 bytes)
// likely: the result (heuristic)
int32_t sub_1403a4d60(struct s_1403a4d60_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7;
    int32_t v2, v5;
    uint64_t v6, v8;
    uint16_t local_28;
    uint16_t local_26;
    uint16_t local_24;
    uint16_t local_22;

    v1 = a1->f0x8_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    v3 = v2 / 3;
    if (a3 < v3 || (uint32_t)v2 != v3 * 3) {
        v4 = 0;
    } else {
        local_22 = 0;
        v5 = 0;
        v6 = 4;
        for (;;) {
            v7 = a1->f0x8_32;
            if (v5 >= (int32_t)(v7 == 0 ? 0 : v7 - 1)) break;
            v8 = a1->f0x0_64 + v6;
            local_28 = *(uint16_u *)(v8 - 4);
            local_26 = *(uint16_u *)(v8 - 2);
            local_24 = *(uint16_u *)v8;
            *(uint8_t *)a2 = (uint8_t)_wtoi(&local_28) /* likely */;
            v5 = v5 + 3;
            v6 = v6 + 6;
            a2 = a2 + 1;
        }
        v4 = 1;
    }
    return v4;
}
