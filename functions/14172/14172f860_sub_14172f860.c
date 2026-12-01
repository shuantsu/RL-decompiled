/* sub_14172f860 @ 0x14172f860
 * 270 bytes, 16 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb150
 * calls:
 *   0x14172f8bb SwitchToThread (import)
 *   0x14172f8e9 sub_141730800
 *   0x14172f94b memset (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14172f860(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14172f860_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14172f860_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172f860_0) == 32, "");

struct s_14172f860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[30];
    uint16_t f0x76_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172f860_32) == 120, "");

// 0x14172f860 sub_14172f860 (270 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_14172f860(struct s_14172f860_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    int32_t v2;
    uint64_t v3;
    void *v4;
    struct s_14172f860_32 *v5, *v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    local_28 = 0xfffffffffffffffe;
    local_20 = (uint64_t)a1;
    local_18 = 1;
    v1 = a1->f0x0_8;
    a1->f0x0_8 = v1 == 0 ? 1 : v1;
    v2 = 1;
    while ((uint8_t)-v1 != 0) {
        if (v2 > 16) {
            SwitchToThread() /* likely */;
        } else {
            if (v2 != 0) {
                v3 = v2;
                do {
                    pause();
                    v3 = v3 - 1;
                } while (v3 != 0);
            }
            v2 = v2 << 1;
        }
        v1 = a1->f0x0_8;
        a1->f0x0_8 = v1 == 0 ? 1 : v1;
    }
    v4 = (void *)a1->f0x18_64;
    if (v4 == NULL) {
        if (a1->f0x8_64 == 0) {
            v4 = (void *)sub_141730800(a2, a3) /* likely */;
            a1->f0x8_64 = (uint64_t)v4;
            if (v4 == NULL) {
                a1->f0x0_8 = (uint8_t)(uint64_t)v4;
                return (uint64_t)v4;
            }
        }
        v5 = (struct s_14172f860_32 *)a1->f0x8_64;
        v4 = (void *)v5->f0x50_64;
        v5->f0x50_64 = (uint64_t)v4 - v5->f0x76_16;
        v6 = (struct s_14172f860_32 *)a1->f0x8_64;
        if (v6->f0x50_64 < (uint64_t)v6 + 128) {
            v6->f0x50_64 = 0;
            *(uint64_u *)(a1->f0x8_64 + 64) = a1->f0x10_64;
            a1->f0x10_64 = a1->f0x8_64;
            a1->f0x8_64 = 0;
        }
    } else {
        a1->f0x18_64 = *(uint64_u *)v4;
    }
    a1->f0x0_8 = 0;
    memset(v4, 0) /* likely */;
    return (uint64_t)v4;
}
