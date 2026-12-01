/* sub_141409400 @ 0x141409400
 * 461 bytes, 27 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141409421 sub_1413741b0
 *   0x141409494 sub_141477550
 *   0x14140949e sub_141477a50
 *   0x1414094ba sub_141477070
 *   0x1414094ea sub_141397690
 *   0x141409528 sub_141397690
 *   0x141409548 sub_141374a60
 *   0x141409559 sub_141374a60
 *   0x141409570 sub_1414770c0
 *   0x14140957a sub_141477a50
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141409400(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141409400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409400_0) == 32, "");

struct s_141374a60_0; /* likely: accessed elsewhere (types.h) */

struct s_141409400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409400_32) == 376, "");

// 0x141409400 sub_141409400 (461 bytes)
// likely: the result (heuristic)
struct s_141374a60_0 *sub_141409400(struct s_141409400_0 *a1, struct s_141374a60_0 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9;
    uint32_t v8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_88[96];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1413741b0(a2);
    shadow_0 = (a1->f0x18_64 & 0xfffffffffffffffc) + 12;
    if (a1->f0x8_64 == 0) {
        return a2;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(*(uint64_u *)(v1 + a1->f0x0_64) + 368);
        if (v5 == 0) goto continue_b24;
        sub_141477550(v5, local_88, 0, 0xffffffff);
        if ((uint8_t)sub_141477a50(local_88) == 0) {
            do {
                sub_141477070(local_88, &local_c8);
                v6 = local_c8 + v2;
                v7 = local_c0 + v6;
                local_c8 = v6;
                if (v7 <= v3) goto continue_b22;
                for (; v3 < v6; v3 = v3 + 1, v6 = local_c8) {
                    v8 = (uint32_t)sub_141397690(&shadow_0);
                    if (v8 != 0) {
                        if (v8 == 10) {
                            v3 = v3 - 1;
                        }
                    } else {
                        shadow_0 = shadow_0 - 1;
                    }
                }
                if (v3 < v7) {
                    for (;;) {
                        v9 = sub_141397690(&shadow_0);
                        if ((uint32_t)v9 == 0) {
                            shadow_0 = shadow_0 - 1;
                        }
                        if (a3 == 0) {
                            if ((uint32_t)v9 == 10) continue;
                        } else if ((uint32_t)v9 == 10) {
                            sub_141374a60(a2, (uint32_t)v9);
                            continue;
                        }
                        sub_141374a60(a2, (uint32_t)v9);
                        v3 = v3 + 1;
                        if (v3 >= v7) break;
                    }
                }
                v3 = v7;
            continue_b22:
                sub_1414770c0(local_88);
            } while ((uint8_t)sub_141477a50(local_88) == 0);
        }
        v2 = v2 + *(uint64_u *)(v1 + a1->f0x0_64 + 8);
    continue_b24:
        v4 = v4 + 1;
        v1 = v1 + 16;
    } while (v4 < a1->f0x8_64);
    return a2;
}
