/* sub_140ce8bc0 @ 0x140ce8bc0
 * 296 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce8c1a sub_14038eaa0
 *   0x140ce8c35 wcslen (import)
 *   0x140ce8c5b sub_140324c10
 *   0x140ce8c77 memcpy (import)
 *   0x140ce8c9f sub_14038f780
 *   0x140ce8cb2 sub_1402d3210
 *   0x140ce8cce __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140ce8bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140ce8bc0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ce8bc0_0) == 16, "");

struct s_140ce8bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8bc0_1) == 40, "");

struct s_140ce8bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce8bc0_32) == 264, "");

// 0x140ce8bc0 sub_140ce8bc0 (296 bytes)
// likely: the result (heuristic)
struct s_140ce8bc0_0 *sub_140ce8bc0(struct s_140ce8bc0_0 *a1, struct s_140ce8bc0_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v8;
    int32_t v5, v7;
    uint64_t v6;
    uint64_t local_130;
    uint8_t local_128[256];
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_130 = (uint64_t)a1;
    v1 = a2->f0x18_32;
    v2 = v1 & 0x8f;
    if (v2 != 6) {
        if (v2 != 7) {
            a1->f0x0_64 = 0;
            a1->f0x8_64 = 0;
        } else {
            sub_1402d3210(a1, a2->f0x20_64);
        }
    } else {
        if (((uint8_t)v1 & 0x40) == 0) {
            v3 = (void *)a2 + 32;
        } else {
            v3 = (void *)a2->f0x20_64;
        }
        v4 = *(ptr_u *)(sub_14038eaa0(local_128, *(uint64_u *)v3) + 256);
        if (v4 == NULL || *(uint16_u *)v4 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)(wcslen(v4) /* likely */ + 1);
        }
        a1->f0x0_64 = 0;
        a1->f0x8_32 = v5;
        a1->f0xc_32 = v5;
        if (v5 < 1) {
            v6 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            a1->f0x0_64 = v6;
        }
        v7 = a1->f0x8_32;
        if (v7 != 0) {
            memcpy(v6, v4, (int64_t)v7 << 1) /* likely */;
        }
        v8 = (void *)local_28;
        if (v8 != NULL) {
            *(uint16_u *)v8 = 0;
            if (local_28 != (uint64_t)local_128) {
                sub_14038f780();
            }
        }
    }
    return a1;
}
