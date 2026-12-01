/* sub_140a11ea0 @ 0x140a11ea0
 * 229 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a11ed1 TryEnterCriticalSection (import)
 *   0x140a11ee2 EnterCriticalSection (import)
 *   0x140a11f5f sub_140a36840
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a11ea0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a11ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[100];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11ea0_0) == 204, "");

// 0x140a11ea0 sub_140a11ea0 (229 bytes)
// likely: that there is no result (heuristic)
void sub_140a11ea0(struct s_140a11ea0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v9, *v11;
    int32_t v2, v6, v10, v12;
    uint64_t v3, v4, v5, v7;
    uint32_t v8;

    v1 = (void *)a1 + 456;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = a1->f0xc8_32;
    if (v2 < 1) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v3 = a1->f0xc0_64;
    v4 = (v3 == 0 ? (uint64_t)a1 + 96 : 0) | v3;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v5 + v4;
        if (*(uint64_u *)(v7 + 40) != a3 || *(uint64_u *)(v7 + 48) != 0 || *(uint32_u *)(v7 + 56) != a4) goto continue_b8;
        v8 = *(uint32_u *)(v7 + 32);
        if ((int32_t)(v8 + 3) >= (int32_t)a1->f0x58_32) goto continue_b8;
        v9 = (void *)(v5 + 8 + v4);
        v10 = v8 + a2;
        v11 = v9 + 28;
        if (v10 <= *(int32_u *)v11) {
            LeaveCriticalSection(v1) /* likely */; return;
        }
        *(uint32_u *)v11 = v10;
        sub_140a36840(v9, *(uint32_u *)(v9 + 24), (uint32_t)v10, 2);
        LeaveCriticalSection(v1) /* likely */; return;
    continue_b8:
        v12 = v6 + 1;
        v5 = v5 + 96;
        v6 = v12;
    } while (v6 < v2);
    LeaveCriticalSection(v1) /* likely */; return;
}
