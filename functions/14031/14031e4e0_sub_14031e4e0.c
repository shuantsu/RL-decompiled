/* sub_14031e4e0 @ 0x14031e4e0
 * 312 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031e515 free (import)
 *   0x14031e522 malloc (import)
 *   0x14031e54a sub_1403e40e0
 *   0x14031e5a8 (indirect)
 *   0x14031e5df (indirect)
 *   0x14031e60b free (import)
 * structure: 4 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b544f6 g_141b544f6 read|addr|indexed 2
 *   0x141b544fc g_141b544fc read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_14031e4e0(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14031e4e0 sub_14031e4e0 (312 bytes)
// likely: the result (heuristic)
uint64_t sub_14031e4e0(void *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1, *v8;
    uint64_t v2, v3, v5, v9, v10;
    int32_t v4;
    int64_t v6;
    uint16_t v7;
    uint8_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = NULL;
    v2 = 1024;
    for (;;) {
        free(v1) /* likely */;
        v3 = (int32_t)v2;
        v1 = (void *)malloc(v3 << 1) /* likely */;
        v4 = (uint32_t)sub_1403e40e0(v1, v3, (uint32_t)(v2 - 1), &shadow_1, &shadow_2);
        v5 = (uint32_t)(v2 << 1);
        if (v4 >= (int32_t)v2 || v4 == -1) {
            v2 = v5;
        } else {
            break;
        }
    }
    *(uint16_u *)(v1 + ((int64_t)v4 << 1)) = 0;
    if (v4 >= 1) {
        v6 = 0;
        do {
            v7 = *(uint16_u *)(v1 + (v6 << 1));
            v8 = *(ptr_u *)a1;
            local_48 = v7 < 256 ? (uint32_t)(uint8_t)v7 : 127;
            VTCALL(v8, 1)(a1, &local_48, 1) /* likely */;
            v6 = v6 + 1;
        } while (v6 < v4);
    }
    v9 = 0;
    v10 = 0;
    for (;;) {
        local_48 = *(uint8_t *)(g_141b544fc + v9);
        VCALL(a1, 1)(a1, &local_48, 1) /* likely */;
        v9 = v10 + 2;
        if (*(uint16_u *)(g_141b544f6 + v10) != 0) {
            v10 = v9;
        } else {
            break;
        }
    }
    return free(v1) /* likely */;
}
