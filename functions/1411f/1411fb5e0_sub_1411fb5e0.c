/* sub_1411fb5e0 @ 0x1411fb5e0
 * 96 bytes, 9 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fb5e5 __chkstk
 * tail calls:
 *   (through a pointer)
 *   sub_1411fbcc0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411fb5e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb5e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb5e0_0) == 104, "");

struct s_1411fb5e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb5e0_1) == 104, "");

// 0x1411fb5e0 sub_1411fb5e0 (96 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fb5e0(struct s_1411fb5e0_0 *a1, struct s_1411fb5e0_1 *a2)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    if (a1->f0x60_64 != 0 || a2->f0x60_64 != 0) {
        return sub_1411fbcc0(a1, a2, 4) /* likely */;
    }
    if (a1->f0x0_32 != a2->f0x0_32) {
        return 0xffffffff;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1 + 144);
        if (v2 != 0) {
            return ((fn_t)v2)(a1, a2) /* likely */;
        }
    }
    return 0xfffffffe;
}
