/* sub_140b29c50 @ 0x140b29c50
 * 191 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b29c7e (indirect)
 *   0x140b29c98 (indirect)
 *   0x140b29cc9 (indirect)
 *   0x140b29cf1 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_140b29c50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b29c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[140];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[220];
    uint64_t f0x188_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29c50_0) == 400, "");

struct s_140b29c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b29c50_32) == 212, "");

// 0x140b29c50 sub_140b29c50 (191 bytes)
// likely: that there is no result (heuristic)
void sub_140b29c50(struct s_140b29c50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6;
    void *v3, *v4, *v7, *v9;
    struct s_140b29c50_32 *v5;
    uint64_t v8;

    v1 = a1->f0x8_32;
    a1->f0xa8_32 = a1->f0xa8_32 & 0xfffffffe;
    v2 = (v1 ^ a2) & 1;
    a1->f0x8_32 = a1->f0x8_32 ^ v2;
    v3 = (void *)a1->f0x188_64;
    if (VCALL(v3, 104)(v3, 2, v2) /* likely */ != 0) {
        v4 = (void *)a1->f0x188_64;
        v5 = (struct s_140b29c50_32 *)VCALL(v4, 104)(v4, 2) /* likely */;
        v6 = a1->f0xa8_32;
        a1->f0xa8_32 = (((v5->f0xd0_32 >> 2) ^ v6) & 1) ^ v6;
    }
    v7 = (void *)a1->f0x188_64;
    v8 = VCALL(v7, 97)(v7, 0, 0) /* likely */;
    a1->f0x98_64 = v8;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v9 = (void *)a1->f0x188_64;
        v8 = VCALL(v9, 97)(v9, 1, 0) /* likely */;
    }
    a1->f0x188_64 = 0;
    a1->f0xa0_64 = v8;
    return;
}
