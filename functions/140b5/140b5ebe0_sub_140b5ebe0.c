/* sub_140b5ebe0 @ 0x140b5ebe0
 * 365 bytes, 14 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dcd90
 * calls:
 *   0x140b5ec7f lstrlenW (import)
 *   0x140b5eca2 sub_14038f5c0
 *   0x140b5ecb2 memset (import)
 *   0x140b5ecd6 WideCharToMultiByte (import)
 *   0x140b5ecfb memcpy (import)
 *   0x140b5ed1a sub_14038f780
 *   0x140b5ed2d __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140b5ebe0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5ebe0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5ebe0_2) == 12, "");

struct s_140b5ebe0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[56];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5ebe0_0) == 72, "");

// 0x140b5ebe0 sub_140b5ebe0 (365 bytes)
// likely: the result (heuristic)
struct s_140b5ebe0_0 *sub_140b5ebe0(struct s_140b5ebe0_0 *a1, uint8_t a2, struct s_140b5ebe0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5;
    uint32_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    local_e0 = (uint64_t)a1;
    local_e8 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    local_e8 = 1;
    a1->f0x40_8 = a2;
    if (a2 == 2 || a2 == 3) {
        local_d8 = 0;
        if (a3->f0x8_32 == 0) {
            v1 = (uint64_t)&g_141a682c0;
        } else {
            v1 = a3->f0x0_64;
            if (v1 == 0) {
                local_50 = 0;
                v2 = 0;
                goto L_b10;
            }
        }
        v3 = lstrlenW(v1) /* likely */;
        v4 = (v3 << 1) + 2;
        if (v4 < 129) {
            v2 = (uint64_t)local_d4;
        } else {
            v2 = sub_14038f5c0(v4) /* likely */;
        }
        memset(v2, 0, v4) /* likely */;
        WideCharToMultiByte(local_d8, 0, v1, (uint32_t)v3, v2, v4, 0, 0) /* likely */;
        local_50 = v2;
    L_b10:
        v5 = a3->f0x8_32;
        memcpy((void *)a1 + 8, v2, (int64_t)(int32_t)(v5 == 0 ? 0 : v5 - 1)) /* likely */;
        if (v2 != 0) {
            *(uint8_t *)v2 = 0;
            if (local_50 != (uint64_t)local_d4) {
                sub_14038f780();
            }
        }
    } else {
        a1->f0x0_64 = a4;
    }
    return a1;
}
