/* sub_140f23c40 @ 0x140f23c40
 * 226 bytes, 19 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f23ccb (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f23c40(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f23c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f23c40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23c40_0) == 88, "");

struct s_140f23c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140f23c40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23c40_32) == 144, "");

struct s_140f23c40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f23c40_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140f23c40_33 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23c40_33) == 156, "");

struct s_140f23c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23c40_34) == 492, "");

// 0x140f23c40 sub_140f23c40 (226 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_140f23c40(struct s_140f23c40_0 *a1, void *a2)
{
    struct s_140f23c40_32 *v1;
    struct s_140f23c40_33 *v2;
    uint64_t v3;

    v1 = (struct s_140f23c40_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140f23c40_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    for (;;) {
        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) break;
        v2 = (struct s_140f23c40_33 *)v2->f0x60_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    if (v2 == NULL) {
        return 0;
    }
    for (;;) {
        v3 = (int32_t)v2->f0x98_32;
        if ((uint32_t)VCALL(v2, 86)(v2, (void *)a1 + v3, a2 + v3, 0x40000) /* likely */ == 0) break;
        v2 = (struct s_140f23c40_33 *)v2->f0x60_64;
        if (v1 == NULL) goto continue_b16;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            while ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) == 0) {
                v2 = (struct s_140f23c40_33 *)v2->f0x60_64;
                if (v2 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    continue_b16:
        if (v2 == NULL) {
            return 0;
        }
    }
    return 1;
}
