/* sub_1400c6c30 @ 0x1400c6c30
 * 344 bytes, 8 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c6d90, unwind sub_1400c6e10
 * calls:
 *   0x1400c6c61 sub_1400857c0
 *   0x1400c6cd6 free (import)
 *   0x1400c6cde sub_140092130
 *   0x1400c6d54 sub_14008fb20
 *   0x1400c6d66 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400c6d81 _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200057e "FilterWithBufferedInput: invalid buffer size"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_1400c6c30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c6c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[15];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6c30_0) == 96, "");

struct s_1400c6c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6c30_32) == 144, "");

// 0x1400c6c30 sub_1400c6c30 (344 bytes)
// likely: that there is no result (heuristic)
void sub_1400c6c30(struct s_1400c6c30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_1400c6c30_32 *v3;
    uint64_t local_a0;
    uint8_t local_60;
    uint128_t local_50;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a5;
    sub_1400857c0(a1, 0);
    a1->f0x18_64 = v1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint64_u *)a1 = 0x141c3c118;
    *(uint64_u *)((void *)a1 + 8) = 0x141c3c300;
    a1->f0x30_64 = a2;
    a1->f0x38_64 = a3;
    a1->f0x40_64 = a4;
    a1->f0x48_8 = 0;
    a1->f0x58_64 = 0xffffffffffffffff;
    local_40 = (uint64_t)a1;
    *(uint128_u *)((void *)a1 + 96) = 0;
    if (a2 == -1 || a3 == 0 || a4 == -1) {
        local_50 = u128(0xf, 0x0);
        local_60 = 0;
        sub_14008fb20(&local_60, 44, __noarg, "FilterWithBufferedInput: invalid buffer size") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_a0, 1, &local_60);
        local_a0 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_a0, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    if (a2 == 0) {
        v2 = 0;
    } else {
        free(0, u128(0x141c3c300, 0x141c3c118)) /* likely */;
        v2 = sub_140092130(a2) /* likely */;
    }
    v3 = (struct s_1400c6c30_32 *)local_40;
    v3->f0x68_64 = v2;
    v3->f0x60_64 = a2;
    v3->f0x58_64 = 0xffffffffffffffff;
    v3->f0x70_64 = 1;
    v3->f0x78_64 = a2;
    v3->f0x80_64 = 0;
    v3->f0x88_64 = v2;
    return;
}
