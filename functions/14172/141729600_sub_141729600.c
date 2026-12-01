/* sub_141729600 @ 0x141729600
 * 207 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141729692 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141729600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141729600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141729600_32 * */
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141729600_0) == 64, "");

struct s_141729600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141729600_32 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141729600_32) == 32, "");

// 0x141729600 sub_141729600 (207 bytes)
// likely: that there is no result (heuristic)
void sub_141729600(struct s_141729600_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_141729600_32 *v6, *v7, *v8;

    v1 = a3 >> 8;
    v2 = a4 >> 8;
    v3 = v2 - v1;
    v4 = v3 < 0xffff ? v1 : 0;
    for (;;) {
        v5 = a1->f0x38_64 + (uint64_t)(uint16_t)v4 * 24;
        v6 = *(ptr_u *)(v5 + 16);
        if ((uint64_t)v6 == v5 || v6 == NULL) goto continue_b7;
        do {
            v7 = (struct s_141729600_32 *)v6->f0x10_64;
            v8 = (uint64_t)v7 == v5 ? NULL : v7;
            if (v6->f0x18_64 == *(uint64_u *)a2) {
                VCALL(v6, 0)(v6, 0) /* likely */;
                v6->f0x0_64 = a1->f0x10_64;
                a1->f0x30_32 = a1->f0x30_32 - 1;
                a1->f0x10_64 = (uint64_t)v6;
            }
            v6 = v8;
        } while (v6 != NULL);
    continue_b7:
        if (v4 != (v3 > 0xfffe ? 0xffff : v2)) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    return;
}
