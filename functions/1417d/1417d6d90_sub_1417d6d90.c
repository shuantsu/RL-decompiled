/* sub_1417d6d90 @ 0x1417d6d90
 * 138 bytes, 12 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d6db9 (indirect)
 *   0x1417d6dd7 (indirect)
 *   0x1417d6df8 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417d6d90(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d6d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417d6d90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6d90_0) == 16, "");

struct s_1417d6d90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[124];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d6d90_32) == 144, "");

// 0x1417d6d90 sub_1417d6d90 (138 bytes)
// likely: that there is no result (heuristic)
void sub_1417d6d90(struct s_1417d6d90_0 *a1)
{
    struct s_1417d6d90_32 *v1, *v6;
    uint32_t v2;
    void *v3, *v4, *v5;

    v1 = (struct s_1417d6d90_32 *)a1->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 != 5) {
        if (v2 != 6) {
            if (v2 == 7) {
                v3 = (void *)v1->f0x88_64;
                if (v3 != NULL) {
                    VCALL(v3, 14)(v3, 1) /* likely */;
                }
            }
        } else {
            v4 = (void *)v1->f0x88_64;
            if (v4 != NULL) {
                VCALL(v4, 18)(v4, 1) /* likely */;
            }
        }
    } else {
        v5 = (void *)v1->f0x88_64;
        if (v5 != NULL) {
            VCALL(v5, 10)(v5, 1) /* likely */;
        }
    }
    v6 = (struct s_1417d6d90_32 *)a1->f0x8_64;
    if (v6 == NULL) {
        return;
    }
    VCALL(v6, 0)(v6, 1) /* likely */; return;
}
