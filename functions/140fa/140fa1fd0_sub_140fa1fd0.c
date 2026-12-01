/* sub_140fa1fd0 @ 0x140fa1fd0
 * 113 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa200e sub_140fa2580
 *   0x140fa202e sub_140fa1d70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fa1fd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1fd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1fd0_0) == 24, "");

struct s_140fa1fd0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1fd0_1) == 16, "");

// 0x140fa1fd0 sub_140fa1fd0 (113 bytes)
// likely: the result (heuristic)
struct s_140fa1fd0_1 *sub_140fa1fd0(struct s_140fa1fd0_0 *a1, struct s_140fa1fd0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_140fa2580(v1, a1->f0x10_32, 1);
        v2 = a1->f0x14_32;
        shadow_0 = a1->f0x0_64;
        a1->f0x0_64 = 0xffffffffffffffff;
        sub_140fa1d70(a2, &shadow_0, v2);
        return a2;
    }
    a2->f0x0_32 = 52;
    a2->f0x8_64 = 0xffffffffffffffff;
    return a2;
}
