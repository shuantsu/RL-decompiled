/* sub_1411f3980 @ 0x1411f3980
 * 211 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f3985 __chkstk
 *   0x1411f39db (indirect)
 *   0x1411f3a15 (indirect)
 *   0x1411f3a35 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411f3980(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f3980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3980_0) == 168, "");

// 0x1411f3980 sub_1411f3980 (211 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f3980(struct s_1411f3980_0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v6;
    int32_t v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (void *)a1->f0x0_64;
    v2 = a4;
    if (*(uint64_u *)(v1 + 112) == 0) {
        return VTCALL(v1, 4)(a1, a2, a3, v2) /* likely */;
    }
    v3 = a1->f0xa0_64;
    *(uint64_u *)shadow_0 = 0;
    v4 = *(uint64_u *)(v1 + 176);
    v5 = *(uint32_u *)(v1 + 4);
    if (v4 != 0) {
        v6 = ((fn_t)v4)(v3, a2, shadow_0, (v5 == 1 ? 0 : (int64_t)v5) + v2, a3, v2) /* likely */;
        return (uint32_t)v6 != 0 ? *(uint32_u *)shadow_0 : 0xffffffff;
    }
    if (a3 == NULL) {
        return ((fn_t)*(uint64_u *)(v1 + 168))(v3, a2, shadow_0, v5 == 1 ? 0 : (int64_t)v5) /* likely */;
    }
    return ((fn_t)*(uint64_u *)(v1 + 160))(v3, a2, shadow_0, (v5 == 1 ? 0 : (int64_t)v5) + v2, a3, v2) /* likely */;
}
