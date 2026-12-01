/* sub_140a12b20 @ 0x140a12b20
 * 269 bytes, 10 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a12b55 TryEnterCriticalSection (import)
 *   0x140a12b66 EnterCriticalSection (import)
 *   0x140a12ba0 sub_1402d7bd0
 *   0x140a12bb9 sub_140a36960
 *   0x140a12c01 sub_140498d10
 *   0x140a12c0e LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a12b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404343a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140a12b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[8];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a12b20_0) == 424, "");

// 0x140a12b20 sub_140a12b20 (269 bytes)
// likely: the result (heuristic)
int32_t sub_140a12b20(struct s_140a12b20_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v3, *v8;
    int32_t v2, v5;
    uint32_t v4;
    uint64_t v6, v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    shadow_0 = (uint64_t)a1 + 448;
    v1 = (void *)a1 + 456;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0x1a0_32;
    v3 = (void *)a1 + 208;
    v4 = v2 + 1;
    a1->f0x1a0_32 = v4;
    v5 = a1->f0x1a4_32;
    if ((int32_t)v4 > v5) {
        if (v4 > 4) {
            v6 = sub_1402d7bd0(v4, (uint32_t)v5, 48);
        } else {
            v6 = 4;
        }
        a1->f0x1a4_32 = v6;
        sub_140a36960(v3, (uint32_t)v2, (uint32_t)v6, 48);
    }
    v7 = a1->f0x190_64;
    v8 = (void *)(((v7 == 0 ? (uint64_t)v3 : 0) | v7) + (int64_t)v2 * 48);
    if (v8 != NULL) {
        *(uint128_u *)v8 = *(uint128_u *)a2;
        *(uint64_u *)(v8 + 16) = *(uint64_u *)a3;
        *(uint128_u *)(v8 + 24) = *(uint128_u *)a4;
        v8 = v8 + 40;
        sub_140498d10(stack_arg_0, v8);
    }
    LeaveCriticalSection(v1, v8) /* likely */;
    return v2;
}
