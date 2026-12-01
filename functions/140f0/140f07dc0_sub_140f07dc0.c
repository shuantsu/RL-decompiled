/* sub_140f07dc0 @ 0x140f07dc0
 * 171 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f07def virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x140f07e25 sub_140324c10
 *   0x140f07e53 memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140f07dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f07dc0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f07dc0_1) == 16, "");

struct s_140f07dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07dc0_32) == 12, "");

// 0x140f07dc0 sub_140f07dc0 (171 bytes)
// likely: the result (heuristic)
struct s_140f07dc0_1 *sub_140f07dc0(void *a1, struct s_140f07dc0_1 *a2)
{
    struct s_140f07dc0_32 *v1;
    uint64_t v2, v4, v6;
    int32_t v3, v5;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    if ((uint32_t)AK__WriteBytesCount__Bytes() != 1) {
        v1 = a1 + 96;
    } else {
        v1 = a1 + 112;
    }
    if ((void *)a2 == v1) {
        return a2;
    }
    v2 = a2->f0x0_64;
    v3 = v1->f0x8_32;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = v3;
    if (v2 != 0 || v3 >= 1) {
        v4 = sub_140324c10(v2, (uint32_t)(v3 << 1), 8) /* likely */;
        a2->f0x0_64 = v4;
    } else {
        v4 = 0;
    }
    v5 = a2->f0x8_32;
    if (v5 == 0) {
        return a2;
    }
    if (v1->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v1->f0x0_64;
    }
    memcpy(v4, v6, (int64_t)v5 << 1) /* likely */;
    return a2;
}
