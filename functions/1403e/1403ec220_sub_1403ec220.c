/* sub_1403ec220 @ 0x1403ec220
 * 134 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ec269 (indirect)
 * tail calls:
 *   sub_1403e8e40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403ec220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e8b80_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1403ec220_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ec220_2) == 32, "");

struct s_1403ec220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ec220_0) == 16, "");

// 0x1403ec220 sub_1403ec220 (134 bytes)
// likely: that there is no result (heuristic)
void sub_1403ec220(struct s_1403ec220_0 *a1, void *a2, struct s_1403ec220_2 *a3)
{
    uint32_t v1;
    int32_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a3->f0x18_32;
    v2 = *(uint32_u *)a2;
    shadow_0 = 0;
    if (v1 == 0) {
        shadow_0 = *(uint64_u *)(v2 + *(uint64_u *)a1->f0x8_64);
    }
    VCALL(a3, 7)(a3, &shadow_0) /* likely */;
    if (a3->f0x1c_32 == 0) {
        *(uint64_u *)(*(int32_u *)a2 + *(uint64_u *)a1->f0x8_64) = shadow_0;
    }
    *(uint32_u *)a2 = *(uint32_u *)a2 + 8;
    sub_1403e8e40((void *)a1 + 16, (uint32_t)v2) /* likely */; return;
}
