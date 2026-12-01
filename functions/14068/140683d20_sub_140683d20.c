/* sub_140683d20 @ 0x140683d20
 * 116 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140683d4e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140683d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140683d20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683d20_1) == 48, "");

struct s_140683d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140683d20_32 * */
    uint8_t _pad_0x60[436];
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
    uint8_t _pad_0x220[172];
    uint32_t f0x2cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683d20_0) == 720, "");

struct s_140683d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[532];
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140683d20_32) == 544, "");

// 0x140683d20 sub_140683d20 (116 bytes)
// likely: that there is no result (heuristic)
void sub_140683d20(struct s_140683d20_0 *a1, struct s_140683d20_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_140683d20_32 *v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = a1->f0x2cc_32;
    if (!((v4 >> 18) & 1)) {
        a1->f0x2cc_32 = v4 & 0xfffdffff;
    }
    v5 = (struct s_140683d20_32 *)a1->f0x58_64;
    a1->f0x214_64 = v5->f0x214_64;
    a1->f0x21c_32 = v5->f0x21c_32;
    return;
}
