/* sub_14196de40 @ 0x14196de40
 * source (likely, from 2 reporter calls): ..\..\common\src\utils\PxcGenericCache.cpp:24-36
 * 97 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196de65 sub_1417dc600
 *   0x14196de8b sub_1417dc5f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a5cf8 "..\\..\\common\\src\\utils\\PxcGenericCache.cpp"
 * interface:
 *   signature: i8@rax sub_14196de40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196ddd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14196de40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196de40_0) == 24, "");

// 0x14196de40 sub_14196de40 (97 bytes)
// likely: the result (heuristic)
int8_t sub_14196de40(struct s_14196de40_0 *a1, uint32_t a2)
{
    if (a1->f0x10_64 != 0) {
        sub_1417dc600();
        a1->f0x10_64 = 0;
    }
    a1->f0x0_32 = a2;
    a1->f0x4_32 = 0;
    a1->f0x10_64 = sub_1417dc5f0(a2, "..\\..\\common\\src\\utils\\PxcGenericCache.cpp", 36) /* likely */;
    return 1;
}
