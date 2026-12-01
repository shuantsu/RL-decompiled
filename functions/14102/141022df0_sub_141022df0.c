/* sub_141022df0 @ 0x141022df0
 * 310 bytes, 11 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141022e25 void AK::MemoryMgr::Free(int, void*)
 *   0x141022eab wcslen (import)
 *   0x141022ebd void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141022ed1 wcslen (import)
 *   0x141022ee1 wcslen (import)
 *   0x141022ef6 wcsncpy_s (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141022df0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i8 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe9ee0_1 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141022df0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141022df0_0) == 28, "");

// 0x141022df0 sub_141022df0 (310 bytes)
// likely: that there is no result (heuristic)
void sub_141022df0(struct s_141022df0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2;
    uint32_t v3, v4, v5, v6;
    uint64_t v7, v8;
    void *v9;

    v1 = a7;
    v2 = a8;
    v3 = a6;
    v4 = a5;
    if ((a1->f0xc_32 & 0x400) != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x10_64 = 0;
    }
    a1->f0xc_32 = a1->f0xc_32 & 0xfffff000;
    a1->f0x0_32 = 0;
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_32 = 0;
    v5 = a1->f0xc_32;
    a1->f0x10_64 = 0;
    a1->f0xc_32 = v5 & 0xfffffb7f;
    if (a2 == 0) {
        return;
    }
    a1->f0x4_32 = v4;
    a1->f0x18_32 = a3;
    a1->f0x0_32 = a2;
    a1->f0x8_32 = 0;
    v6 = ((((v3 & 0x1f) << 2) ^ (v5 & 0xfffffb00)) & 0xfffff4ff) | ((((uint32_t)v1 << 1) | v2) << 8) | 0x80;
    a1->f0xc_32 = v6;
    if (a4 == 0) {
        return;
    }
    v7 = wcslen(a4, v6) /* likely */;
    v8 = v7 + 1;
    v9 = (void *)AK__MemoryMgr__Malloc(0, v8 << 1) /* likely */;
    a1->f0x10_64 = (uint64_t)v9;
    if (v9 != NULL) {
        if (v7 >= wcslen(a4) /* likely */ + 1) {
            v7 = wcslen(a4) /* likely */ + 1;
        }
        wcsncpy_s(v9, v8, a4, v7) /* likely */;
        *(uint16_u *)(v9 + (v7 << 1)) = 0;
        a1->f0xc_32 = a1->f0xc_32 | 0x400;
    }
    return;
}
