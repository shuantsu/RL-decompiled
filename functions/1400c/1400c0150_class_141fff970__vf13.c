/* class_141fff970::vf13 @ 0x1400c0150
 * name: class_141fff970::vf13 (vtable); C name class_141fff970__vf13
 * 305 bytes, 15 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c0290
 * calls:
 *   0x1400c016f sub_1400b62d0
 *   0x1400c0261 free (import)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * class: class_141fff970 (slot 13, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 13 of 0x141fff970 vtable_141fff970 [code]
 *   slot 13 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: i32@rax class_141fff970__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r14, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff970; /* likely: a class, its layout is in types.h */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

// 0x1400c0150 class_141fff970__vf13 (305 bytes)
// likely: the result (heuristic)
int32_t class_141fff970__vf13(struct class_141fff970 *this, struct s_14009f190_1 *a2)
{
    uint64_t r14; // = r14 at entry
    uint64_t v1, v3, v5, v6, v7, v9, v10;
    void *v2, *v8, *v11;
    uint32_t v4;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    sub_1400b62d0(&local_60, a2, (void *)this + 24);
    v1 = local_48;
    v2 = (void *)local_40;
    v3 = v1;
    for (;;) {
        if (v3 == 0) {
            v4 = 0;
            break;
        }
        v5 = v3 - 1;
        if (*(uint64_u *)(v2 + (v3 << 3) - 8) != 0) {
            if ((uint32_t)v5 == 0) {
                v4 = (r14 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v2 == 1);
                break;
            }
            v4 = 0;
            break;
        }
        v3 = v5;
    }
    local_60 = (uint64_t)&g_141fff7e0;
    v6 = local_50;
    v7 = v6 < v1 ? v6 : v1;
    if (v7 == 0) {
        free(v2, v6) /* likely */;
        return v4;
    }
    v8 = v2 + (v7 << 3);
    v6 = v7 & 7;
    if (v6 == 0) {
        v9 = v7;
    } else {
        v10 = 0;
        do {
            v8 = v8 - 8;
            *(uint64_u *)v8 = 0;
            v10 = v10 + 1;
        } while (v6 != v10);
        v9 = v7 - v10;
    }
    if (v7 - 1 >= 7) {
        v6 = 0;
        do {
            v11 = v8 + (v6 << 3);
            *(uint64_u *)(v11 - 8) = 0;
            *(uint64_u *)(v11 - 16) = 0;
            *(uint64_u *)(v11 - 24) = 0;
            *(uint64_u *)(v11 - 32) = 0;
            *(uint64_u *)(v11 - 40) = 0;
            *(uint64_u *)(v11 - 48) = 0;
            *(uint64_u *)(v11 - 56) = 0;
            *(uint64_u *)(v11 - 64) = 0;
            v6 = v6 - 8;
        } while (-v9 != v6);
    }
    free(v2, v6) /* likely */;
    return v4;
}
