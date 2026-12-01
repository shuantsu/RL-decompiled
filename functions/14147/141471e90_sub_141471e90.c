/* sub_141471e90 @ 0x141471e90
 * 262 bytes, 10 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141471ebb sub_141403de0
 *   0x141471f84 __security_check_cookie
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142012cb8 g_142012cb8 read|addr|indexed 1
 * class: class_142016120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141471e90(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141471e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141471e90_32) == 40, "");

// 0x141471e90 sub_141471e90 (262 bytes)
// likely: the result (heuristic)
int32_t sub_141471e90(struct class_142016120 *this, uint32_t a2)
{
    uint64_t v1, v9, v10, v11, v12, v13;
    uint32_t v2, v4, v5, v8;
    void *v3;
    uint8_t v6, v7;
    uint32_t local_38;
    uint8_t local_30;
    uint8_t local_2f[15];

    v1 = a2 + (uint32_t)sub_141403de0((void *)this + 24, a2, &local_38);
    v2 = local_38 >> 1;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(this->f0x18_64 + 32);
    v4 = v2;
    v5 = 0;
    do {
        v6 = *(uint8_t *)(((uint32_t)v1 & 0xfff) + *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v1 >> 12 << 3)));
        local_30 = v6;
        v7 = *(uint8_t *)(g_142012cb8 + ((uint32_t)v6 & 0xf));
        if (v7 != 0) {
            v8 = v1 + 1;
            v9 = (uint64_t)local_2f;
            v10 = v7;
            do {
                *(uint8_t *)v9 = *(uint8_t *)((v8 & 0xfff) + *(uint64_u *)(v3 + ((uint64_t)v8 >> 12 << 3)));
                v8 = v8 + 1;
                v9 = v9 + 1;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        v11 = (uint64_t)v7 + 1;
        if ((uint32_t)v11 == 0) goto continue_b8;
        v12 = (uint64_t)&local_30;
        v13 = v11;
        do {
            v5 = (v5 * 33) ^ *(uint8_t *)v12;
            v12 = v12 + 1;
            v13 = v13 - 1;
        } while (v13 != 0);
    continue_b8:
        v1 = (uint32_t)v1 + (uint32_t)v11;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v5;
}
