/* sub_1413a7b60 @ 0x1413a7b60
 * 109 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a7b89 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413a7b60(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a7b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413a7b60_32 * */
    uint16_t f0x8_16;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7b60_0) == 11, "");

struct s_1413a7b60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[112];
    uint64_t f0x88_64; /* struct s_1413a7b60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7b60_32) == 144, "");

// 0x1413a7b60 sub_1413a7b60 (109 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a7b60(struct s_1413a7b60_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v8;
    struct s_1413a7b60_32 *v3, *v6;
    void *v4, *v5, *v7;

    v1 = a1->f0x8_16;
    a1->f0x8_16 = v1 - 1;
    if (v1 != 1) {
        v2 = 0xffff;
    } else {
        v3 = (struct s_1413a7b60_32 *)a1->f0x0_64;
        if (a1->f0xa_8 != 0) {
            v4 = (void *)v3->f0x0_64;
            VTCALL(v4, 8)(v3, v3->f0x10_64) /* likely */;
            v5 = v4 + 96;
            v6 = (struct s_1413a7b60_32 *)a1->f0x0_64;
            v6->f0x0_64 = *(uint64_u *)v5;
            *(ptr_u *)v5 = v6;
            v7 = v4 + 136;
            v8 = *(uint64_u *)v7;
            a1->f0x0_64 = v8;
            *(ptr_u *)v7 = a1;
            return v8;
        }
        v2 = v3->f0x88_64;
        a1->f0x0_64 = v2;
        v3->f0x88_64 = (uint64_t)a1;
    }
    return v2;
}
