/* sub_1402c7190 @ 0x1402c7190
 * 184 bytes, 16 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c7206 sub_1402c7060
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1402c7190(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c7190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c7190_0) == 37, "");

struct s_1402c7190_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c7190_32) == 16, "");

// 0x1402c7190 sub_1402c7190 (184 bytes)
// likely: the result (heuristic)
int32_t sub_1402c7190(struct s_1402c7190_0 *a1, int64_t a2)
{
    int32_t v1;
    struct s_1402c7190_32 *v2;
    uint64_t v3, v4, v5, v6;
    int64_t v7;
    uint8_t local_18[16];

    v1 = a1->f0x20_32;
    if (a1->f0x24_8 == 0) {
        if (a2 < 1) {
            if (a2 > -1) {
                return v1;
            }
            if (v1 >= 0) {
                return 1;
            }
            a2 = -a2;
        } else if (v1 <= 0) {
            return 0xffffffff;
        }
        v2 = (struct s_1402c7190_32 *)sub_1402c7060((void *)a1 + 16, local_18, a2);
        v3 = v2->f0x8_64;
        v4 = a1->f0x8_64;
        if (v4 >= v3) {
            if (v4 > v3) {
                return v1;
            }
            v5 = v2->f0x0_64;
            v6 = a1->f0x0_64;
            if (v6 >= v5) {
                return v6 > v5 ? v1 : 0;
            }
        }
        return -v1;
    }
    v7 = v1 * a1->f0x0_64;
    if (v7 <= a2) {
        return (uint32_t)(v7 >= a2) - 1;
    }
    return 1;
}
