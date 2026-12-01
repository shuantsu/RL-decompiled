/* sub_141472980 @ 0x141472980
 * 423 bytes, 18 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414729b2 sub_141403de0
 *   0x1414729c4 sub_141403de0
 *   0x141472ae9 memcmp (import)
 *   0x141472b0f __security_check_cookie
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142012cb8 g_142012cb8 read|addr|indexed 1
 * interface:
 *   signature: i8@rax sub_141472980(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141472980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141472980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472980_0) == 32, "");

struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141472980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472980_32) == 40, "");

struct s_141472980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141472980_33) == 40, "");

// 0x141472980 sub_141472980 (423 bytes)
// likely: the result (heuristic)
int8_t sub_141472980(struct s_141472980_0 *a1, uint32_t a2, struct class_142016120 *a3, uint32_t a4)
{
    uint64_t v1, v8, v12, v13, v18, v19;
    void *v2, *v5, *v6;
    uint32_t v3, v4, v7, v11, v14, v17, v20;
    uint8_t v9, v10, v15, v16;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70;
    uint8_t local_6f[15];
    uint8_t local_60;
    uint8_t local_5f[15];

    v1 = a2 + (uint32_t)sub_141403de0((void *)a1 + 24, a2, &local_78);
    v2 = (void *)sub_141403de0((void *)a3 + 24, a4, &local_74);
    v3 = local_78;
    if (v3 == local_74) {
        v4 = v3 >> 1;
        if (v4 == 0) {
            return 1;
        }
        v5 = *(ptr_u *)(a1->f0x18_64 + 32);
        v6 = *(ptr_u *)(a3->f0x18_64 + 32);
        v7 = v4;
        v8 = (uint32_t)(a4 + (uint64_t)v2);
        for (;;) {
            v9 = *(uint8_t *)(((uint32_t)v1 & 0xfff) + *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v1 >> 12 << 3)));
            local_60 = v9;
            v10 = *(uint8_t *)(g_142012cb8 + ((uint32_t)v9 & 0xf));
            if (v10 != 0) {
                v11 = v1 + 1;
                v12 = (uint64_t)local_5f;
                v13 = v10;
                do {
                    *(uint8_t *)v12 = *(uint8_t *)((v11 & 0xfff) + *(uint64_u *)(v5 + ((uint64_t)v11 >> 12 << 3)));
                    v11 = v11 + 1;
                    v12 = v12 + 1;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
            v14 = (uint32_t)v10 + 1;
            v15 = *(uint8_t *)(((uint32_t)v8 & 0xfff) + *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v8 >> 12 << 3)));
            local_70 = v15;
            v2 = (void *)(uint64_t)((uint32_t)v15 & 0xf);
            v16 = *(uint8_t *)(g_142012cb8 + (uint64_t)v2);
            if (v16 != 0) {
                v17 = v8 + 1;
                v18 = (uint64_t)local_6f;
                v19 = v16;
                do {
                    v2 = *(ptr_u *)(v6 + ((uint64_t)v17 >> 12 << 3));
                    *(uint8_t *)v18 = *(uint8_t *)(v2 + (v17 & 0xfff));
                    v17 = v17 + 1;
                    v18 = v18 + 1;
                    v19 = v19 - 1;
                } while (v19 != 0);
            }
            v20 = (uint32_t)v16 + 1;
            if (v14 != v20) break;
            v2 = (void *)memcmp(&local_60, &local_70, v14) /* likely */;
            if ((uint32_t)(uint64_t)v2 != 0) break;
            if (v7 == 1) {
                return 1;
            }
            v1 = (uint32_t)v1 + v14;
            v7 = v7 - 1;
            v8 = (uint32_t)v8 + v20;
        }
        return 0;
    }
    return 0;
}
