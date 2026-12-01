/* sub_14030aa50 @ 0x14030aa50
 * 186 bytes, 4 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030aa86 GetFileAttributesExW (import)
 *   0x14030aa9a FileTimeToSystemTime (import)
 *   0x14030aaea __security_check_cookie
 *   0x14030aaff __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14030aa50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030aa50_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030aa50_2) == 28, "");

// 0x14030aa50 sub_14030aa50 (186 bytes)
// likely: the result (heuristic)
int32_t sub_14030aa50(uint64_t a1, uint64_t a2, struct s_14030aa50_2 *a3)
{
    uint16_t local_48;
    uint16_t local_46;
    uint16_t local_44;
    uint16_t local_42;
    uint16_t local_40;
    uint16_t local_3e;
    uint16_t local_3c;
    uint8_t local_38[20];
    uint8_t local_24[20];

    *(uint128_u *)a3 = 0;
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    if ((uint32_t)GetFileAttributesExW(a2, 0, local_38) /* likely */ != 0) {
        if ((uint32_t)FileTimeToSystemTime(local_24, &local_48) /* likely */ != 0) {
            a3->f0x8_32 = local_42;
            a3->f0x4_32 = (uint32_t)local_46 - 1;
            a3->f0x18_32 = local_44;
            a3->f0xc_32 = local_40;
            a3->f0x10_32 = local_3e;
            a3->f0x14_32 = local_3c;
            a3->f0x0_32 = local_48;
            return 1;
        }
    }
    return 0;
}
