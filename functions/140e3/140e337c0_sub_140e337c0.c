/* sub_140e337c0 @ 0x140e337c0
 * 267 bytes, 22 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e33829 sub_1402d4070
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e337c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e337c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e337c0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e337c0_0) == 12, "");

struct s_140e337c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e337c0_1) == 66, "");

struct s_140e337c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e337c0_32) == 66, "");

// 0x140e337c0 sub_140e337c0 (267 bytes)
// likely: the result (heuristic)
int32_t sub_140e337c0(struct s_140e337c0_0 *a1, struct s_140e337c0_1 *a2, void *a3)
{
    struct s_140e337c0_32 *v1;
    uint64_t v2, v4, v6;
    uint8_t v3;
    uint32_t v5;

    v1 = (struct s_140e337c0_32 *)a1->f0x0_64;
    v2 = (uint64_t)v1 + (int64_t)(int32_t)a1->f0x8_32 * 72;
    if ((uint64_t)v1 >= v2) {
        return 0;
    }
    do {
        v3 = v1->f0x40_8;
        if (v3 != a2->f0x40_8 || v1->f0x41_8 != a2->f0x41_8) goto continue_b18;
        if (v3 == 2 || v3 == 3) {
            if (v1->f0x0_64 == 0 || a2->f0x0_64 == 0) {
                v4 = v1->f0x8_64;
                if (v4 == 0) {
                    v5 = v1->f0x0_64 == a2->f0x0_64;
                } else {
                    v6 = a2->f0x8_64;
                    if (v6 == 0) {
                        v5 = v1->f0x0_64 == a2->f0x0_64;
                    } else if (v4 != v6 || v1->f0x10_64 != a2->f0x10_64) {
                        v5 = 0;
                    } else {
                        v5 = 1;
                    }
                }
            } else {
                v5 = v1->f0x0_64 == a2->f0x0_64;
            }
        } else if (v3 != 11) {
            v5 = v1->f0x0_64 == a2->f0x0_64;
        } else {
            v5 = (uint32_t)sub_1402d4070((void *)v1 + 48, (void *)a2 + 48);
        }
        if (v5 != 0) {
            *(uint32_u *)a3 = (int64_t)((uint64_t)v1 - a1->f0x0_64) / 72;
            return 1;
        }
    continue_b18:
        v1 = (void *)v1 + 72;
    } while ((uint64_t)v1 < v2);
    return 0;
}
