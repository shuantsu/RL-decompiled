/* sub_1403c68c0 @ 0x1403c68c0
 * 402 bytes, 11 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c68fa sub_1403cf530
 *   0x1403c692b _Mtx_lock (import)
 *   0x1403c6969 sub_1403ddfe0
 *   0x1403c69a6 sub_14038f5c0
 *   0x1403c6a0b _Mtx_unlock (import)
 *   0x1403c6a14 _Cnd_signal (import)
 *   0x1403c6a36 void std::_Throw_Cpp_error(int) (import)
 *   0x1403c6a41 sub_1403de380
 *   0x1403c6a4c void std::_Throw_Cpp_error(int) (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b79000 g_141b79000 read|addr|indexed 4
 *   0x141b795f8 g_141b795f8 stored
 * interface:
 *   signature: void sub_1403c68c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c68c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c68c0_0) == 32, "");

struct s_1403c68c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c68c0_32) == 1348, "");

struct class_141b795f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x100_8 */

// 0x1403c68c0 sub_1403c68c0 (402 bytes)
// likely: that there is no result (heuristic)
void sub_1403c68c0(struct s_1403c68c0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v10, *v12;
    uint64_t v2, v4, v9, v11, v13, v14;
    struct s_1403c68c0_32 *v3;
    struct class_141b795f8 *v15;
    uint8_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;

    v1 = (void *)a1->f0x0_64;
    *(uint32_u *)local_38 = a2;
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)local_28 = a1->f0x8_64;
    *(uint64_u *)&local_28[8] = a1->f0x10_64;
    v2 = a1->f0x18_64;
    local_18 = v2;
    v3 = (struct s_1403c68c0_32 *)sub_1403cf530();
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    v4 = *(uint32_u *)(g_141b79000 + ((uint64_t)*(uint32_u *)v1 << 2));
    v3->f0x540_32 = v3->f0x540_32 + 1;
    v5 = (void *)v3 + v4 * 224;
    if ((uint32_t)_Mtx_lock(v5, v4, __noarg, __noarg, v5, 0) /* likely */ != 0) {
        std__Throw_Cpp_error(5) /* likely */;
        __trap("bp");
    }
    v6 = v5 + 76;
    if (*(uint32_u *)v6 == 0x7fffffff) {
        *(uint32_u *)v6 = 0x7ffffffe;
        std__Throw_Cpp_error(6) /* likely */;
    } else {
        local_40 = 1;
        v7 = v5 + 200;
        v8 = v5 + 184;
        if (*(uint64_u *)v8 <= *(uint64_u *)v7 + 1) {
            sub_1403ddfe0(v5 + 168, 1);
        }
        v9 = *(uint64_u *)v8 - 1;
        v10 = v5 + 192;
        *(uint64_u *)v10 = *(uint64_u *)v10 & v9;
        v11 = *(uint64_u *)v10 + *(uint64_u *)v7;
        v12 = v5 + 176;
        v13 = (v11 & v9) << 3;
        if (*(uint64_u *)(*(uint64_u *)v12 + v13) == 0) {
            v14 = sub_14038f5c0(264) /* likely */;
            *(uint64_u *)(*(uint64_u *)v12 + v13) = v14;
        }
        v15 = *(ptr_u *)(*(uint64_u *)v12 + (((*(uint64_u *)v8 - 1) & v11) << 3));
        *(uint128_u *)((void *)v15 + 8) = *(uint128_u *)local_38;
        *(uint128_u *)((void *)v15 + 24) = *(uint128_u *)local_28;
        v15->f0x28_64 = v2;
        v15->vt = (void *)&g_141b795f8;
        v15->f0x100_8 = 1;
        *(uint64_u *)v7 = *(uint64_u *)v7 + 1;
        if (v5 != NULL) {
            _Mtx_unlock(v5, v15) /* likely */;
            _Cnd_signal(v5 + 80) /* likely */;
            return;
        }
    }
    sub_1403de380(1);
    std__Throw_Cpp_error(5) /* likely */;
    __trap("bp");
}
