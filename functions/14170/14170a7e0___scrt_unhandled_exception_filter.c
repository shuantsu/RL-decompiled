/* __scrt_unhandled_exception_filter @ 0x14170a7e0
 * name: __scrt_unhandled_exception_filter (library signature, likely: MSVC 14.44 msvcrt)
 * library signature: code
 * 99 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a829 __current_exception (import)
 *   0x14170a835 __current_exception_context (import)
 *   0x14170a83d terminate (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax __scrt_unhandled_exception_filter(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170a7e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14170a7e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14170a7e0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170a7e0_0) == 16, "");

struct s_14170a7e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170a7e0_32) == 36, "");

// 0x14170a7e0 __scrt_unhandled_exception_filter (99 bytes)
// likely: the result (heuristic)
int32_t __scrt_unhandled_exception_filter(struct s_14170a7e0_0 *a1)
{
    struct s_14170a7e0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14170a7e0_32 *)a1->f0x0_64;
    if (v1->f0x0_32 != 0xe06d7363 || v1->f0x18_32 != 4) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0x19930520 || v2 + 0xe66cfadf < 2 || v2 == 0x1994000) {
        *(ptr_u *)__current_exception(a1, v2) /* likely */ = v1;
        v3 = a1->f0x8_64;
        *(uint64_u *)__current_exception_context() /* likely */ = v3;
        terminate() /* likely */;
        __trap("bp");
    }
    return 0;
}
