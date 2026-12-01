/* sub_1403ca4f0 @ 0x1403ca4f0
 * 213 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ca535 memset (import)
 *   0x1403ca53a GetCurrentProcessId (import)
 *   0x1403ca54f sub_140324cb0
 *   0x1403ca560 OpenEventW (import)
 *   0x1403ca571 SetEvent (import)
 *   0x1403ca57a CloseHandle (import)
 *   0x1403ca584 CloseHandle (import)
 *   0x1403ca5a9 (indirect)
 *   0x1403ca5b7 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b76008 u"dualmode_die_event%d"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1403ca4f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ca4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca4f0_0) == 48, "");

// 0x1403ca4f0 sub_1403ca4f0 (213 bytes)
// likely: the result (heuristic)
uint64_t sub_1403ca4f0(struct s_1403ca4f0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    void *v5;
    uint8_t local_838[32];
    uint16_t local_818;
    uint8_t local_816[2046];

    if (a1->f0x18_64 == -1) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_838;
    }
    local_818 = 0;
    memset(local_816, 0, 2046) /* likely */;
    sub_140324cb0(&local_818, u"dualmode_die_event%d", (uint32_t)GetCurrentProcessId() /* likely */) /* likely */;
    v1 = OpenEventW(2, 0, &local_818) /* likely */;
    if (v1 != 0) {
        SetEvent(v1) /* likely */;
        CloseHandle(v1) /* likely */;
    }
    v2 = CloseHandle(a1->f0x18_64) /* likely */;
    v3 = a1->f0x20_32;
    a1->f0x18_64 = 0xffffffffffffffff;
    v4 = v3 & 1;
    if (v4 != 0) {
        v5 = (void *)a1->f0x28_64;
        v2 = VCALL(v5, 4)(v5, v4) /* likely */;
    }
    return v2;
}
