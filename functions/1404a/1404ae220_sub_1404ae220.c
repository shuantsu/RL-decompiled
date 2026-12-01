/* sub_1404ae220 @ 0x1404ae220
 * 360 bytes, 11 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ae255 lstrlenA (import)
 *   0x1404ae28b sub_14038f5c0
 *   0x1404ae2aa MultiByteToWideChar (import)
 *   0x1404ae2c1 sub_1404a51f0
 *   0x1404ae2ee sub_14038f780
 *   0x1404ae300 sub_140b5f120
 *   0x1404ae330 sub_1402d3fe0
 *   0x1404ae352 sub_140324820
 *   0x1404ae36c __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141baea80 "UniqueNetId"
 * interface:
 *   signature: i32@rax sub_1404ae220(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5f120_1; /* likely: accessed elsewhere (types.h) */

struct s_1404ae220_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae220_2) == 66, "");

struct s_1404ae220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae220_32) == 66, "");

// 0x1404ae220 sub_1404ae220 (360 bytes)
// likely: the result (heuristic)
int32_t sub_1404ae220(uint64_t a1, uint64_t a2, struct s_1404ae220_2 *a3, struct s_140b5f120_1 *a4)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v8;
    void *v5;
    struct s_1404ae220_32 *v7;
    uint8_t local_198[48];
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (uint32_t)lstrlenA("UniqueNetId") /* likely */;
    v2 = v1 + 1;
    if (v2 < 129) {
        v3 = (uint64_t)local_148;
    } else {
        v3 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "UniqueNetId", v1, v3, v2) /* likely */;
    *(uint16_u *)(v3 + ((uint64_t)v1 << 1)) = 0;
    local_48 = v3;
    v4 = sub_1404a51f0(v3);
    v5 = (void *)local_48;
    if (v5 != NULL) {
        *(uint16_u *)v5 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    if (a2 != v4) {
        v6 = 0;
    } else {
        v7 = (struct s_1404ae220_32 *)sub_140b5f120(local_198, a4);
        a3->f0x0_64 = v7->f0x0_64;
        *(uint128_u *)((void *)a3 + 8) = *(uint128_u *)((void *)v7 + 8);
        *(uint128_u *)((void *)a3 + 24) = *(uint128_u *)((void *)v7 + 24);
        a3->f0x28_64 = v7->f0x28_64;
        sub_1402d3fe0((void *)a3 + 48, (void *)v7 + 48);
        a3->f0x40_8 = v7->f0x40_8;
        a3->f0x41_8 = v7->f0x41_8;
        local_160 = 0;
        v8 = local_168;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v6 = 1;
    }
    return v6;
}
