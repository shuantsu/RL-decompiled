/* sub_140da00a0 @ 0x140da00a0
 * 321 bytes, 18 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da00d9 TryEnterCriticalSection (import)
 *   0x140da00e6 EnterCriticalSection (import)
 *   0x140da010d sub_1402d7bd0
 *   0x140da0133 sub_140324c10
 *   0x140da0167 wcslen (import)
 *   0x140da0190 sub_140324c10
 *   0x140da01af memcpy (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140da00a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da00a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da00a0_0) == 304, "");

// 0x140da00a0 sub_140da00a0 (321 bytes)
// likely: the result (heuristic)
uint64_t sub_140da00a0(struct s_140da00a0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v11, *v13;
    int32_t v3, v4, v5, v8, v12, v16;
    int64_t v6;
    uint64_t v7, v9, v10, v14, v15;

    v1 = a5;
    v2 = (void *)a1 + 184;
    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
        EnterCriticalSection(v2) /* likely */;
    }
    v3 = a1->f0x128_32;
    v4 = v3 + 1;
    a1->f0x128_32 = v4;
    v5 = a1->f0x12c_32;
    if (v4 <= v5) {
        v6 = (uint32_t)v5;
        v7 = __clobbered_r8;
    } else {
        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 32);
        a1->f0x12c_32 = v8;
        v9 = a1->f0x120_64;
        if (v9 != 0 || v8 >= 1) {
            a1->f0x120_64 = sub_140324c10(v9, (uint32_t)(v8 << 5), 8) /* likely */;
            v6 = __clobbered_rdx;
            v7 = __clobbered_r8;
        } else {
            v6 = __clobbered_rdx;
            v7 = 32;
        }
    }
    v10 = ((int64_t)v3 << 5) + a1->f0x120_64;
    if (v10 == 0) {
        return LeaveCriticalSection(v2) /* likely */;
    }
    *(uint32_u *)v10 = a2;
    v11 = (void *)(v10 + 8);
    if (a4 == NULL || *(uint16_u *)a4 == 0) {
        v12 = 0;
    } else {
        v12 = (uint32_t)(wcslen(a4, v6, v7, __noarg, v11) /* likely */ + 1);
    }
    *(uint64_u *)v11 = 0;
    v13 = (void *)(v10 + 16);
    *(uint32_u *)v13 = v12;
    *(uint32_u *)(v10 + 20) = v12;
    v14 = *(uint64_u *)v11;
    if (v14 != 0 || v12 >= 1) {
        v15 = sub_140324c10(v14, (uint32_t)(v12 << 1), 8) /* likely */;
        *(uint64_u *)v11 = v15;
    } else {
        v15 = 0;
    }
    v16 = *(uint32_u *)v13;
    if (v16 != 0) {
        memcpy(v15, a4, (int64_t)v16 << 1) /* likely */;
    }
    *(uint32_u *)(v10 + 24) = v1;
    *(uint32_u *)(v10 + 28) = a3;
    return LeaveCriticalSection(v2) /* likely */;
}
