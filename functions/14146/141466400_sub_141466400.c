/* sub_141466400 @ 0x141466400
 * 243 bytes, 18 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141466482 (indirect)
 *   0x14146649e sub_141465cd0
 *   0x1414664af (indirect)
 *   0x1414664d7 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141466400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141466400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_141466400_1 * */
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466400_0) == 49, "");

struct s_141466400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141466400_1 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466400_1) == 48, "");

// 0x141466400 sub_141466400 (243 bytes)
// likely: that there is no result (heuristic)
void sub_141466400(struct s_141466400_0 *a1, struct s_141466400_1 *a2)
{
    uint64_t v1, v3, v6, v7;
    struct s_141466400_1 *v2;
    bool v4;
    void *v5;

    a1->f0x30_8 = 0;
    v1 = 0;
    v2 = a2;
    while (v2 != NULL) {
        v3 = a1->f0x18_64;
        v4 = v1 >= v3;
        if (!v4) {
            if ((uint64_t)v2 == *(uint64_u *)(a1->f0x10_64 + (v1 << 3))) goto continue_b14;
        }
        if (v2->f0x28_64 == (uint64_t)a1) {
            if (!v4) {
                v5 = (void *)(a1->f0x10_64 + (v1 << 3));
                v6 = v1;
                while (*(uint64_u *)v5 != (uint64_t)v2) {
                    v6 = v6 + 1;
                    if (v6 >= v3) break;
                    v5 = v5 + 8;
                }
                if (v6 > v1) {
                    VCALL(a1, 2)(a1, v1, v6 - v1, v3) /* likely */;
                }
            }
            if (v1 < a1->f0x18_64) {
                if ((uint64_t)v2 == *(uint64_u *)(a1->f0x10_64 + (v1 << 3))) goto continue_b14;
            }
        }
        sub_141465cd0(v2, a1, v1);
        VCALL(a1, 1)(a1, v1, v2) /* likely */;
    continue_b14:
        v2 = (struct s_141466400_1 *)v2->f0x8_64;
        v1 = v1 + 1;
    }
    v7 = a1->f0x18_64;
    if (v1 < v7) {
        VCALL(a1, 2)(a1, v1, v7 - v1) /* likely */;
    }
    a1->f0x28_64 = (uint64_t)a2;
    return;
}
