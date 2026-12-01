/* sub_141002eb0 @ 0x141002eb0
 * 377 bytes, 19 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141002ed2 (indirect)
 *   0x141002ee5 (indirect)
 *   0x141002ef4 sub_140fa4d30
 *   0x141002f0f void AK::MemoryMgr::Free(int, void*)
 *   0x141002f32 void AK::MemoryMgr::Free(int, void*)
 *   0x141002f51 void AK::MemoryMgr::Free(int, void*)
 *   0x141002f89 sub_140fa4d30
 *   0x141002f92 class_141f172f8::~class_141f172f8
 *   0x14100300f void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b960 g_141f1b960 stored
 * interface:
 *   signature: void sub_141002eb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141002eb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[104];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[32];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002eb0_1) == 208, "");

struct s_141002eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141002eb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002eb0_0) == 16, "");

struct s_141002eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28672];
    uint64_t f0x7000_64; /* struct s_141002eb0_32 * */
    uint32_t f0x7008_32;
    uint8_t _pad_0x700c[4];
    uint64_t f0x7010_64; /* struct s_141002eb0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002eb0_32) == 28696, "");

// 0x141002eb0 sub_141002eb0 (377 bytes)
// likely: that there is no result (heuristic)
void sub_141002eb0(struct s_141002eb0_0 *a1, struct s_141002eb0_1 *a2)
{
    uint64_t v1, v2, v6, v7;
    struct s_141002eb0_32 *v3, *v4, *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = VCALL(&a2->f0x20_64, 7)((void *)a2 + 32) /* likely */;
    sub_140fa4d30((void *)a2 + 32, VCALL(&a2->f0x20_64, 6)((void *)a2 + 32, &shadow_0) /* likely */, (uint8_t)v1);
    if (a2->f0x90_64 != 0) {
        a2->f0x98_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a2->f0x90_64 = 0;
        a2->f0x9c_32 = 0;
    }
    a2->f0x18_64 = 0;
    if (a2->f0x0_64 != 0) {
        a2->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a2->f0x0_64 = 0;
        a2->f0xc_32 = 0;
    }
    if (a2->f0xc0_64 != 0) {
        a2->f0xc8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a2->f0xc0_64 = 0;
        a2->f0xcc_32 = 0;
    }
    a2->f0x20_64 = (uint64_t)&g_141f1b960;
    shadow_0 = 0x20000000000000;
    sub_140fa4d30((void *)a2 + 32, &shadow_0, 1);
    class_141f172f8__dtor((struct class_141f172f8 *)&a2->f0x20_64);
    v2 = (uint64_t)&a1->f0x8_64;
    v3 = NULL;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v5 = v3;
            v3 = v4;
            break;
        }
        v5 = v3;
        v3 = v4;
        if ((uint64_t)a2 >= (uint64_t)v3 && (uint64_t)a2 < (uint64_t)&v3->f0x7000_64) break;
        v2 = (uint64_t)&v3->f0x7000_64;
    }
    v6 = v3->f0x7010_64;
    if (v6 != 0) {
        a2->f0x0_64 = v6;
        v3->f0x7010_64 = (uint64_t)a2;
    } else {
        v3->f0x7010_64 = (uint64_t)a2;
        a2->f0x0_64 = 0;
    }
    v3->f0x7008_32 = v3->f0x7008_32 + 1;
    if (v3->f0x7008_32 != 128) {
        return;
    }
    v7 = v3->f0x7000_64;
    if ((uint64_t)v3 != a1->f0x8_64) {
        v5->f0x7000_64 = v7;
    } else {
        a1->f0x8_64 = v7;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    return;
}
