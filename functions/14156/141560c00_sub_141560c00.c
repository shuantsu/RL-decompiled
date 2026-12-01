/* sub_141560c00 @ 0x141560c00
 * 152 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141560c45 sub_141577d60
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141560c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141560c00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560c00_1) == 104, "");

struct s_141560c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560c00_0) == 104, "");

struct s_141560c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141560c00_32) == 36, "");

// 0x141560c00 sub_141560c00 (152 bytes)
// likely: that there is no result (heuristic)
void sub_141560c00(struct s_141560c00_0 *a1, struct s_141560c00_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    struct s_141560c00_32 *v5;

    v1 = a2->f0x60_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a2->f0x58_64 + (v2 << 3);
        sub_141577d60((void *)a1 + 88, (void *)a1 + 88, a1->f0x60_64 + 1);
        v4 = a1->f0x58_64 + ((a1->f0x60_64 - 1) << 3);
        if (v4 == 0) goto continue_b5;
        v5 = *(ptr_u *)v3;
        *(ptr_u *)v4 = v5;
        if (v5 != NULL) {
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
