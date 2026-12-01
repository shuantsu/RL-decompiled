/* sub_1418b4b00 @ 0x1418b4b00
 * 301 bytes, 3 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418b4b45 sub_1417f29c0
 *   0x1418b4b81 sub_1418b7720
 *   0x1418b4ba6 sub_1418b7720
 *   0x1418b4bcb sub_1418b7720
 *   0x1418b4bf0 sub_1418b7720
 *   0x1418b4c0b __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1418b4b00(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f29c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418b7720_3; /* likely: accessed elsewhere (types.h) */

struct s_1417f29c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418b7720_1; /* likely: accessed elsewhere (types.h) */

// 0x1418b4b00 sub_1418b4b00 (301 bytes)
// likely: that there is no result (heuristic)
void sub_1418b4b00(struct s_1417f29c0_0 *a1, float a2, void *a3, struct s_1418b7720_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    struct s_1418b7720_1 *v2;
    uint32_t v4;
    uint8_t local_98[96];

    v1 = a6;
    sub_1417f29c0(a1, local_98);
    v2 = (struct s_1418b7720_1 *)a5;
    v3 = 0;
    do {
        sub_1418b7720(local_98 + v3 * 12, v2, a3, a4, v1, a2) /* likely */;
        sub_1418b7720(local_98 + (uint64_t)((uint32_t)v3 + 1) * 12, v2, a3, a4, v1, a2) /* likely */;
        sub_1418b7720(local_98 + (uint64_t)((uint32_t)v3 + 2) * 12, v2, a3, a4, v1, a2) /* likely */;
        sub_1418b7720(local_98 + (uint64_t)((uint32_t)v3 + 3) * 12, v2, a3, a4, v1, a2) /* likely */;
        v4 = (uint32_t)v3 + 4;
        v3 = v4;
    } while (v4 < 8);
    return;
}
