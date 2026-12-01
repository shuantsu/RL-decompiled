/* sub_140b086b0 @ 0x140b086b0
 * 261 bytes, 19 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b086fc qsort (import)
 *   0x140b08767 sub_140b08cc0
 *   0x140b0878d sub_140af49a0
 *   0x140b08795 sub_140b082f0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b086b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b086b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[64];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b086b0_0) == 156, "");

struct s_140b086b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b086b0_32) == 36, "");

struct s_140b08cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b086b0 sub_140b086b0 (261 bytes)
// likely: that there is no result (heuristic)
void sub_140b086b0(struct s_140b086b0_0 *a1, int32_t a2)
{
    uint32_t v1, v6, v7, v9;
    uint64_t v2, v4;
    int32_t v3, v10;
    struct s_140b086b0_32 *v5;
    struct s_140b08cc0_0 *v8;

    v1 = a2;
    if (a1->f0x98_32 == 0) {
        return;
    }
    if (a2 < 1) {
        return;
    }
    qsort(a1->f0x88_64, a1->f0x60_32, 24, sub_140af68d0) /* likely */;
    a1->f0x90_32 = 1;
    if ((int32_t)a1->f0x60_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            if ((int32_t)v1 < 1) {
                return;
            }
            v4 = v2 + a1->f0x88_64;
            if (*(uint32_u *)(v4 + 16) != 0) goto continue_b13;
            v5 = *(ptr_u *)v4;
            if (v5->f0x20_32 == 0xffff) goto continue_b13;
            if (v5->f0x1c_32 == 0) goto continue_b13;
            v6 = 0;
            do {
                if ((int32_t)v1 < 1) break;
                v7 = *(uint32_u *)(a1->f0x10_64 + (uint64_t)(v5->f0x18_32 + v6) * 36 + 28);
                v8 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)v7 << 4));
                if (v8 != NULL) {
                    sub_140b08cc0(v8, v7);
                    v1 = v1 - 1;
                }
                v9 = v6 + 1;
                v6 = v9;
            } while (v6 < v5->f0x1c_32);
        continue_b13:
            v10 = v3 + 1;
            v2 = v2 + 24;
            v3 = v10;
        } while (v3 < (int32_t)a1->f0x60_32);
        if ((int32_t)v1 < 1) {
            return;
        }
    }
    sub_140af49a0(a1, v1);
    sub_140b082f0(a1);
    return;
}
