/* sub_140da7700 @ 0x140da7700
 * 149 bytes, 13 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da772b (indirect)
 *   0x140da7772 sub_140da77a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140da7700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da7700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[103];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7700_0) == 300, "");

struct s_140da7700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7700_32) == 1888, "");

// 0x140da7700 sub_140da7700 (149 bytes)
// likely: that there is no result (heuristic)
void sub_140da7700(struct s_140da7700_0 *a1, uint64_t a2)
{
    struct s_140da7700_32 *v1;
    void *v2;
    int32_t v3, v6;
    uint64_t v4;
    uint32_t v5;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return;
    }
    if (VCALL(v2, 86)(v2) /* likely */ == 0 || (a1->f0xb8_8 & 2) == 0 || a2 == 0) {
        return;
    }
    v3 = a1->f0x128_32 - 1;
    if (v3 < 0) {
        return;
    }
    v4 = (int64_t)v3 << 4;
    v5 = v3;
    do {
        if (*(uint64_u *)(v4 + a1->f0x120_64) == a2) {
            sub_140da77a0(a1, v5);
        }
        v6 = v5 - 1;
        v4 = v4 - 16;
        v5 = v6;
    } while ((int32_t)v5 > -1);
    return;
}
