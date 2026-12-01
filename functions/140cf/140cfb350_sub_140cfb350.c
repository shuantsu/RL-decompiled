/* sub_140cfb350 @ 0x140cfb350
 * 110 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfb376 sub_140324820
 *   0x140cfb386 sub_1402d3ad0
 *   0x140cfb393 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cfb350(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfb350_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfb350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140cfb350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb350_0) == 112, "");

struct s_140cfb350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfb350_32) == 76, "");

// 0x140cfb350 sub_140cfb350 (110 bytes)
void sub_140cfb350(struct s_140cfb350_0 *a1)
{
    struct s_140cfb350_32 *v1;
    uint64_t v2;

    v1 = (struct s_140cfb350_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        a1->f0x68_64 = 0;
        return;
    }
    v1->f0x48_32 = 0;
    v2 = v1->f0x40_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        v1->f0x40_64 = 0;
    }
    sub_1402d3ad0(v1);
    sub_14038f780();
    a1->f0x68_64 = 0;
    return;
}
