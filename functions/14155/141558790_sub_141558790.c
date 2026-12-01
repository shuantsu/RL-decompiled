/* sub_141558790 @ 0x141558790
 * 140 bytes, 14 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141558800 sub_141650600
 *   0x14155880e sub_141650390
 * tail calls:
 *   sub_141622880
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141558790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141558790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558790_0) == 104, "");

struct s_141558790_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558790_1) == 4, "");

struct s_141558790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141622880_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558790_32) == 80, "");

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

struct s_141558790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558790_33) == 80, "");

// 0x141558790 sub_141558790 (140 bytes)
// likely: that there is no result (heuristic)
void sub_141558790(struct s_141558790_0 *a1, struct s_141558790_1 *a2)
{
    uint64_t v1, v5;
    void *v2, *v4;
    struct s_141622880_1 *v3;
    uint32_t v6;

    v1 = a1->f0x60_64;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = *(ptr_u *)(*(uint64_u *)v2 + 72);
        if (v1 >= 2) {
            v4 = v2 + 8;
            v5 = 1;
            do {
                if ((uint64_t)v3 != *(uint64_u *)(*(uint64_u *)v4 + 72)) goto L_1415587ea;
                v5 = v5 + 1;
                v4 = v4 + 8;
            } while (v5 < v1);
        }
        if (v3 != NULL) {
            sub_141622880(a2, v3); return;
        }
    L_1415587ea:
        v6 = a2->f0x0_32;
    } else {
        v6 = a2->f0x0_32;
    }
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) != 0) {
            sub_141650600(a2);
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
            return;
        }
        sub_141650390(a2);
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
    return;
}
