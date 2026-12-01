/* sub_140fac970 @ 0x140fac970
 * 199 bytes, 17 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fac9a3 sub_141000440
 *   0x140fac9e1 sub_14100bb40
 *   0x140fac9f4 (indirect)
 *   0x140fac9fe void AK::MemoryMgr::Free(int, void*)
 *   0x140faca1c sub_140faca90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518370 g_142518370 arg
 * interface:
 *   signature: void sub_140fac970(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fac970_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fac970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fac970_33 * */
    uint8_t _pad_0x10[136];
    uint64_t f0x98_64; /* struct s_140fac970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac970_0) == 160, "");

struct s_140fac970_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141000440_0 * */
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac970_32) == 101, "");

struct s_140fac970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac970_33) == 96, "");

struct s_141000440_0; /* likely: accessed elsewhere (types.h) */

// 0x140fac970 sub_140fac970 (199 bytes)
// likely: that there is no result (heuristic)
void sub_140fac970(struct s_140fac970_0 *a1)
{
    struct s_140fac970_32 *v1, *v2;
    uint32_t v3, v5;
    uint8_t v4;
    struct s_140fac970_33 *v6;

    v1 = (struct s_140fac970_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    sub_141000440(v1->f0x8_64, *(uint64_u *)(a1->f0x8_64 + 88));
    v2 = (struct s_140fac970_32 *)a1->f0x98_64;
    v3 = v2->f0x60_32;
    if (v3 > 1) {
        v4 = 1;
    } else if (v2->f0x64_8 == 0) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    v5 = v3 - 1;
    v2->f0x60_32 = v5;
    if (v3 == 1) {
        sub_14100bb40(v2);
    } else if (v4 != 0 && v5 <= 1 && v2->f0x64_8 != 0) {
        sub_14100bb40(v2);
    }
    if (v2->f0x60_32 == 0) {
        VCALL(v2, 0)(v2, 0) /* likely */;
        AK__MemoryMgr__Free(4) /* likely */;
    }
    v6 = (struct s_140fac970_33 *)a1->f0x8_64;
    a1->f0x98_64 = 0;
    sub_140faca90(&g_142518370, v6->f0x58_64);
    return;
}
