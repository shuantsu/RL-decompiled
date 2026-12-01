/* sub_140c1d9f0 @ 0x140c1d9f0
 * 328 bytes, 20 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1da1c TryEnterCriticalSection (import)
 *   0x140c1da2a EnterCriticalSection (import)
 *   0x140c1da39 sub_140312940
 *   0x140c1da59 sub_1402d9420
 *   0x140c1dab8 _wcsicmp (import)
 *   0x140c1daec sub_140324820
 *   0x140c1db0b LeaveCriticalSection (import)
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d83b18 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_140c1d9f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83b18; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x78_64, f0x80_32 */

struct s_140c1d9f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1d9f0_32) == 12, "");

// 0x140c1d9f0 sub_140c1d9f0 (328 bytes)
// likely: the result (heuristic)
int8_t sub_140c1d9f0(struct class_141d83b18 *this, void *a2, void *a3)
{
    void *v1, *v8;
    struct s_140c1d9f0_32 *v2;
    int32_t v3, v6;
    uint64_t v4, v7, v9, v10, v11, v12, v14, v15;
    uint32_t v5, v13;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this + 8;
    v1 = (void *)this + 16;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = (struct s_140c1d9f0_32 *)sub_140312940(&local_38, a2);
    v3 = this->f0x80_32;
    if (v3 != 0) {
        v4 = this->f0x78_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)this + 112 : 0) | v4) + (((int32_t)sub_1402d9420(v2) & ((int64_t)v3 - 1)) << 2));
        v6 = v5;
        while (v6 != -1) {
            v7 = (int64_t)v6 * 40;
            v8 = (void *)this->f0x38_64;
            if (v2->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = v2->f0x0_64;
            }
            v10 = v7 + (uint64_t)v8;
            if (*(uint32_u *)(v10 + 8) == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v10;
            }
            if ((uint32_t)_wcsicmp(v11, v9) /* likely */ != 0) goto continue_140c1dac2;
            if (v6 == -1) break;
            v12 = this->f0x38_64 + v7;
            goto L_b13;
        continue_140c1dac2:
            v13 = *(uint32_u *)(v7 + this->f0x38_64 + 32);
            v6 = v13;
        }
    }
    v12 = 0;
L_b13:
    v14 = v12 == 0 ? 0 : v12 + 16;
    local_30 = 0;
    v15 = local_38;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_38 = 0;
    }
    if (v14 != 0) {
        *(uint128_u *)a3 = *(uint128_u *)v14;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v14 != 0;
}
