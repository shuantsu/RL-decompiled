/* sub_1416fc3e0 @ 0x1416fc3e0
 * 317 bytes, 20 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fc410 (indirect)
 *   0x1416fc465 sub_141701a10
 *   0x1416fc472 sub_141701a10
 *   0x1416fc4a0 strtoul (import)
 *   0x1416fc4a8 sub_140393420
 *   0x1416fc510 (indirect)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416fc3e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e7440_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1416fc3e0 sub_1416fc3e0 (317 bytes)
// likely: the result (heuristic)
int32_t sub_1416fc3e0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v6, *v7, *v9;
    uint8_t v2, v4, v5;
    uint64_t v3, v8;
    uint8_t local_38[16];
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_1; // in the caller's frame: entry sp + 25
    uint8_t shadow_2_2; // in the caller's frame: entry sp + 26

    if (a3 == 0) {
        a3 = 0xffffffffffffffff;
        do {
            a3 = a3 + 1;
        } while (*(uint8_t *)(a2 + a3) != 0);
    }
    v1 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(a3 + 1) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1 + 27;
    }
    v2 = a6;
    v3 = 0;
    while (a3 != 0) {
        v4 = *(uint8_t *)a2;
        if (v4 != 37 || a3 < 3) {
            v5 = v4;
        } else {
            v6 = a2 + 1;
            if ((uint32_t)sub_141701a10(*(uint8_t *)v6) == 0) {
                v5 = v4;
            } else {
                v7 = a2 + 2;
                if ((uint32_t)sub_141701a10(*(uint8_t *)v7) == 0) {
                    v5 = v4;
                } else {
                    shadow_2 = *(uint8_t *)v6;
                    shadow_2_1 = *(uint8_t *)v7;
                    shadow_2_2 = 0;
                    v8 = strtoul(&shadow_2, local_38, 16) /* likely */;
                    v5 = (uint8_t)sub_140393420((uint8_t)v8);
                    a2 = v7;
                    a3 = a3 - 2;
                }
            }
        }
        if (v2 != 0 && v5 < 32) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
            return 3;
        }
        *(uint8_t *)(v1 + v3) = v5;
        v3 = v3 + 1;
        a2 = a2 + 1;
        a3 = a3 - 1;
    }
    v9 = (void *)a5;
    *(uint8_t *)(v1 + v3) = 0;
    if (v9 != NULL) {
        *(uint64_u *)v9 = v3;
    }
    *(ptr_u *)a4 = v1;
    return 0;
}
