/* sub_140da01f0 @ 0x140da01f0
 * 330 bytes, 18 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da022a TryEnterCriticalSection (import)
 *   0x140da0237 EnterCriticalSection (import)
 *   0x140da025e sub_1402d7bd0
 *   0x140da0285 sub_140324c10
 *   0x140da02c4 wcslen (import)
 *   0x140da02ed sub_140324c10
 *   0x140da030c memcpy (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140da01f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da01f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da01f0_0) == 176, "");

// 0x140da01f0 sub_140da01f0 (330 bytes)
// likely: the result (heuristic)
uint64_t sub_140da01f0(struct s_140da01f0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    void *v1, *v10, *v12;
    int32_t v2, v3, v4, v11, v15;
    int64_t v5;
    uint64_t v6, v7, v8, v9, v13, v14;

    v1 = (void *)a1 + 184;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0xa8_32;
    v3 = v2 + 1;
    a1->f0xa8_32 = v3;
    v4 = a1->f0xac_32;
    if (v3 <= v4) {
        v5 = (uint32_t)v4;
        v6 = __clobbered_r8;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 40);
        a1->f0xac_32 = v7;
        v8 = a1->f0xa0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0xa0_64 = sub_140324c10(v8, (uint32_t)(v7 * 5) << 3, 8) /* likely */;
            v5 = __clobbered_rdx;
            v6 = __clobbered_r8;
        } else {
            v5 = __clobbered_rdx;
            v6 = 40;
        }
    }
    v9 = a1->f0xa0_64 + (int64_t)v2 * 40;
    if (v9 == 0) {
        return LeaveCriticalSection(v1) /* likely */;
    }
    *(uint64_u *)v9 = a2;
    *(uint32_u *)(v9 + 8) = a3;
    v10 = (void *)(v9 + 16);
    if (a4 == NULL || *(uint16_u *)a4 == 0) {
        v11 = 0;
    } else {
        v11 = (uint32_t)(wcslen(a4, v5, v6, __noarg, v10) /* likely */ + 1);
    }
    *(uint64_u *)v10 = 0;
    v12 = (void *)(v9 + 24);
    *(uint32_u *)v12 = v11;
    *(uint32_u *)(v9 + 28) = v11;
    v13 = *(uint64_u *)v10;
    if (v13 != 0 || v11 >= 1) {
        v14 = sub_140324c10(v13, (uint32_t)(v11 << 1), 8) /* likely */;
        *(uint64_u *)v10 = v14;
    } else {
        v14 = 0;
    }
    v15 = *(uint32_u *)v12;
    if (v15 != 0) {
        memcpy(v14, a4, (int64_t)v15 << 1) /* likely */;
    }
    *(uint32_u *)(v9 + 36) = 1;
    return LeaveCriticalSection(v1) /* likely */;
}
