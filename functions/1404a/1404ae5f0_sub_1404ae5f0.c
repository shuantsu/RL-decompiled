/* sub_1404ae5f0 @ 0x1404ae5f0
 * 338 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ae625 lstrlenA (import)
 *   0x1404ae658 sub_14038f5c0
 *   0x1404ae677 MultiByteToWideChar (import)
 *   0x1404ae68e sub_1404a5170
 *   0x1404ae6b8 sub_14038f780
 *   0x1404ae6ca sub_140b67320
 *   0x1404ae6df sub_140324820
 *   0x1404ae70c sub_140324820
 *   0x1404ae726 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141baeaa0 "UniqueLobbyId"
 * interface:
 *   signature: i32@rax sub_1404ae5f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ae5f0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae5f0_3) == 16, "");

struct s_140b67320_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ae5f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae5f0_32) == 16, "");

// 0x1404ae5f0 sub_1404ae5f0 (338 bytes)
// likely: the result (heuristic)
int32_t sub_1404ae5f0(uint64_t a1, uint64_t a2, struct s_140b67320_0 *a3, struct s_1404ae5f0_3 *a4)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v8, v9;
    void *v5;
    struct s_1404ae5f0_32 *v7;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = (uint32_t)lstrlenA("UniqueLobbyId") /* likely */;
    v2 = v1 + 1;
    if (v2 < 129) {
        v3 = (uint64_t)local_148;
    } else {
        v3 = sub_14038f5c0(mulhi_u64((uint64_t)v2 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v2 << 2) /* likely */;
    }
    MultiByteToWideChar(0, 0, "UniqueLobbyId", v1, v3, v2) /* likely */;
    *(uint16_u *)(v3 + ((uint64_t)v1 << 1)) = 0;
    local_48 = v3;
    v4 = sub_1404a5170(v3);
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
        v7 = (struct s_1404ae5f0_32 *)sub_140b67320(a3, &local_158);
        if ((void *)a4 != v7) {
            v8 = a4->f0x0_64;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
            a4->f0x0_64 = v7->f0x0_64;
            v7->f0x0_64 = 0;
            a4->f0x8_32 = v7->f0x8_32;
            a4->f0xc_32 = v7->f0xc_32;
            v7->f0x8_64 = 0;
        }
        local_150 = 0;
        v9 = local_158;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        v6 = 1;
    }
    return v6;
}
