/* sub_14103ef30 @ 0x14103ef30
 * 174 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103ef9f (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103ef30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103ef30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[51];
    uint8_t f0x4f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103ef30_0) == 80, "");

struct s_14103ef30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103ef30_32) == 137, "");

// 0x14103ef30 sub_14103ef30 (174 bytes)
// likely: that there is no result (heuristic)
void sub_14103ef30(struct s_14103ef30_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    struct s_14103ef30_32 *v5;
    void *v7;

    if (a1->f0x4f_8 != 0) {
        return;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 + a1->f0x10_64;
        v5 = *(ptr_u *)(v4 + 24);
        *(uint64_u *)v4 = 0;
        *(uint16_u *)(v4 + 18) = 0;
        *(uint32_u *)(v4 + 12) = 17;
        v6 = v5->f0x68_64;
        if (v6 != 0) {
            v7 = (void *)v5->f0x60_64;
            v5->f0x70_32 = 0;
            VCALL(v7, 2)(v7, v6) /* likely */;
            v5->f0x68_64 = 0;
            v5->f0x74_32 = 0;
        }
        if (v5->f0x88_8 == 0) {
            v5->f0x80_64 = 0;
        }
        v2 = v2 + 32;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
