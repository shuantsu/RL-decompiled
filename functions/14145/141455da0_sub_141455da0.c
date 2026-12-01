/* sub_141455da0 @ 0x141455da0
 * 191 bytes, 19 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141455e16 (indirect)
 *   0x141455e29 (indirect)
 *   0x141455e42 memcpy (import)
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141455da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141455da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455da0_1) == 56, "");

struct s_141455da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[44];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455da0_0) == 70, "");

// 0x141455da0 sub_141455da0 (191 bytes)
// likely: that there is no result (heuristic)
void sub_141455da0(struct s_141455da0_0 *a1, struct s_141455da0_1 *a2, void *a3, uint64_t a4)
{
    int64_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    if (a4 != -1) {
        v1 = a4 - 1;
        if (v1 >= 0) {
            while (*(uint16_u *)(a3 + (v1 << 1)) != 0) {
                v1 = v1 - 1;
                if (v1 <= -1) goto L_b7;
            }
            a4 = v1;
        }
    }
L_b7:
    if (a4 == -1) {
        if (*(uint16_u *)a3 == 0) {
            a4 = 0;
        } else {
            a4 = 0;
            do {
                a4 = a4 + 1;
            } while (*(uint16_u *)(a3 + (a4 << 1)) != 0);
        }
    }
    if (a1->f0x10_64 < a4) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_14251f348;
            v4 = VCALL(v3, 11)(v3, v2, a4 << 1) /* likely */;
        } else {
            v5 = (void *)a2->f0x30_64;
            v4 = VCALL(v5, 10)(v5, a4 << 1, 0) /* likely */;
        }
        a1->f0x0_64 = v4;
        a1->f0x10_64 = a4;
    }
    if (a4 != 0) {
        memcpy(a1->f0x0_64, a3, a4 << 1) /* likely */;
    }
    a1->f0x8_64 = a4;
    a1->f0x44_16 = a1->f0x44_16 + 1;
    return;
}
