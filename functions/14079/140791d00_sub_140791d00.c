/* sub_140791d00 @ 0x140791d00
 * 173 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140791d09 sub_140786820
 *   0x140791d26 sub_140520bc0
 *   0x140791d4c sub_1402d7bd0
 *   0x140791d6e sub_140324c10
 *   0x140791d98 sub_140301490
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140791d00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140791d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140791d00_32) == 184, "");

// 0x140791d00 sub_140791d00 (173 bytes)
// likely: that there is no result (heuristic)
void sub_140791d00(void *a1)
{
    struct s_140791d00_32 *v1;
    void *v2, *v8;
    int32_t v3, v4, v5;
    uint64_t v6, v7;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_140791d00_32 *)sub_140786820();
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 88;
    if (sub_140520bc0(v2, a1) != 0) {
        return;
    }
    v3 = v1->f0xb4_32;
    v4 = v1->f0xb0_32;
    v5 = v4 + 1;
    v1->f0xb0_32 = v5;
    if (v5 > v3) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v3, 8);
        v1->f0xb4_32 = v6;
        v7 = v1->f0xa8_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            v1->f0xa8_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    v8 = (void *)v1->f0xa8_64;
    local_18 = (uint64_t)a1;
    local_10 = v4;
    *(ptr_u *)(v8 + ((int64_t)v4 << 3)) = a1;
    sub_140301490(v2, shadow_1, &local_18, 0);
    return;
}
