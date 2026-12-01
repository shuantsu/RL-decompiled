/* sub_140809410 @ 0x140809410
 * 157 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140809476 sub_140809410
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140809410(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140809410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809410_0) == 20, "");

struct s_140809410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809410_32) == 56, "");

// 0x140809410 sub_140809410 (157 bytes)
// likely: the result (heuristic)
int32_t sub_140809410(struct s_140809410_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1, v5;
    void *v2;
    int64_t v3;
    uint32_t v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            if (*(uint64_u *)(*(uint64_u *)v2 + 48) == (uint64_t)a2) {
                return 1;
            }
            v3 = v3 + 1;
            v2 = v2 + 8;
        } while (v3 < v1);
    }
    if (a1->f0x0_64 != 0) {
        if (a3 != 0) {
            v4 = 0;
            do {
                if ((uint32_t)sub_140809410(a1->f0x0_64 + (uint64_t)v4 * 24, a2, 1) /* likely */ != 0) {
                    return 1;
                }
                v5 = v4 + 1;
                v4 = v5;
            } while ((int32_t)v4 < 8);
        }
    }
    return 0;
}
