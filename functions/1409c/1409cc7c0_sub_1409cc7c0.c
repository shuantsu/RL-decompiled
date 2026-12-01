/* sub_1409cc7c0 @ 0x1409cc7c0
 * 232 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cc7e9 sub_1402dc010
 *   0x1409cc7f6 sub_1402d2e70
 *   0x1409cc805 (indirect)
 *   0x1409cc818 (indirect)
 *   0x1409cc889 sub_1409cfa50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409cc7c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc7c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409cc7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[60];
    uint64_t f0xc0_64; /* struct s_1409cc7c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc7c0_0) == 200, "");

struct s_1402dc010_0; /* likely: accessed elsewhere (types.h) */

struct s_1409cc7c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc7c0_32) == 8, "");

// 0x1409cc7c0 sub_1409cc7c0 (232 bytes)
// likely: that there is no result (heuristic)
void sub_1409cc7c0(struct s_1409cc7c0_0 *a1, uint32_t a2, uint32_t a3, struct s_1402dc010_0 *a4, uint8_t a5)
{
    void *v1;
    struct s_1409cc7c0_32 *v2, *v4;
    uint128_t v3;
    uint32_t v5;
    uint8_t local_28[16];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)sub_1402dc010(a4, shadow_1, 0);
    sub_1402d2e70(local_28, v1);
    v2 = (struct s_1409cc7c0_32 *)a1->f0xc0_64;
    v3 = VCALL(v2, 79)(v2, v1) /* likely */;
    v4 = (struct s_1409cc7c0_32 *)a1->f0xc0_64;
    v5 = (uint32_t)VCALL(v4, 78)(v4) /* likely */;
    sub_1409cfa50(a1, a1->f0xc0_64, v_sitof32x4((uint128_t)a2), v_sitof32x4((uint128_t)a3), a1->f0x80_32, 0x3f800000, 0x3f800000, 0, 0, v5, (uint32_t)v3, local_28, a5);
    return;
}
