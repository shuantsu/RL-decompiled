/* sub_140e50f40 @ 0x140e50f40
 * 131 bytes, 8 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e50f63 sub_1403963c0
 *   0x140e50f86 sub_140e51220
 *   0x140e50f9c sub_140e31e90
 *   0x140e50fa3 sub_140e51220
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50328 u"QueueRPC - RPC is NULL"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140e50f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e50f40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50f40_1) == 140, "");

struct s_140e50f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140e31e90_0 * */
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50f40_0) == 216, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e31e90_0; /* likely: accessed elsewhere (types.h) */

// 0x140e50f40 sub_140e50f40 (131 bytes)
// likely: the result (heuristic)
struct s_140e50f40_1 *sub_140e50f40(struct s_140e50f40_0 *a1, struct s_140e50f40_1 *a2)
{
    struct s_140e31e90_0 *v1;

    if (a2 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"QueueRPC - RPC is NULL") /* likely */;
        return NULL;
    }
    v1 = (struct s_140e31e90_0 *)a1->f0x98_64;
    if (a1->f0xd0_64 == 0) {
        sub_140e51220(v1, a2);
    } else {
        sub_140e51220(v1, a2);
        sub_140e31e90(a1->f0x98_64, a2, a1->f0xd0_64);
    }
    if ((int32_t)a2->f0x88_32 >= 1) {
        a2->f0x78_32 = a2->f0x78_32 & 0xfffffffe;
    }
    return a2;
}
