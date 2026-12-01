/* sub_14196ddf0 @ 0x14196ddf0
 * source (likely, from 1 reporter call): ..\..\common\src\utils\PxcGenericCache.cpp:24
 * 60 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196de18 sub_1417dc600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a5cf8 "..\\..\\common\\src\\utils\\PxcGenericCache.cpp"
 * interface:
 *   signature: void sub_14196ddf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196ddf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196ddf0_0) == 24, "");

// 0x14196ddf0 sub_14196ddf0 (60 bytes)
// likely: that there is no result (heuristic)
void sub_14196ddf0(struct s_14196ddf0_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x10_64 != 0) {
        sub_1417dc600();
        a1->f0x10_64 = 0;
    }
    return;
}
