/* sub_140f7ce70 @ 0x140f7ce70
 * 154 bytes, 12 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7ce8e sub_140f7dca0
 *   0x140f7cede memset (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f7ce70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9ca10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f7ce70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7ce70_0) == 64, "");

// 0x140f7ce70 sub_140f7ce70 (154 bytes)
// likely: the result (heuristic)
uint64_t sub_140f7ce70(struct s_140f7ce70_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    if (a2 > a1->f0x30_64 - a1->f0x38_64) {
        sub_140f7dca0(a1, a2);
    }
    v1 = a1->f0x30_64;
    v2 = v1 - a2;
    a1->f0x30_64 = v2;
    if (a2 == 0) {
        return 0;
    }
    if (a2 < 16) {
        v3 = 0;
    } else if (v2 > (uint64_t)&a1->f0x30_64 || v1 - 1 < (uint64_t)&a1->f0x30_64) {
        v4 = a2 & 0xfffffffffffffff0;
        v3 = 0;
        do {
            v3 = v3 + 16;
        } while (v3 < v4);
        memset(v2, 0, v4) /* likely */;
        if (v3 >= a2) {
            return v3;
        }
    } else {
        v3 = 0;
    }
    do {
        *(uint8_t *)(v3 + a1->f0x30_64) = 0;
        v3 = v3 + 1;
    } while (v3 < a2);
    return v3;
}
