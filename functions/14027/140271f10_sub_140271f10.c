/* sub_140271f10 @ 0x140271f10
 * 66 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140271f3f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140271f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140271f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271f10_1) == 16, "");

struct s_140271f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_140271f10_32 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271f10_0) == 44, "");

struct s_140271f10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140271f10_32) == 12, "");

// 0x140271f10 sub_140271f10 (66 bytes)
// likely: that there is no result (heuristic)
void sub_140271f10(struct s_140271f10_0 *a1, struct s_140271f10_1 *a2)
{
    uint64_t v1;
    struct s_140271f10_32 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = a2->f0x8_64;
    shadow_0_4 = a1->f0x28_32;
    shadow_0 = 0xffffffff;
    if (v1 == 0) {
        a2->f0x8_64 = (uint64_t)&shadow_0;
    }
    v2 = (struct s_140271f10_32 *)a1->f0x20_64;
    VCALL(v2, 2)(v2) /* likely */;
    a1->f0x8_32 = *(uint32_u *)(a1->f0x20_64 + 8);
    return;
}
