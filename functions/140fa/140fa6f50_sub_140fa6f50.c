/* sub_140fa6f50 @ 0x140fa6f50
 * 89 bytes, 9 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa6f8f (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fa6f50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa6f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140fa6f50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6f50_0) == 72, "");

struct s_140fa6f50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fa6f50_32 * */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa6f50_32) == 32, "");

// 0x140fa6f50 sub_140fa6f50 (89 bytes)
// likely: that there is no result (heuristic)
void sub_140fa6f50(struct s_140fa6f50_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140fa6f50_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_140fa6f50_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = v1->f0x10_32;
        if ((v2 == 0 || v2 == a2) && (a3 == 0 || v1->f0x18_64 == a3)) {
            v3 = (void *)v1->f0x8_64;
            VCALL(v3, 0)(v3, a2) /* likely */;
        }
        v1 = (struct s_140fa6f50_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
