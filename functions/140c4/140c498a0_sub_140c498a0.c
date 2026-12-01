/* sub_140c498a0 @ 0x140c498a0
 * 154 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c498c8 sub_1406e4490
 *   0x140c498d5 sub_140c3fa40
 *   0x140c49919 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c498a0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c498a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140c498a0_33 * */
    uint8_t _pad_0x58[864];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c498a0_32) == 960, "");

struct s_140c498a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c498a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c498a0_33) == 136, "");

// 0x140c498a0 sub_140c498a0 (154 bytes)
// likely: that there is no result (heuristic)
void sub_140c498a0(void *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140c498a0_32 *v1;
    uint64_t v2;
    struct s_140c498a0_33 *v3;
    void *v4;

    v1 = (struct s_140c498a0_32 *)sub_1406e4490();
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140c3fa40();
    if (v2 != 0) {
        v3 = (struct s_140c498a0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140c498a0_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    v4 = (void *)v1->f0x3b8_64;
    if (v4 != NULL) {
        VCALL(v4, 81)(v4, a1, a2, a3, a4) /* likely */;
    }
    return;
}
