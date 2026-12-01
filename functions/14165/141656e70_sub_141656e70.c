/* sub_141656e70 @ 0x141656e70
 * 191 bytes, 20 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141656f03 sub_141543270
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141656e70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141656e70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656e70_1) == 24, "");

// 0x141656e70 sub_141656e70 (191 bytes)
// likely: the result (heuristic)
void *sub_141656e70(void *a1, struct s_141656e70_1 *a2)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v5, v6, v9;
    int32_t v4;
    void *v7;

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 - 11 > 4) {
        v2 = 0;
    } else {
        v3 = a2->f0x10_64;
        if (v3 == 0) {
            v2 = 0;
        } else {
            if (v1 == 11) {
                v4 = 6;
            } else if (v1 == 12) {
                v4 = 0;
            } else if (v1 == 13) {
                v4 = 2;
            } else if (v1 == 14) {
                v4 = 4;
            } else {
                v4 = 0xffffffff;
            }
            v2 = v4 | v3;
        }
    }
    v5 = *(uint64_u *)a1;
    if (v2 == v5) {
        return a1;
    }
    if (v5 != 0) {
        v6 = v5 & 0xfffffffffffffff9;
        if (((uint8_t)v6 & 1) == 0) {
            v7 = (void *)(v6 + 32);
            v8 = *(uint32_u *)v7;
            if ((v8 & 0x3fffff) != 0) {
                *(uint32_u *)v7 = v8 - 1;
                sub_141543270(v6);
            }
        } else {
            *(uint64_u *)a1 = (uint64_t)(*(uint32_u *)a1 & 6) - 1 + v6;
        }
    }
    *(uint64_u *)a1 = v2;
    if (v2 != 0) {
        v9 = (v2 & 0xfffffffffffffff8) + 32;
        *(uint32_u *)v9 = (*(uint32_u *)v9 + 1) & 0x8fbfffff;
    }
    return a1;
}
