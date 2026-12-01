/* sub_14162e820 @ 0x14162e820
 * 224 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162e841 sub_141374040
 *   0x14162e85b sub_141374c20
 *   0x14162e86f sub_141374c20
 *   0x14162e885 sub_141374c20
 *   0x14162e899 sub_141374c20
 *   0x14162e8ad sub_141374c20
 *   0x14162e8cb (indirect)
 *   0x14162e8ed (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202a0cc "::"
 *   0x142055068 "The method "
 *   0x142055074 "()"
 *   0x142055078 " is not implemented\n"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14162e820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162e820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e820_1) == 40, "");

struct s_14162e820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162e820_0) == 32, "");

// 0x14162e820 sub_14162e820 (224 bytes)
// likely: that there is no result (heuristic)
void sub_14162e820(struct s_14162e820_0 *a1, struct s_14162e820_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v7;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141374040(&shadow_0, "The method ");
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_141374c20(&shadow_0, v1, 0xffffffffffffffff);
        sub_141374c20(&shadow_0, "::", 0xffffffffffffffff);
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_141374c20(&shadow_0, v2, 0xffffffffffffffff);
        sub_141374c20(&shadow_0, "()", 0xffffffffffffffff);
    }
    sub_141374c20(&shadow_0, " is not implemented\n", 0xffffffffffffffff);
    v3 = (void *)a2->f0x20_64;
    VCALL(v3, 1)(v3, 2, (shadow_0 & 0xfffffffffffffffc) + 12) /* likely */;
    v4 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v5 = v4 + 8;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 - 1;
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v4) /* likely */;
    }
    return;
}
