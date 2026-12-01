/* sub_140398300 @ 0x140398300
 * 282 bytes, 8 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba440
 * calls:
 *   0x140398371 sub_1403e40e0
 *   0x1403983a1 sub_140324c10
 *   0x1403983c8 sub_1403e40e0
 *   0x1403983e4 sub_1402e3790
 *   0x1403983f4 sub_140324820
 *   0x140398407 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140398300(i64 a0@rcx, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140398300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140398300_0) == 16, "");

// 0x140398300 sub_140398300 (282 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140398300(struct s_140398300_0 *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    int64_t v1;
    int32_t v2;
    uint64_t v3, v4, v5;
    uint32_t local_148;
    uint64_t local_140;
    uint8_t local_138[256];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    local_140 = (uint64_t)a1;
    local_148 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_148 = 1;
    v1 = sub_1403e40e0(local_138, 128, 127, &shadow_1, &shadow_2);
    if ((int32_t)v1 > 127 || (uint32_t)v1 == -1) {
        v2 = 256;
        v3 = 0;
        for (;;) {
            v4 = v2;
            v5 = (uint32_t)(v2 << 1);
            v3 = sub_140324c10(v3, v5, 8) /* likely */;
            v1 = sub_1403e40e0(v3, v4, (uint32_t)(v2 - 1), &shadow_1, &shadow_2);
            if ((int32_t)v1 >= v2 || (uint32_t)v1 == -1) {
                v2 = v5;
            } else {
                break;
            }
        }
    } else {
        v3 = (uint64_t)local_138;
        v4 = 128;
    }
    *(uint16_u *)(v3 + ((int64_t)(int32_t)v1 << 1)) = 0;
    sub_1402e3790(a1, v3);
    if ((uint32_t)v4 != 128) {
        sub_140324820(v3) /* likely */;
    }
    return a1;
}
