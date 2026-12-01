/* sub_141735b30 @ 0x141735b30
 * 227 bytes, 23 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141735b9b SwitchToThread (import)
 *   0x141735bb6 sub_141735d10
 *   0x141735bed SwitchToThread (import)
 * structure: 12 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141735b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141735b30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141735b30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735b30_1) == 16, "");

struct s_141735d10_0; /* likely: accessed elsewhere (types.h) */

struct s_141735b30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141735b30_1 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141735b30_0) == 16, "");

// 0x141735b30 sub_141735b30 (227 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_141735b30(struct s_141735b30_0 *a1, struct s_141735b30_1 *a2, struct s_141735d10_0 *a3, uint64_t a4)
{
    uint64_t v1, v5, v7, v8, v10;
    struct s_141735b30_1 *v2, *v3, *v11;
    bool v4;
    int32_t v6, v9;

    v1 = a2->f0x0_64;
    do {
        v2 = (struct s_141735b30_1 *)a1->f0x0_64;
        a2->f0x8_64 = (uint64_t)v2;
        v3 = (struct s_141735b30_1 *)a1->f0x0_64;
        v4 = v2 == v3;
        a1->f0x0_64 = v4 ? (uint64_t)a2 : (uint64_t)v3;
    } while (v2 != v3);
    if (v2 != NULL) {
        if (v1 != 0) {
            return v4 ? (uint64_t)v2 : (uint64_t)v3;
        }
        v5 = a2->f0x0_64;
        v6 = v1 + 1;
        for (; v5 == 0; v5 = a2->f0x0_64) {
            if (v6 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v6 != 0) {
                    v7 = v6;
                    do {
                        pause();
                        v7 = v7 - 1;
                    } while (v7 != 0);
                }
                v6 = v6 << 1;
            }
        }
        v8 = a2->f0x0_64;
    } else {
        v9 = 1;
        while (a1->f0x8_64 != 0) {
            if (v9 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v9 != 0) {
                    v10 = v9;
                    do {
                        pause();
                        v10 = v10 - 1;
                    } while (v10 != 0);
                }
                v9 = v9 << 1;
            }
        }
        a1->f0x8_64 = 1;
        v11 = (struct s_141735b30_1 *)a1->f0x0_64;
        a1->f0x0_64 = 0;
        sub_141735d10(a3, v11, /*out rax*/ &v8);
        a1->f0x8_64 = 0;
    }
    return v8;
}
