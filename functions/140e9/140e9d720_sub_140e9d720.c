/* sub_140e9d720 @ 0x140e9d720
 * 127 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9d74d sub_140f4c230
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e9d720(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9d720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9d720_0) == 124, "");

struct s_140e9d720_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e9d720_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9d720_16) == 88, "");

struct s_140e9d720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e9d720_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9d720_32) == 136, "");

// 0x140e9d720 sub_140e9d720 (127 bytes)
// likely: the result (heuristic)
struct s_140e9d720_16 *sub_140e9d720(struct s_140e9d720_0 *a1)
{
    int32_t v1;
    int64_t v2;
    struct s_140e9d720_16 *v3;
    uint64_t v4;
    struct s_140e9d720_32 *v5;

    v1 = a1->f0x78_32 - 1;
    if (v1 < 0) {
        return NULL;
    }
    v2 = v1;
    do {
        v3 = *(ptr_u *)(a1->f0x70_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b7;
        v4 = sub_140f4c230();
        if (v4 != 0) {
            v5 = (struct s_140e9d720_32 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b7;
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_140e9d720_32 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b7;
            }
        }
        return v3;
    continue_b7:
        v2 = v2 - 1;
    } while (v2 > -1);
    return NULL;
}
