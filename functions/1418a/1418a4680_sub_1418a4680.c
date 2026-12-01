/* sub_1418a4680 @ 0x1418a4680
 * 275 bytes, 20 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a46f0 sub_1418ab120
 *   0x1418a4744 sub_1418ab120
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418a4680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a4680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_1418a4680_32 * */
    uint8_t _pad_0x420[24];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4680_0) == 1084, "");

struct s_1418a4680_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* struct s_1418a4680_32 * */
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a4680_32) == 20, "");

// 0x1418a4680 sub_1418a4680 (275 bytes)
// likely: the result (heuristic)
uint64_t sub_1418a4680(struct s_1418a4680_0 *a1, void *a2)
{
    uint64_t v1, v3, v5;
    struct s_1418a4680_32 *v2, *v4, *v6, *v8;
    bool v7;

    v1 = a2 == NULL ? 144 : (uint64_t)a2 + 16;
    v2 = *(ptr_u *)((void *)a1 + ((uint64_t)(*(uint32_u *)v1 & 0x7f) << 3));
    if (v2 == NULL) {
        v3 = *(uint32_u *)v1 & 0x7f;
        if (a1->f0x418_64 == 0) {
            sub_1418ab120((void *)a1 + 1024);
        }
        v4 = (struct s_1418a4680_32 *)a1->f0x418_64;
        v5 = v4->f0x0_64;
        a1->f0x418_64 = v5;
        if (v4 != NULL) {
            v4->f0x0_64 = (uint64_t)a2;
            v4->f0x8_64 = 0;
            v4->f0x10_32 = 1;
            v5 = 0;
        }
        *(ptr_u *)((void *)a1 + (v3 << 3)) = v4;
    } else {
        v6 = (struct s_1418a4680_32 *)v2->f0x8_64;
        if (v6 == NULL) {
            v7 = v2->f0x0_64 == (uint64_t)a2;
        } else {
            for (;;) {
                v7 = v2->f0x0_64 == (uint64_t)a2;
                if (v7) break;
                v8 = (struct s_1418a4680_32 *)v6->f0x8_64;
                if (v8 == NULL) {
                    v7 = v6->f0x0_64 == (uint64_t)a2;
                    v2 = v6;
                    v6 = v8;
                    break;
                }
                v2 = v6;
                v6 = v8;
            }
        }
        if (v7) {
            v2->f0x10_16 = v2->f0x10_16 + 1;
            return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)v7;
        }
        if (a1->f0x418_64 == 0) {
            sub_1418ab120((void *)a1 + 1024);
        }
        v4 = (struct s_1418a4680_32 *)a1->f0x418_64;
        v5 = v4->f0x0_64;
        a1->f0x418_64 = v5;
        if (v4 != NULL) {
            v4->f0x0_64 = (uint64_t)a2;
            v4->f0x8_64 = 0;
            v4->f0x10_32 = 1;
            v5 = 0;
        }
        v2->f0x8_64 = (uint64_t)v4;
    }
    if (v4 == NULL) {
        return v5;
    }
    a1->f0x438_32 = a1->f0x438_32 + 1;
    return v5;
}
