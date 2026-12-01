/* sub_1404ec650 @ 0x1404ec650
 * 124 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ec693 sub_1402e52a0
 *   0x1404ec6a8 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404ec650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_1404ec650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec650_0) == 8, "");

struct s_1404ec650_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404ec650_2) == 16, "");

// 0x1404ec650 sub_1404ec650 (124 bytes)
// likely: the result (heuristic)
void *sub_1404ec650(struct s_1404ec650_0 *a1, void *a2, struct s_1404ec650_2 *a3)
{
    uint64_t v1;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_28 = *(uint64_u *)a2;
    local_20 = a3->f0x0_64;
    a3->f0x0_64 = 0;
    *(uint32_u *)local_18 = a3->f0x8_32;
    *(uint32_u *)&local_18[4] = a3->f0xc_32;
    a3->f0x8_64 = 0;
    sub_1402e52a0(a1, &shadow_0, &local_28, 0);
    *(uint64_u *)local_18 = 0;
    v1 = local_20;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return (void *)(a1->f0x0_64 + (((int64_t)(int32_t)shadow_0 << 5) + 8));
}
