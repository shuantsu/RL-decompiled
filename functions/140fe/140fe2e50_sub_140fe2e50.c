/* sub_140fe2e50 @ 0x140fe2e50
 * 234 bytes, 17 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe2e76 EnterCriticalSection (import)
 *   0x140fe2ede sub_140fe1bf0
 *   0x140fe2efe memmove (import)
 *   0x140fe2f0e sub_140fe1bf0
 *   0x140fe2f19 LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe2e50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe1bf0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fe2e50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2e50_0) == 12, "");

struct s_140fe2e50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[48];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* struct s_140fe2e50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2e50_32) == 112, "");

// 0x140fe2e50 sub_140fe2e50 (234 bytes)
// likely: that there is no result (heuristic)
void sub_140fe2e50(struct s_140fe2e50_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v5, *v7, *v8;
    uint32_t v2, v6;
    uint64_t v3, v9;
    struct s_140fe2e50_32 *v4;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        v3 = __clobbered_rdx;
        LeaveCriticalSection(v1, v3, __noarg, v2) /* likely */;
        return;
    }
    v3 = a2 % v2;
    v4 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
    if (v4 != NULL) {
        while (v4->f0x4c_32 != a2) {
            v4 = (struct s_140fe2e50_32 *)v4->f0x68_64;
            if (v4 == NULL) break;
        }
    }
    if (v4 == NULL) {
        LeaveCriticalSection(v1, v3, __noarg, v2) /* likely */;
        return;
    }
    v5 = (void *)v4->f0x10_64;
    v6 = v4->f0x18_32;
    v7 = v5 + ((uint64_t)v6 << 3);
    if (v5 == v7) {
        sub_140fe1bf0(a1, a2, v4);
        return;
    }
    v8 = v5;
    while (*(uint64_u *)v8 != (uint64_t)a3) {
        v8 = v8 + 8;
        if (v8 == v7) {
            sub_140fe1bf0(a1, a2, v4);
            return;
        }
    }
    v9 = (uint64_t)v5 + ((uint64_t)(v6 - 1) << 3);
    if ((uint64_t)v8 < v9) {
        memmove(v8, v8 + 8, (uint32_t)(v9 - (uint64_t)v8) & 0xfffffff8, v2) /* likely */;
    }
    v4->f0x18_32 = v4->f0x18_32 - 1;
    sub_140fe1bf0(a1, a2, v4);
    return;
}
