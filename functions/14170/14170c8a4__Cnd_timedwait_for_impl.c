/* _Cnd_timedwait_for_impl @ 0x14170c8a4
 * name: _Cnd_timedwait_for_impl (library signature, likely: MSVC 14.44 msvcprt)
 * library signature: code
 * 151 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170c8d1 GetTickCount64 (import)
 *   0x14170c8f2 SleepConditionVariableSRW (import)
 *   0x14170c901 GetTickCount64 (import)
 *   0x14170c914 GetCurrentThreadId (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax _Cnd_timedwait_for_impl(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170c8a4_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170c8a4_1) == 80, "");

// 0x14170c8a4 _Cnd_timedwait_for_impl (151 bytes)
// likely: the result (heuristic)
int32_t _Cnd_timedwait_for_impl(uint64_t a1, struct s_14170c8a4_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v3, v5;
    bool v2;
    uint32_t v4;

    v1 = a3;
    v2 = a4 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v3 = GetTickCount64() /* likely */;
    }
    a2->f0x4c_32 = a2->f0x4c_32 - 1;
    a2->f0x48_32 = 0xffffffff;
    if ((uint32_t)SleepConditionVariableSRW(a1 + 8, (void *)a2 + 16, v1, 0) /* likely */ != 0) {
        v4 = 0;
    } else if (v2) {
        v4 = 2;
    } else if (GetTickCount64() /* likely */ - v3 < v1) {
        v4 = 0;
    } else {
        v4 = 2;
    }
    v5 = GetCurrentThreadId() /* likely */;
    a2->f0x4c_32 = a2->f0x4c_32 + 1;
    a2->f0x48_32 = v5;
    return v4;
}
