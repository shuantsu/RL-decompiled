/* sub_140eeb0e0 @ 0x140eeb0e0
 * 98 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeb11b sub_140ea1680
 *   0x140eeb125 sub_140eeaeb0
 *   0x140eeb135 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: void sub_140eeb0e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eeb0e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140eeb0e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb0e0_0) == 208, "");

struct s_140eeb0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb0e0_32) == 468, "");

// 0x140eeb0e0 sub_140eeb0e0 (98 bytes)
// likely: that there is no result (heuristic)
void sub_140eeb0e0(struct s_140eeb0e0_0 *a1)
{
    struct s_140eeb0e0_32 *v1;
    uint8_t local_b8[160];

    v1 = (struct s_140eeb0e0_32 *)a1->f0xc8_64;
    if (v1 != NULL) {
        if (v1->f0x1d0_32 == 3) {
            sub_140ea1680(local_b8, a1, (void *)v1 + 456);
            sub_140eeaeb0(local_b8);
        }
    }
    return;
}
