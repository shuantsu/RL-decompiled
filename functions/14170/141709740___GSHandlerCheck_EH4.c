/* __GSHandlerCheck_EH4 @ 0x141709740
 * name: __GSHandlerCheck_EH4 (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code and calls, round 4
 * 127 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709773 __GSHandlerCheckCommon
 *   0x14170979f __CxxFrameHandler4 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax __GSHandlerCheck_EH4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141709740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141709740_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141709740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141709740_3) == 64, "");

struct s_141709740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141709740_0) == 8, "");

struct s_141709740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141709740_32) == 8, "");

// 0x141709740 __GSHandlerCheck_EH4 (127 bytes)
// likely: the result (heuristic)
uint64_t __GSHandlerCheck_EH4(struct s_141709740_0 *a1, void *a2, uint64_t a3, struct s_141709740_3 *a4)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(a4->f0x38_64 + 4);
    __GSHandlerCheckCommon(a2, a4, v1);
    if ((*(uint32_u *)v1 & (1 - (int32_t)-(int32_t)(((uint8_t)a1->f0x4_32 & 0x66) != 0))) == 0) {
        v2 = 1;
    } else {
        v2 = __CxxFrameHandler4(a1, a2, a3, a4) /* likely */;
    }
    return v2;
}
