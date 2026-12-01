/* sub_140f5c8e0 @ 0x140f5c8e0
 * 125 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5c923 sub_1403a9c70
 *   0x140f5c936 (indirect)
 *   0x140f5c943 sub_140f2fae0
 *   0x140f5c94b sub_140f65a20
 * tail calls:
 *   sub_140f46720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425167a8 g_1425167a8 read 8
 * interface:
 *   signature: void sub_140f5c8e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef74f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f5c8e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c8e0_0) == 116, "");

// 0x140f5c8e0 sub_140f5c8e0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_140f5c8e0(struct s_140f5c8e0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x60_32;
    if (((uint8_t)v1 & 4) != 0) {
        a1->f0x60_32 = v1 & 0xfffffffb;
        return;
    }
    if (a1->f0x70_32 != 0) {
        sub_140f2fae0(a1);
        sub_140f65a20(a1);
        sub_140f46720(a1); return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint64_u *)&g_1425167a8;
    shadow_0 = 0;
    v4 = *(uint64_u *)(v2 + 536);
    ((fn_t)v4)(a1, sub_1403a9c70(a1, v3, 0), &shadow_0, 0) /* likely */;
    return;
}
