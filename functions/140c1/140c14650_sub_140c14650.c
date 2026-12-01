/* sub_140c14650 @ 0x140c14650
 * 362 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c14697 sub_1402d7a50
 *   0x140c146c8 sub_140324c10
 *   0x140c14707 sub_14038f5c0
 *   0x140c14722 MultiByteToWideChar (import)
 *   0x140c1474c sub_140324e20
 *   0x140c14775 sub_14038f780
 *   0x140c1478a sub_140324820
 *   0x140c1479e __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140c14650(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c14650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14650_1) == 16, "");

struct s_140c14650_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14650_2) == 12, "");

struct s_140c14650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c14650_32) == 12, "");

// 0x140c14650 sub_140c14650 (362 bytes)
// likely: the result (heuristic)
struct s_140c14650_1 *sub_140c14650(uint64_t a1, struct s_140c14650_1 *a2, struct s_140c14650_2 *a3)
{
    uint64_t v1, v4, v7, v9;
    struct s_140c14650_32 *v2;
    uint32_t v3, v5;
    int32_t v6;
    void *v8;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[256];
    uint64_t local_48;

    local_150 = (uint64_t)a2;
    if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    v2 = (struct s_140c14650_32 *)sub_1402d7a50(&local_160, v1);
    v3 = v2->f0x8_32;
    v4 = v2->f0x0_64;
    v5 = v3 + 1;
    v6 = v3 == 0 ? 0 : v5;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v6;
    a2->f0xc_32 = v6;
    if (v6 >= 1) {
        a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
    }
    if (a2->f0x8_32 != 0) {
        if (v4 == 0) {
            local_48 = 0;
            v7 = 0;
        } else {
            if (v5 < 129) {
                v7 = (uint64_t)local_148;
            } else {
                v7 = sub_14038f5c0(mulhi_u64((uint64_t)v5 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v5 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v4, v3, v7, v5) /* likely */;
            *(uint16_u *)(v7 + ((uint64_t)v3 << 1)) = 0;
            local_48 = v7;
        }
        sub_140324e20(a2->f0x0_64, v7, a2->f0x8_32) /* likely */;
        v8 = (void *)local_48;
        if (v8 != NULL) {
            *(uint16_u *)v8 = 0;
            if (local_48 != (uint64_t)local_148) {
                sub_14038f780();
            }
        }
    }
    local_158 = 0;
    v9 = local_160;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return a2;
}
