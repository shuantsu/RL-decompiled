/* sub_140554370 @ 0x140554370
 * 122 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405543c0 memset (import)
 *   0x1405543db (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140554370(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140554370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64; /* struct s_140554370_32 * */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140554370_0) == 172, "");

struct s_140554370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140554370_32) == 12, "");

// 0x140554370 sub_140554370 (122 bytes)
// likely: that there is no result (heuristic)
void sub_140554370(struct s_140554370_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_140554370_32 *v1;
    int32_t v2;
    void *v3;

    v1 = (struct s_140554370_32 *)a1->f0xa0_64;
    v2 = a1->f0x98_32;
    if (v2 >= (int32_t)v1->f0x8_32) {
        a1->f0x9c_32 = 1;
    } else if (*(uint16_u *)(v1->f0x0_64 + ((int64_t)v2 << 1)) != (uint32_t)a3) {
        a1->f0x9c_32 = 1;
    }
    if (a1->f0x9c_32 == 0 || a1->f0xa8_32 == 0) {
        v3 = (void *)a1->f0x90_64;
        VCALL(v3, 1)(v3) /* likely */;
        a1->f0x98_32 = a1->f0x98_32 + 1;
        return;
    }
    memset(a2, 0, (int64_t)a3) /* likely */;
    a1->f0x98_32 = a1->f0x98_32 + 1;
    return;
}
