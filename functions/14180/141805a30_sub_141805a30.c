/* sub_141805a30 @ 0x141805a30
 * 129 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141805a48 sub_141807410
 *   0x141805a54 sub_141874f00
 *   0x141805a63 class_142080cc8::vf1
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141805a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141805a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141805a30_32 * */
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805a30_0) == 176, "");

struct s_141805a30_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805a30_16) == 100, "");

struct s_141805a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1320];
    uint32_t f0x528_32;
    uint32_t f0x52c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141805a30_32) == 1328, "");

// 0x141805a30 sub_141805a30 (129 bytes)
// likely: the result (heuristic)
struct s_141805a30_16 *sub_141805a30(struct s_141805a30_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141805a30_16 *v1;
    struct s_141805a30_32 *v2;
    int32_t v3, v4, v5;

    v1 = (struct s_141805a30_16 *)sub_141807410(a1->f0xa8_64 + 32, a2, a3, a4);
    sub_1418097d0((void *)v1 + 16);
    v1->f0x60_32 = 0xffffffff;
    class_142080cc8__vf1((struct class_142080cc8 *)v1);
    v2 = (struct s_141805a30_32 *)a1->f0x10_64;
    v3 = v2->f0x528_32 + 1;
    v2->f0x528_32 = v3;
    do {
        v4 = v2->f0x52c_32;
        v5 = v2->f0x52c_32;
        v2->f0x52c_32 = v4 == v5 ? (v3 > v4 ? v3 : v4) : v5;
    } while (v4 != v5);
    return v1;
}
