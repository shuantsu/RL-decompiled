/* sub_14133e8a0 @ 0x14133e8a0
 * 134 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133e8a7 __chkstk
 *   0x14133e914 sub_14122f1d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14133e8a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133e8a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14133e8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[104];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133e8a0_0) == 192, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14133e8a0 sub_14133e8a0 (134 bytes)
// likely: that there is no result (heuristic)
void sub_14133e8a0(struct s_14133e8a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_14122f1d0_0 *v3;
    uint16_t v4;

    v1 = a5;
    v2 = a7;
    v3 = (struct s_14122f1d0_0 *)a8;
    v4 = a6;
    __chkstk();
    if ((v4 >> 9) & 1) {
        a1->f0x3c_32 = a1->f0x3c_32 | 0x20;
    }
    v5 = a1->f0x3c_32;
    a1->f0xa8_64 = v2;
    a1->f0x10_32 = v1;
    a1->f0x3c_32 = ((v4 >> 8) & 1 ? v5 | 0x10 : v5) | 1;
    a1->f0x18_64 = a2 >> 3;
    a1->f0x20_64 = a4 >> 3;
    a1->f0x28_64 = a3 >> 3;
    if (v3 != NULL) {
        a1->f0xb8_64 = sub_14122f1d0(v3);
    }
    return;
}
