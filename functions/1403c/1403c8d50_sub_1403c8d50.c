/* sub_1403c8d50 @ 0x1403c8d50
 * 192 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c8d8d memset (import)
 *   0x1403c8d92 GetCurrentProcessId (import)
 *   0x1403c8da7 sub_140324cb0
 *   0x1403c8dcd CreateFileW (import)
 *   0x1403c8ddf SetStdHandle (import)
 *   0x1403c8dfa __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b75fe0 u"\\\\.\\pipe\\%dcout"
 * interface:
 *   signature: i8@rax sub_1403c8d50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c8d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8d50_0) == 32, "");

// 0x1403c8d50 sub_1403c8d50 (192 bytes)
// likely: the result (heuristic)
int8_t sub_1403c8d50(struct s_1403c8d50_0 *a1)
{
    uint64_t v1;
    uint16_t local_818;
    uint8_t local_816[2046];

    if (a1->f0x18_64 == -1) {
        local_818 = 0;
        memset(local_816, 0, 2046) /* likely */;
        sub_140324cb0(&local_818, u"\\\\.\\pipe\\%dcout", (uint32_t)GetCurrentProcessId() /* likely */) /* likely */;
        v1 = CreateFileW(&local_818, 0x40000000, 0, 0, 3, 0, 0) /* likely */;
        a1->f0x18_64 = v1;
        SetStdHandle(0xfffffff5, v1) /* likely */;
    }
    return a1->f0x18_64 != -1;
}
