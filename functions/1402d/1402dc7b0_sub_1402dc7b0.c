/* sub_1402dc7b0 @ 0x1402dc7b0
 * 268 bytes, 6 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dc7e8 memset (import)
 *   0x1402dc7fb sub_1402e0210
 *   0x1402dc852 sub_1402ded40
 *   0x1402dc8a9 __security_check_cookie
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1402dc7b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402dc7b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dc7b0_3) == 12, "");

// 0x1402dc7b0 sub_1402dc7b0 (268 bytes)
// likely: that there is no result (heuristic)
void sub_1402dc7b0(void *a1, uint32_t a2, void *a3, struct s_1402dc7b0_3 *a4)
{
    uint64_t v1, v4, v7, v8, v9;
    uint32_t v2, v3, v6, v10, v11;
    int32_t v5;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_13c;
    uint8_t local_13b;
    uint8_t local_13a;
    uint8_t local_139;
    uint8_t local_138[16];
    uint8_t local_128[240];

    memset(local_128, 0, 240) /* likely */;
    v1 = sub_1402e0210(local_128, a3, 256);
    v2 = a4->f0x8_32;
    local_148 = a4->f0x0_64;
    local_140 = v2;
    if (a2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        local_139 = v3;
        local_13b = (uint8_t)(v3 >> 16);
        local_13c = (uint8_t)(v3 >> 24);
        local_13a = (uint8_t)(v3 >> 8);
        sub_1402ded40(local_128, (uint32_t)v1, &local_148, local_138);
        v5 = a2 - (uint32_t)v4 - 16;
        v6 = (v5 >> 31) & v5;
        if (v6 == -16) goto continue_b4;
        v7 = (uint64_t)local_138;
        v8 = 0;
        do {
            v9 = (uint32_t)(v8 + v4) + (uint64_t)a1;
            *(uint8_t *)v9 = *(uint8_t *)v9 ^ *(uint8_t *)v7;
            v10 = (uint32_t)v8 + 1;
            v7 = v7 + 1;
            v8 = v10;
        } while (v10 < v6 + 16);
    continue_b4:
        v11 = (uint32_t)v4 + 16;
        v3 = v3 + 1;
        v4 = v11;
    } while (v11 < a2);
    return;
}
