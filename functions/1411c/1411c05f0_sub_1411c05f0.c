/* sub_1411c05f0 @ 0x1411c05f0
 * 127 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c05fb __chkstk
 *   0x1411c0642 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411c0658 sub_1411e2570
 * tail calls:
 *   sub_1411bfc90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411c05f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c05f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64; /* struct s_1411c05f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c05f0_0) == 1216, "");

struct s_1411c05f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
    uint64_t f0x1ec_64;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c05f0_32) == 504, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c05f0 sub_1411c05f0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1411c05f0(struct s_1411c05f0_0 *a1)
{
    uint64_t v1;

    __chkstk();
    *(uint32_u *)(a1->f0x4b8_64 + 488) = 0;
    *(uint64_u *)(a1->f0x4b8_64 + 492) = 0;
    *(uint32_u *)(a1->f0x4b8_64 + 500) = 0xf4240;
    v1 = a1->f0x4b8_64;
    sub_1411e2570(AK__WriteBytesMem__Bytes(a1), 45, 0, v1 + 492) /* likely */;
    sub_1411bfc90(a1); return;
}
