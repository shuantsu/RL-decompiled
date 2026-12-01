/* sub_1403da330 @ 0x1403da330
 * 347 bytes, 11 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403da344 sub_1403cf530
 *   0x1403da370 _Mtx_lock (import)
 *   0x1403da3ae sub_1403ddfe0
 *   0x1403da3f3 sub_14038f5c0
 *   0x1403da444 _Mtx_unlock (import)
 *   0x1403da44d _Cnd_signal (import)
 *   0x1403da46f void std::_Throw_Cpp_error(int) (import)
 *   0x1403da47a sub_1403de380
 *   0x1403da485 void std::_Throw_Cpp_error(int) (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b79620 g_141b79620 stored
 * interface:
 *   signature: void sub_1403da330(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403c8790_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403da330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403da330_32) == 1348, "");

struct class_141b79620; /* likely: a class, its layout is in types.h; fields used here: f0x100_8 */

// 0x1403da330 sub_1403da330 (347 bytes)
// likely: that there is no result (heuristic)
void sub_1403da330(uint64_t a1, uint32_t a2)
{
    struct s_1403da330_32 *v1;
    void *v2, *v3, *v4, *v5, *v7, *v10;
    uint64_t v6, v8, v9, v11;
    struct class_141b79620 *v12;
    uint8_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_1403da330_32 *)sub_1403cf530();
    *(uint64_u *)local_18 = a1;
    *(uint32_u *)&local_18[8] = a2;
    v1->f0x540_32 = v1->f0x540_32 + 1;
    v2 = (void *)v1 + (uint64_t)a2 * 224;
    if ((uint32_t)_Mtx_lock(v2, __noarg, __noarg, __noarg, v2, 0) /* likely */ != 0) {
        std__Throw_Cpp_error(5) /* likely */;
        __trap("bp");
    }
    v3 = v2 + 76;
    if (*(uint32_u *)v3 == 0x7fffffff) {
        *(uint32_u *)v3 = 0x7ffffffe;
        std__Throw_Cpp_error(6) /* likely */;
    } else {
        local_20 = 1;
        v4 = v2 + 200;
        v5 = v2 + 184;
        if (*(uint64_u *)v5 <= *(uint64_u *)v4 + 1) {
            sub_1403ddfe0(v2 + 168, 1);
        }
        v6 = *(uint64_u *)v5 - 1;
        v7 = v2 + 192;
        *(uint64_u *)v7 = *(uint64_u *)v7 & v6;
        v8 = *(uint64_u *)v7 + *(uint64_u *)v4;
        v9 = (v8 & v6) << 3;
        v10 = v2 + 176;
        if (*(uint64_u *)(v9 + *(uint64_u *)v10) == 0) {
            v11 = sub_14038f5c0(264) /* likely */;
            *(uint64_u *)(v9 + *(uint64_u *)v10) = v11;
        }
        v12 = *(ptr_u *)(*(uint64_u *)v10 + (((*(uint64_u *)v5 - 1) & v8) << 3));
        *(uint128_u *)((void *)v12 + 8) = *(uint128_u *)local_18;
        v12->vt = (void *)&g_141b79620;
        v12->f0x100_8 = 0;
        *(uint64_u *)v4 = *(uint64_u *)v4 + 1;
        if (v2 != NULL) {
            _Mtx_unlock(v2, v12) /* likely */;
            _Cnd_signal(v2 + 80) /* likely */;
            return;
        }
    }
    sub_1403de380(1);
    std__Throw_Cpp_error(5) /* likely */;
    __trap("bp");
}
