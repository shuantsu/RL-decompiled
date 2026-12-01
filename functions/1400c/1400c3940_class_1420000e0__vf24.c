/* class_1420000e0::vf24 @ 0x1400c3940
 * name: class_1420000e0::vf24 (vtable); C name class_1420000e0__vf24
 * 276 bytes, 9 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c3a60, unwind sub_1400c3b40
 * calls:
 *   0x1400c3964 sub_1400b41f0
 *   0x1400c3973 sub_1400a1ae0
 *   0x1400c3a41 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_1420000e0 (slot 24, introduced)
 * vtable slots:
 *   slot 24 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: i64@rax class_1420000e0__vf24(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420000e0::vf25 at 0x1400e3a0c, through class_1420000e0::vf24
 */
struct class_1420000e0; /* likely: a class, its layout is in types.h */

struct s_1400b2c20_2; /* likely: accessed elsewhere (types.h) */

struct s_1400b2c20_3; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400c3940 class_1420000e0__vf24 (276 bytes)
// likely: the result (heuristic)
struct s_1400a1ae0_0 *class_1420000e0__vf24(struct class_1420000e0 *this, struct s_1400b2c20_2 *a2, struct s_1400b2c20_3 *a3)
{
    struct s_1400a1ae0_0 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10;
    void *v5, *v6, *v11;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    sub_1400b41f0(a2, &local_60, a3);
    v1 = (struct s_1400a1ae0_0 *)sub_1400a1ae0((void *)this + 72, &local_60);
    local_60 = (uint64_t)&g_141fff7e0;
    v2 = local_50;
    v3 = local_48;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_40;
    if (v4 == 0) {
        free(v5) /* likely */;
        return v1;
    }
    v6 = v5 + (v4 << 3);
    v7 = v4 & 7;
    if (v7 == 0) {
        v8 = v4;
    } else {
        v9 = 0;
        do {
            v6 = v6 - 8;
            *(uint64_u *)v6 = 0;
            v9 = v9 + 1;
        } while (v7 != v9);
        v8 = v4 - v9;
    }
    if (v4 - 1 >= 7) {
        v10 = 0;
        do {
            v11 = v6 + (v10 << 3);
            *(uint64_u *)(v11 - 8) = 0;
            *(uint64_u *)(v11 - 16) = 0;
            *(uint64_u *)(v11 - 24) = 0;
            *(uint64_u *)(v11 - 32) = 0;
            *(uint64_u *)(v11 - 40) = 0;
            *(uint64_u *)(v11 - 48) = 0;
            *(uint64_u *)(v11 - 56) = 0;
            *(uint64_u *)(v11 - 64) = 0;
            v10 = v10 - 8;
        } while (-v8 != v10);
    }
    free(v5) /* likely */;
    return v1;
}
