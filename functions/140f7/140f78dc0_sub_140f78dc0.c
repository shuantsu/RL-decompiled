/* sub_140f78dc0 @ 0x140f78dc0
 * 224 bytes, 26 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f78e5b sub_140f78dc0
 *   0x140f78e74 sub_140f78dc0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f78dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f78dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140f78dc0_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_140f78dc0_32 * */
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78dc0_0) == 56, "");

struct s_140f78dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140f78dc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78dc0_32) == 48, "");

// 0x140f78dc0 sub_140f78dc0 (224 bytes)
// likely: that there is no result (heuristic)
void sub_140f78dc0(struct s_140f78dc0_0 *a1, void *a2, struct s_140f78dc0_0 *a3)
{
    uint32_t v1;
    struct s_140f78dc0_32 *v2;

    if (a1 == a2) {
        return;
    }
    while (a1 != NULL) {
        v1 = a1->f0x8_32;
        if (v1 == 10 || v1 == 11) {
            sub_140f78dc0(a1->f0x20_64, 0, 0) /* likely */;
        } else if (v1 == 16) {
            if (a3 != NULL) {
                a3->f0x34_32 = 0;
            }
            v2 = (struct s_140f78dc0_32 *)a1->f0x28_64;
            if (v2 == NULL) goto continue_b22;
            do {
                sub_140f78dc0(v2->f0x10_64, v2->f0x20_64, a3) /* likely */;
                v2 = (struct s_140f78dc0_32 *)v2->f0x28_64;
            } while (v2 != NULL);
        } else if (v1 == 18) {
            if (a3 == NULL) {
                a3 = a1;
            } else {
                a3->f0x34_32 = 0;
                a1->f0x34_32 = 0;
            }
        } else {
            if (v1 != 19 || (uint64_t)a3 != a1->f0x20_64) goto continue_b22;
            if (a3->f0x34_32 == -1) {
                a3->f0x34_32 = v1 - 18;
            }
            a3 = NULL;
        }
    continue_b22:
        a1 = (struct s_140f78dc0_0 *)a1->f0x10_64;
        if (a1 == a2) break;
    }
    return;
}
