/* sub_1400d7a30 @ 0x1400d7a30
 * 142 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d7ac0
 * calls:
 *   0x1400d7a8b sub_14008fb20
 *   0x1400d7a9c class_141c3bf80::class_141c3bf80 (2)
 *   0x1400d7ab7 _CxxThrowException (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420021f1 "ByteQueue: size specified for UndoLazyPut is too large"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_1400d7a30(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d7a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7a30_0) == 72, "");

// 0x1400d7a30 sub_1400d7a30 (142 bytes)
// likely: that there is no result (heuristic)
void sub_1400d7a30(struct s_1400d7a30_0 *a1, uint64_t a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t v1;
    uint64_t local_78;
    uint8_t local_38;
    uint128_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = a1->f0x40_64;
    if (v1 < a2) {
        local_28 = u128(0xf, 0x0);
        local_38 = 0;
        sub_14008fb20(&local_38, 54, r8, "ByteQueue: size specified for UndoLazyPut is too large") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_78, 1, &local_38);
        local_78 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_78, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    a1->f0x40_64 = v1 - a2;
    return;
}
