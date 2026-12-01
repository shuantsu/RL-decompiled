/* sub_1416e1270 @ 0x1416e1270
 * 127 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e12d8 memcpy (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416e1270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e1270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1270_0) == 24, "");

// 0x1416e1270 sub_1416e1270 (127 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e1270(struct s_1416e1270_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7;
    uint64_t v2, v3, v4, v5, v6, v8;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a1->f0x10_64;
    if (v2 <= v3) {
        v4 = 0xffffffffffffffff;
        do {
            v4 = v4 + 1;
        } while (*(uint8_t *)(v1 + v4) != 0);
        v5 = v3 - v2;
        if (v5 >= v4) {
            return 0;
        }
        v6 = v4 - v5;
        v7 = v1 + v5;
    } else {
        v6 = v2 - v3;
        v7 = a4 + v3;
    }
    v8 = v6 > a3 ? a3 : v6;
    memcpy(a2, v7, v8) /* likely */;
    a1->f0x10_64 = a1->f0x10_64 + v8;
    return v8;
}
