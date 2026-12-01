/* sub_1403c7180 @ 0x1403c7180
 * 230 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c71af sub_14038f5c0
 *   0x1403c71eb _beginthreadex (import)
 *   0x1403c7204 terminate (import)
 *   0x1403c722a _Thrd_detach (import)
 *   0x1403c724d void std::_Throw_Cpp_error(int) (import)
 *   0x1403c7260 void std::_Throw_Cpp_error(int) (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b79000 g_141b79000 read|addr|indexed 4
 * interface:
 *   signature: void sub_1403c7180(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c7180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c7180_32) == 16, "");

// 0x1403c7180 sub_1403c7180 (230 bytes)
// likely: that there is no result (heuristic)
void sub_1403c7180(void *a1, uint32_t a2)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    void *v3, *v7, *v9;
    struct s_1403c7180_32 *v5;
    uint128_t v8;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2;
    v2 = *(uint32_u *)(g_141b79000 + (v1 << 2));
    v3 = *(ptr_u *)a1;
    v4 = v1 * 224 + (uint64_t)v3;
    *(ptr_u *)(v4 + 208) = v3;
    v5 = (struct s_1403c7180_32 *)sub_14038f5c0(16) /* likely */;
    if (v5 != NULL) {
        v5->f0x0_64 = v4;
        v5->f0x8_32 = v2;
        v5->f0xc_32 = 63;
    }
    shadow_0 = (uint64_t)v5;
    v6 = _beginthreadex(0, 0, sub_1403c58a0, v5, 0, &local_18[8]) /* likely */;
    *(uint64_u *)local_18 = v6;
    if (v6 != 0) {
        v7 = (void *)(v4 + 160);
        if (*(uint32_u *)v7 != 0) {
            terminate() /* likely */;
            __trap("bp");
        }
        v8 = *(uint128_u *)local_18;
        v9 = (void *)(v4 + 152);
        *(uint128_u *)v9 = v8;
        if (*(uint32_u *)v7 != 0) {
            *(uint128_u *)local_18 = v8;
            if ((uint32_t)_Thrd_detach(local_18) /* likely */ == 0) {
                *(uint128_u *)v9 = 0;
                return;
            }
        }
        std__Throw_Cpp_error(1) /* likely */;
    }
    *(uint32_u *)&local_18[8] = 0;
    std__Throw_Cpp_error(6) /* likely */;
    __trap("bp");
}
