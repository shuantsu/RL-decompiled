/* sub_140828aa0 @ 0x140828aa0
 * 87 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140828ac8 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140828aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140828aa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140828aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828aa0_0) == 120, "");

struct s_140828aa0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828aa0_1) == 8, "");

// 0x140828aa0 sub_140828aa0 (87 bytes)
// likely: the result (heuristic)
struct s_140828aa0_1 *sub_140828aa0(struct s_140828aa0_0 *a1, struct s_140828aa0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x70_64;
    if (v1 != NULL) {
        VCALL(v1, 18)(v1, &shadow_0) /* likely */;
        v2 = shadow_0;
        a2->f0x0_32 = v_sitof32x4((uint128_t)(uint32_t)v2);
        a2->f0x4_32 = v_sitof32x4((uint128_t)(uint32_t)(v2 >> 32));
        return a2;
    }
    a2->f0x0_64 = 0;
    return a2;
}
