/* sub_141318180 @ 0x141318180
 * 111 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131818b __chkstk
 *   0x1413181a3 sub_14000b700
 *   0x1413181b1 sub_14000b700
 *   0x1413181bf sub_14000b700
 *   0x1413181d0 sub_14000b700
 * tail calls:
 *   sub_141346fd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141318180(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141318180_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141318180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_141318180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318180_0) == 256, "");

struct s_141318180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141318180_32) == 128, "");

// 0x141318180 sub_141318180 (111 bytes)
// likely: that there is no result (heuristic)
void sub_141318180(struct s_141318180_0 *a1)
{
    struct s_141318180_32 *v1;

    __chkstk();
    v1 = (struct s_141318180_32 *)a1->f0xf8_64;
    sub_14000b700((void *)v1 + 52, 32);
    sub_14000b700((void *)v1 + 84, 16);
    sub_14000b700((void *)v1 + 100, 16);
    sub_14000b700((void *)v1 + 128, 48);
    v1->f0x78_64 = 0;
    sub_141346fd0(a1); return;
}
