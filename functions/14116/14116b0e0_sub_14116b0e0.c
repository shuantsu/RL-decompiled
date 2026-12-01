/* sub_14116b0e0 @ 0x14116b0e0
 * 272 bytes, 12 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116b0e9 __chkstk
 *   0x14116b12f memset (import)
 *   0x14116b1cd sub_140009080
 *   0x14116b1e0 __security_check_cookie
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14116b0e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14116b0e0 sub_14116b0e0 (272 bytes)
// likely: the result (heuristic)
uint64_t sub_14116b0e0(void *a1, int64_t a2, void *a3, int32_t a4, uint8_t a5)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    void *v6, *v7, *v8, *v9, *v10;
    uint8_t local_1068[32];
    uint64_t local_1048;
    uint64_t local_1040;
    uint64_t local_1038;
    uint64_t local_1030;

    __chkstk();
    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1068;
    if (a2 > 191) {
        v2 = ((uint64_t)a5 << 16) | a4;
        local_1048 = (uint64_t)a1;
        local_1030 = v2;
        local_1040 = a2;
        local_1038 = (uint64_t)a3;
        v1 = sub_140009080(&local_1048);
    } else {
        if (a5 == 0) {
            v1 = memset(a3, 0, (int64_t)a4 << 2) /* likely */;
        }
        v3 = a2 + (uint64_t)a1;
        v4 = ((uint64_t)a2 & 0xfffffffffffffffc) + (uint64_t)a1;
        while ((uint64_t)a1 < v4) {
            v5 = *(uint32_u *)a1;
            a1 = a1 + 4;
            v6 = a3 + ((uint64_t)(uint8_t)v5 << 2);
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
            v1 = (uint8_t)(v5 >> 16);
            v7 = a3 + ((uint64_t)(uint8_t)(v5 >> 8) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
            v8 = a3 + (v1 << 2);
            *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
            v9 = a3 + ((uint64_t)(v5 >> 16) >> 8 << 2);
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        }
        while ((uint64_t)a1 < v3) {
            v1 = *(uint8_t *)a1;
            a1 = a1 + 1;
            v10 = a3 + (v1 << 2);
            *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        }
    }
    return v1;
}
