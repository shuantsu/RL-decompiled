/* sub_141804ad0 @ 0x141804ad0
 * 80 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141804aeb TlsSetValue (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141804ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418049f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141804ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804ad0_1) == 28, "");

struct s_141804ad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804ad0_0) == 36, "");

// 0x141804ad0 sub_141804ad0 (80 bytes)
// likely: that there is no result (heuristic)
void sub_141804ad0(struct s_141804ad0_0 *a1, struct s_141804ad0_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x18_32;
    a2->f0x18_32 = v1 - 1;
    if (v1 == 1) {
        TlsSetValue(a1->f0x20_32, 0) /* likely */;
        do {
            v2 = a1->f0x8_32;
            a1->f0x8_32 = v2 == -1 ? 0 : v2;
        } while (v2 != -1);
        a2->f0x8_64 = a1->f0x0_64;
        a1->f0x0_64 = (uint64_t)&a2->f0x8_64;
        a1->f0x8_32 = 0xffffffff;
    }
    return;
}
