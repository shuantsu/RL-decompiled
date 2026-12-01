/* sub_140f91290 @ 0x140f91290
 * 188 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f912d4 sub_14038f5c0
 *   0x140f912ef sub_14038f5c0
 *   0x140f91307 sub_14038f5c0
 *   0x140f9131f memset (import)
 *   0x140f91334 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f91290(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f91290_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f91290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f91290_0) == 36, "");

// 0x140f91290 sub_140f91290 (188 bytes)
// likely: the result (heuristic)
struct s_140f91290_0 *sub_140f91290(struct s_140f91290_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a1->f0x18_32 = a2;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x20_32 = 0;
    v1 = a2;
    v2 = a3;
    a1->f0x1c_32 = a3;
    v3 = sub_14038f5c0(mulhi_u64(v1, 16) != 0 ? 0xffffffffffffffff : v1 << 4) /* likely */;
    v4 = (int32_t)a1->f0x18_32;
    a1->f0x0_64 = v3;
    a1->f0x10_64 = sub_14038f5c0(mulhi_u64(v4, 2) != 0 ? 0xffffffffffffffff : v4 << 1) /* likely */;
    v5 = sub_14038f5c0(mulhi_u64(v2, 2) != 0 ? 0xffffffffffffffff : v2 << 1) /* likely */;
    v6 = (int64_t)(int32_t)a1->f0x1c_32 << 1;
    a1->f0x8_64 = v5;
    memset(v5, 255, v6) /* likely */;
    memset(a1->f0x10_64, 255, (int64_t)(int32_t)a1->f0x18_32 << 1) /* likely */;
    return a1;
}
