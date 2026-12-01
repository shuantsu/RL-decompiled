/* class_141b54c48::vf90 @ 0x1403d2bd0
 * name: class_141b54c48::vf90 (vtable); C name class_141b54c48__vf90
 * 309 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d2bf5 sub_1403ddde0
 *   0x1403d2c09 sub_1402e3790
 *   0x1403d2c11 wcslen (import)
 *   0x1403d2c40 sub_1403d9be0
 *   0x1403d2c57 sub_140324820
 *   0x1403d2c6c sub_1402e3790
 *   0x1403d2c74 wcslen (import)
 *   0x1403d2ca9 sub_140324c10
 *   0x1403d2cd4 memcpy (import)
 *   0x1403d2ce7 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b54c48 (slot 90, overrides class_141a8bc00::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: i64@rax class_141b54c48__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403d2bd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2bd0_2) == 16, "");

struct class_141b54c48; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d2bd0 class_141b54c48__vf90 (309 bytes)
// likely: the result (heuristic)
uint64_t class_141b54c48__vf90(struct class_141b54c48 *this, void *a2, struct s_1403d2bd0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1;
    uint64_t v2, v4, v5;
    int32_t v3, v6;
    uint64_t local_18;
    uint8_t local_10[8];

    if ((uint32_t)sub_1403ddde0(this, a4, a6) == 0) {
        return 0;
    }
    if ((a4 & 2) != 0) {
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        if (a7 == 1) {
            sub_1402e3790(&local_18, a2);
            v1 = a2 + ((int64_t)(int32_t)wcslen(a2) /* likely */ << 1);
        } else {
            v1 = (void *)sub_1403d9be0(a2, &local_18, 0);
            if (v1 == NULL) {
                v2 = local_18;
                if (v2 == 0) {
                    return 0;
                }
                sub_140324820(v2) /* likely */;
                return 0;
            }
        }
        if ((void *)a3 != &local_18) {
            v3 = *(uint32_u *)local_10;
            a3->f0xc_32 = v3;
            a3->f0x8_32 = v3;
            v4 = a3->f0x0_64;
            if (v4 != 0 || v3 >= 1) {
                v5 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
                a3->f0x0_64 = v5;
            } else {
                v5 = 0;
            }
            v6 = a3->f0x8_32;
            if (v6 != 0) {
                memcpy(v5, v3 != 0 ? local_18 : (uint64_t)&g_141a682c0, (int64_t)v6 << 1) /* likely */;
            }
        }
        if (local_18 != 0) {
            sub_140324820(local_18) /* likely */;
        }
    } else {
        sub_1402e3790(a3, a2);
        v1 = a2 + ((int64_t)(int32_t)wcslen(a2) /* likely */ << 1);
    }
    return (uint64_t)v1;
}
