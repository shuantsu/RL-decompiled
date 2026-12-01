/* sub_140f32060 @ 0x140f32060
 * 279 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f320b4 memcpy (import)
 *   0x140f320c7 sub_14038eaa0
 *   0x140f320e2 wcslen (import)
 *   0x140f32106 sub_140324c10
 *   0x140f32122 memcpy (import)
 *   0x140f3214a sub_14038f780
 *   0x140f3215d __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140f32060(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f32060_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f32060_1) == 16, "");

struct s_140f32060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32060_32) == 264, "");

// 0x140f32060 sub_140f32060 (279 bytes)
// likely: the result (heuristic)
struct s_140f32060_1 *sub_140f32060(uint64_t a1, struct s_140f32060_1 *a2, void *a3)
{
    void *v1, *v5;
    int32_t v2, v4;
    uint64_t v3;
    uint64_t local_130;
    uint8_t local_128[256];
    uint64_t local_28;

    local_130 = (uint64_t)a2;
    if (a3 != NULL) {
        v1 = *(ptr_u *)(sub_14038eaa0(local_128, a3 + 4) + 256);
        if (v1 == NULL || *(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v2;
        a2->f0xc_32 = v2;
        if (v2 < 1) {
            v3 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            a2->f0x0_64 = v3;
        }
        v4 = a2->f0x8_32;
        if (v4 != 0) {
            memcpy(v3, v1, (int64_t)v4 << 1) /* likely */;
        }
        v5 = (void *)local_28;
        if (v5 != NULL) {
            *(uint16_u *)v5 = 0;
            if (local_28 != (uint64_t)local_128) {
                sub_14038f780();
            }
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return a2;
}
