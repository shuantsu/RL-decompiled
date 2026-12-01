/* sub_1418041e0 @ 0x1418041e0
 * 171 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdfa5
 * calls:
 *   0x141804214 sub_1418049f0
 *   0x141804232 sub_1417ec250
 *   0x14180424a TlsSetValue (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b230 g_14255b230 arg
 * interface:
 *   signature: void sub_1418041e0(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1417ec250_2; /* likely: accessed elsewhere (types.h) */

struct s_1418041e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1418041e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418041e0_0) == 24, "");

struct s_1418041e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418041e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418041e0_32) == 648, "");

struct s_1418041e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418041e0_33) == 36, "");

struct s_1418041e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418041e0_34) == 28, "");

// 0x1418041e0 sub_1418041e0 (171 bytes)
// likely: that there is no result (heuristic)
void sub_1418041e0(struct s_1418041e0_0 *a1, struct s_1417ec250_2 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    struct s_1418041e0_32 *v1;
    struct s_1418041e0_34 *v2;
    struct s_1418041e0_33 *v3;
    uint32_t v4, v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_28 = 0xfffffffffffffffe;
    v1 = (struct s_1418041e0_32 *)a1->f0x10_64;
    local_18 = (uint64_t)v1;
    v2 = (struct s_1418041e0_34 *)sub_1418049f0(v1->f0x280_64, a2, r8, r9) /* likely */;
    local_20 = (uint64_t)v2;
    sub_1417ec250(48, (void *)a1 + 40, a2);
    v3 = (struct s_1418041e0_33 *)v1->f0x280_64;
    v4 = v2->f0x18_32;
    v2->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        TlsSetValue(v3->f0x20_32, 0) /* likely */;
        do {
            v5 = v3->f0x8_32;
            v3->f0x8_32 = v5 == -1 ? 0 : v5;
        } while (v5 != -1);
        v2->f0x8_64 = v3->f0x0_64;
        v3->f0x0_64 = (uint64_t)&v2->f0x8_64;
        v3->f0x8_32 = 0xffffffff;
    }
    return;
}
