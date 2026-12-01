/* sub_1404adfa0 @ 0x1404adfa0
 * 347 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404adfd5 lstrlenA (import)
 *   0x1404ae008 sub_14038f5c0
 *   0x1404ae027 MultiByteToWideChar (import)
 *   0x1404ae03e sub_1404a5270
 *   0x1404ae068 sub_14038f780
 *   0x1404ae093 sub_1402d7a90
 *   0x1404ae0b0 sub_140324820
 *   0x1404ae0cc sub_140324820
 *   0x1404ae0df __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141baeac0 "Guid"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1404adfa0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404adfa0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404adfa0_3) == 12, "");

// 0x1404adfa0 sub_1404adfa0 (347 bytes)
// likely: the result (heuristic)
int32_t sub_1404adfa0(uint64_t a1, uint64_t a2, void *a3, struct s_1404adfa0_3 *a4)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v8;
    void *v5, *v7;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (uint32_t)lstrlenA("Guid") /* likely */;
    v2 = v1 + 1;
    if (v2 < 129) {
        v3 = (uint64_t)local_148;
    } else {
        v3 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "Guid", v1, v3, v2) /* likely */;
    *(uint16_u *)(v3 + ((uint64_t)v1 << 1)) = 0;
    local_48 = v3;
    v4 = sub_1404a5270(v3);
    v5 = (void *)local_48;
    if (v5 != NULL) {
        *(uint16_u *)v5 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    if (a2 != v4) {
        return 0;
    }
    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    if (a4->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = a4->f0x0_64;
    }
    sub_1402d7a90(v6, &local_158);
    if (*(uint32_u *)local_150 >= 16) {
        v7 = (void *)local_158;
        *(uint128_u *)a3 = *(uint128_u *)v7;
        *(uint64_u *)local_150 = 0;
        sub_140324820(v7) /* likely */;
        return 1;
    }
    *(uint64_u *)local_150 = 0;
    v8 = local_158;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return 0;
}
