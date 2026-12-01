/* sub_140ff6c60 @ 0x140ff6c60
 * 295 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff6c86 EnterCriticalSection (import)
 *   0x140ff6cf5 sub_140ff7060
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ff6c60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff6c60_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140ff6c60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ff6c60_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff6c60_0) == 16, "");

struct s_140ff6c60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff6c60_32) == 16, "");

// 0x140ff6c60 sub_140ff6c60 (295 bytes)
// likely: that there is no result (heuristic)
void sub_140ff6c60(struct s_140ff6c60_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    struct s_140ff6c60_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7;
    bool v8;
    uint8_t local_18[16];

    v1 = (void *)a1 + 32;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_140ff6c60_32 *)a1->f0x0_64;
    v3 = a1->f0x8_32;
    *(uint32_u *)local_18 = a2;
    *(ptr_u *)&local_18[8] = a3;
    v4 = (uint64_t)v3 * 48 + (uint64_t)v2;
    if ((uint64_t)v2 != v4) {
        while (v2->f0x0_32 != a2 || v2->f0x8_64 != (uint64_t)a3) {
            v2 = (void *)v2 + 48;
            if ((uint64_t)v2 == v4) break;
        }
    }
    if (((uint64_t)v2 == v4 ? 0 : (uint64_t)v2 + 16) != 0) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v5 = a1->f0xc_32;
    if (v3 >= v5) {
        if ((uint8_t)sub_140ff7060(a1, v5 == 0 ? 1 : (v5 >> 1) + v5) == 0) {
            LeaveCriticalSection(v1) /* likely */; return;
        }
    }
    if (v3 >= a1->f0xc_32) {
        LeaveCriticalSection(v1) /* likely */; return;
    }
    v6 = a1->f0x8_32;
    a1->f0x8_32 = v6 + 1;
    v7 = (uint64_t)v6 * 48 + a1->f0x0_64;
    v8 = v7 == 0;
    if (!v8) {
        *(uint32_u *)(v7 + 24) = 0xffffffff;
        *(uint32_u *)(v7 + 28) = 0x3f800000;
        *(uint32_u *)(v7 + 32) = 0xffffffff;
        *(uint32_u *)(v7 + 36) = 1;
    }
    if (!v8) {
        *(uint128_u *)v7 = *(uint128_u *)local_18;
        *(uint32_u *)(v7 + 24) = 0xffffffff;
        *(uint32_u *)(v7 + 28) = 0x3f800000;
        *(uint32_u *)(v7 + 32) = 0xffffffff;
        *(uint32_u *)(v7 + 36) = 1;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
