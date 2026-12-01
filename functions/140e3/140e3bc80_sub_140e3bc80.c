/* sub_140e3bc80 @ 0x140e3bc80
 * 167 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3bca0 sub_140e639b0
 *   0x140e3bcab sub_1403078b0
 *   0x140e3bcd5 sub_140324c10
 *   0x140e3bd0f memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db628 g_1423db628 read 8
 * interface:
 *   signature: i64@rax sub_140e3bc80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3bc80_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e3bc80_0) == 16, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e3bc80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3bc80_32) == 164, "");

// 0x140e3bc80 sub_140e3bc80 (167 bytes)
// likely: the result (heuristic)
struct s_140e3bc80_0 *sub_140e3bc80(struct s_140e3bc80_0 *a1)
{
    struct s_1403078b0_0 *v1;
    struct s_140e3bc80_32 *v2;
    int32_t v3, v5;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1423db628;
    v2 = (struct s_140e3bc80_32 *)sub_1403078b0(v1, sub_140e639b0());
    if (v2 == NULL) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
    } else {
        v3 = v2->f0xa0_32;
        a1->f0x0_64 = 0;
        a1->f0x8_32 = v3;
        a1->f0xc_32 = v3;
        if (v3 < 1) {
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            a1->f0x0_64 = v4;
        }
        v5 = a1->f0x8_32;
        if (v5 != 0) {
            memcpy(v4, v2->f0x98_64, (int64_t)v5 << 1) /* likely */;
        }
    }
    return a1;
}
