/* sub_14082b030 @ 0x14082b030
 * 372 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082b057 sub_140821b10
 *   0x14082b064 sub_1404c3830
 *   0x14082b07d sub_14062e1e0
 *   0x14082b0be sub_14094d1d0
 *   0x14082b0e0 sub_14081dd60
 *   0x14082b0fb sub_140324820
 *   0x14082b11d sub_140324820
 *   0x14082b13f sub_140324820
 *   0x14082b15f sub_140324820
 *   0x14082b17e sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14082b030(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140821b10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14082b030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b030_1) == 240, "");

struct s_140821b10_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14082b030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    uint32_t f0x554_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b030_32) == 1368, "");

// 0x14082b030 sub_14082b030 (372 bytes)
// likely: that there is no result (heuristic)
void sub_14082b030(struct s_140821b10_0 *a1, struct s_14082b030_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t local_1b8[208];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_44;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_140821b10(a1, a3);
    sub_1404c3830(&local_e8);
    *(uint128_u *)local_38 = 0;
    sub_14062e1e0(local_1b8, a2);
    local_44 = a3;
    local_50 = ((as_f32((uint32_t)a3) > 0.0f) | (local_50 & 0xfffffffe)) & 0xfffffffd;
    local_4c = 0;
    local_3c = *(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1364);
    sub_14081dd60((void *)a1 + 1064, local_1b8);
    *(uint64_u *)&local_38[8] = 0;
    v1 = *(uint64_u *)local_38;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)local_38 = 0;
    }
    local_d0 = 0;
    v2 = local_d8;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_d8 = 0;
    }
    local_e0 = 0;
    v3 = local_e8;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_e8 = 0;
    }
    a2->f0xe8_64 = 0;
    v4 = a2->f0xe0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a2->f0xe0_64 = 0;
    }
    a2->f0xd8_64 = 0;
    v5 = a2->f0xd0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a2->f0xd0_64 = 0;
    }
    return;
}
