/* sub_140e5c330 @ 0x140e5c330
 * 71 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5c36d sub_140b56460
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140e5c330(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5c330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5c330_0) == 120, "");

// 0x140e5c330 sub_140e5c330 (71 bytes)
// likely: that there is no result (heuristic)
void sub_140e5c330(struct s_140e5c330_0 *a1, uint64_t a2, float a3)
{
    uint128_t v1;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    if (a2 == a1->f0x70_64) {
        v1 = *(uint128_u *)((void *)a1 - 48);
        local_c = as_u32(a3);
        local_18 = v1;
        local_10 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
        local_14 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
        sub_140b56460((void *)a1 - 704, &local_18);
    }
    return;
}
