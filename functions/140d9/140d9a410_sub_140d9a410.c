/* sub_140d9a410 @ 0x140d9a410
 * 65 bytes, 9 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9a434 sub_1403ae8f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140d9a410(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9a410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[12];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a410_0) == 101, "");

// 0x140d9a410 sub_140d9a410 (65 bytes)
// likely: the result (heuristic)
int8_t sub_140d9a410(struct s_140d9a410_0 *a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + 1;
    if ((v1 & 0xfffffffffffffffe) == 0) {
        return 0;
    }
    if (a1->f0x50_64 != 0) {
        v1 = sub_1403ae8f0(a1);
        if ((uint32_t)v1 != 0 && a1->f0x64_8 == 2) {
            return 1;
        }
    }
    return 0;
}
