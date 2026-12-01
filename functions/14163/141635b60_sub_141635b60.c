/* sub_141635b60 @ 0x141635b60
 * 180 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141635bd9 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141635b60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141635b60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635b60_1) == 16, "");

struct s_141635b60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141635b60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635b60_32) == 16, "");

struct s_141635b60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635b60_33) == 12, "");

// 0x141635b60 sub_141635b60 (180 bytes)
// likely: the result (heuristic)
uint64_t sub_141635b60(uint64_t a1, struct s_141635b60_1 *a2, void *a3)
{
    uint64_t v1, v2, v3;
    struct s_141635b60_32 *v4;
    struct s_141635b60_33 *v5;
    uint32_t v6;
    void *v7;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return 0xffffffffffffffff;
    }
    v2 = 0;
    do {
        v3 = a2->f0x0_64 + (v2 << 3);
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_141635b60_33 *)v4->f0x8_64;
            if (v5 == NULL) {
                v6 = v4->f0x0_32;
                v4->f0x0_32 = v6 - 1;
                if (v6 == 1) {
                    v7 = *(ptr_u *)&g_14251f348;
                    VCALL(v7, 12)(v7, v4) /* likely */;
                }
                *(uint64_u *)v3 = 0;
                v5 = NULL;
            } else if (v5->f0x8_32 == 0) {
                v5 = NULL;
            }
        }
        if (v5 == a3) {
            return v2;
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    return 0xffffffffffffffff;
}
