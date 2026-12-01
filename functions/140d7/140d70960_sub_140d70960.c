/* sub_140d70960 @ 0x140d70960
 * 166 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d70983 sub_140307670
 *   0x140d709b5 sub_140324c10
 *   0x140d709d4 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d70960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d70960_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d70960_1) == 16, "");

struct s_140d70960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70960_0) == 112, "");

struct s_140307670_1; /* likely: accessed elsewhere (types.h) */

// 0x140d70960 sub_140d70960 (166 bytes)
// likely: the result (heuristic)
struct s_140d70960_1 *sub_140d70960(struct s_140d70960_0 *a1, struct s_140d70960_1 *a2, struct s_140307670_1 *a3)
{
    int32_t v1, v3, v5;
    uint64_t v2, v4;

    v1 = (uint32_t)sub_140307670((void *)a1 + 88, a3);
    if (v1 == -1) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    } else {
        v2 = a1->f0x68_64 + ((int64_t)v1 << 4);
        v3 = *(uint32_u *)(v2 + 8);
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v3;
        a2->f0xc_32 = v3;
        if (v3 < 1) {
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            a2->f0x0_64 = v4;
        }
        v5 = a2->f0x8_32;
        if (v5 != 0) {
            memcpy(v4, *(uint64_u *)v2, (int64_t)v5 << 1) /* likely */;
            return a2;
        }
    }
    return a2;
}
