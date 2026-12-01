/* sub_1403dfa40 @ 0x1403dfa40
 * 144 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dfa76 sub_1403dff30
 *   0x1403dfa8d sub_140324820
 *   0x1403dfaba sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403dfa40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403dfa40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dfa40_2) == 16, "");

struct s_1403dfa40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dfa40_1) == 12, "");

struct s_1403dfa40_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403dfa40_32) == 16, "");

// 0x1403dfa40 sub_1403dfa40 (144 bytes)
// likely: that there is no result (heuristic)
void sub_1403dfa40(uint64_t a1, struct s_1403dfa40_1 *a2, struct s_1403dfa40_2 *a3)
{
    struct s_1403dfa40_32 *v1;
    uint64_t v2, v3;
    uint8_t local_28[16];
    uint128_t local_18;

    *(uint64_u *)local_28 = a2->f0x0_64;
    *(uint32_u *)&local_28[8] = a2->f0x8_32;
    local_18 = *(uint128_u *)local_28;
    v1 = (struct s_1403dfa40_32 *)sub_1403dff30(local_28, &local_18);
    if ((void *)a3 != v1) {
        v2 = a3->f0x0_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a3->f0x0_64 = v1->f0x0_64;
        v1->f0x0_64 = 0;
        a3->f0x8_32 = v1->f0x8_32;
        a3->f0xc_32 = v1->f0xc_32;
        v1->f0x8_64 = 0;
    }
    *(uint64_u *)&local_28[8] = 0;
    v3 = *(uint64_u *)local_28;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
