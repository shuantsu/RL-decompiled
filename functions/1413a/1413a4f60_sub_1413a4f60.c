/* sub_1413a4f60 @ 0x1413a4f60
 * 96 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a4f8a EnterCriticalSection (import)
 *   0x1413a4f94 sub_1414468d0
 *   0x1413a4fa3 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413a4f60(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139f2a0_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1413a4f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1414468d0_0 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4f60_0) == 200, "");

struct s_1414468d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413a4f60 sub_1413a4f60 (96 bytes)
// likely: the result (heuristic)
int8_t sub_1413a4f60(struct s_1413a4f60_0 *a1)
{
    uint64_t v1, v2;

    if (((uint8_t)a1->f0x44_32 & 3) == 0 || a1->f0xc0_64 != 0) {
        return 0;
    }
    v1 = a1->f0x50_64 + 136;
    EnterCriticalSection(v1) /* likely */;
    v2 = sub_1414468d0(a1->f0x50_64);
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
