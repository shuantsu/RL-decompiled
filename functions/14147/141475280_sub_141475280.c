/* sub_141475280 @ 0x141475280
 * 526 bytes, 16 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414753f1 sub_141403de0
 *   0x14147547e __security_check_cookie
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142012cb8 g_142012cb8 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_141475280(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141475280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141475280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475280_0) == 32, "");

struct s_141475280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475280_32) == 40, "");

// 0x141475280 sub_141475280 (526 bytes)
// likely: the result (heuristic)
int32_t sub_141475280(struct s_141475280_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v18;
    uint32_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v19;
    uint8_t v7, v20;
    uint64_t v14, v21;
    uint32_t local_48;

    v1 = *(ptr_u *)(a1->f0x18_64 + 32);
    v2 = a2 + ((uint32_t)((*(uint8_t *)((a2 & 0xfff) + *(uint64_u *)(v1 + ((uint64_t)a2 >> 12 << 3))) & 1) != 0) + 1);
    v3 = v2 + ((uint32_t)((*(uint8_t *)((v2 & 0xfff) + *(uint64_u *)(v1 + ((uint64_t)v2 >> 12 << 3))) & 1) != 0) + 1);
    v4 = v3 + ((uint32_t)((*(uint8_t *)((v3 & 0xfff) + *(uint64_u *)(v1 + ((uint64_t)v3 >> 12 << 3))) & 1) != 0) + 1);
    v5 = v4 + ((uint32_t)((*(uint8_t *)((v4 & 0xfff) + *(uint64_u *)(v1 + ((uint64_t)v4 >> 12 << 3))) & 1) != 0) + 1);
    v6 = *(ptr_u *)(a1->f0x18_64 + 32);
    v7 = *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)v5 >> 12 << 3)) + (v5 & 0xfff));
    if ((v7 & 1) != 0) {
        v8 = v5 + 1;
        v9 = 2;
        v10 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)v8 >> 12 << 3)) + (v8 & 0xfff)) << 7) | ((uint32_t)v7 >> 1);
    } else {
        v9 = 1;
        v10 = (uint32_t)v7 >> 1;
    }
    v11 = v5 + v9;
    if (v10 == 0) {
        return v11;
    }
    do {
        v12 = v11 + ((uint32_t)((*(uint8_t *)((v11 & 0xfff) + *(uint64_u *)(v1 + ((uint64_t)v11 >> 12 << 3))) & 1) != 0) + 1);
        v13 = v12 + ((uint32_t)((*(uint8_t *)((v12 & 0xfff) + *(uint64_u *)(v1 + ((uint64_t)v12 >> 12 << 3))) & 1) != 0) + 1);
        v14 = sub_141403de0((void *)a1 + 24, v13, &local_48);
        v15 = local_48;
        v11 = v13 + (uint32_t)v14;
        if (((uint8_t)v15 & 1) != 0) goto continue_b13;
        v16 = v15 >> 1;
        if (v16 == 0) {
            v17 = v16;
        } else {
            v18 = *(ptr_u *)(a1->f0x18_64 + 32);
            v19 = v16;
            for (;;) {
                v17 = v19 - 1;
                v20 = *(uint8_t *)(g_142012cb8 + ((uint32_t)*(uint8_t *)((v11 & 0xfff) + *(uint64_u *)(v18 + ((uint64_t)v11 >> 12 << 3))) & 0xf));
                if (v20 == 0) goto continue_14147544e;
                v21 = v20;
                do {
                    v21 = v21 - 1;
                } while (v21 != 0);
            continue_14147544e:
                v11 = v11 + 1 + v20;
                if (v19 != 1) {
                    v19 = v17;
                } else {
                    break;
                }
            }
        }
        local_48 = v17 - 1;
    continue_b13:
        v10 = v10 - 1;
    } while (v10 != 0);
    return v11;
}
