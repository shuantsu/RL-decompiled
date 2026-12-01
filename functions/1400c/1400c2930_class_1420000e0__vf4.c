/* class_1420000e0::vf4 @ 0x1400c2930
 * name: class_1420000e0::vf4 (vtable); C name class_1420000e0__vf4
 * 355 bytes, 17 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c2aa0, unwind sub_1400c2b80
 * calls:
 *   0x1400c294e class_141fff7e0::class_141fff7e0 (2)
 *   0x1400c297e sub_1400a1ae0
 *   0x1400c2a51 free (import)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_1420000e0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: i64@rax class_1420000e0__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420000e0; /* likely: a class, its layout is in types.h */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400c2930 class_1420000e0__vf4 (355 bytes)
// likely: the result (heuristic)
struct s_1400a1ae0_0 *class_1420000e0__vf4(struct class_1420000e0 *this, struct s_14009f190_1 *a2)
{
    uint32_t v1;
    void *v2, *v9, *v10, *v15;
    uint64_t v3, v4, v6, v7, v8, v11, v12, v13, v14;
    struct s_1400a1ae0_0 *v5;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_2((struct class_141fff7e0 *)&local_60, a2);
    v1 = local_38;
    if (v1 == 1) {
        local_38 = 1 - v1;
    } else {
        v2 = (void *)local_40;
        if (*(uint64_u *)v2 == 0) {
            v3 = local_48;
            while (v3 != 0) {
                v4 = v3 - 1;
                if (*(uint64_u *)(v2 + (v3 << 3) - 8) != 0) {
                    if ((uint32_t)v4 == -1) break;
                    local_38 = 1 - v1;
                    break;
                }
                v3 = v4;
            }
        } else {
            local_38 = 1 - v1;
        }
    }
    v5 = (struct s_1400a1ae0_0 *)sub_1400a1ae0((void *)this + 72, &local_60);
    local_60 = (uint64_t)&g_141fff7e0;
    v6 = local_50;
    v7 = local_48;
    v8 = v6 < v7 ? v6 : v7;
    v9 = (void *)local_40;
    if (v8 == 0) {
        free(v9) /* likely */;
        return v5;
    }
    v10 = v9 + (v8 << 3);
    v11 = v8 & 7;
    if (v11 == 0) {
        v12 = v8;
    } else {
        v13 = 0;
        do {
            v10 = v10 - 8;
            *(uint64_u *)v10 = 0;
            v13 = v13 + 1;
        } while (v11 != v13);
        v12 = v8 - v13;
    }
    if (v8 - 1 >= 7) {
        v14 = 0;
        do {
            v15 = v10 + (v14 << 3);
            *(uint64_u *)(v15 - 8) = 0;
            *(uint64_u *)(v15 - 16) = 0;
            *(uint64_u *)(v15 - 24) = 0;
            *(uint64_u *)(v15 - 32) = 0;
            *(uint64_u *)(v15 - 40) = 0;
            *(uint64_u *)(v15 - 48) = 0;
            *(uint64_u *)(v15 - 56) = 0;
            *(uint64_u *)(v15 - 64) = 0;
            v14 = v14 - 8;
        } while (-v12 != v14);
    }
    free(v9) /* likely */;
    return v5;
}
