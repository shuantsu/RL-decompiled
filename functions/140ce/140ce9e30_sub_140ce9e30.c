/* sub_140ce9e30 @ 0x140ce9e30
 * 432 bytes, 27 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce9e90 sub_140cf07f0
 *   0x140ce9eaf (indirect)
 *   0x140ce9ebf class_14200d2d0::class_14200d2d0
 *   0x140ce9ed8 sub_14135f700
 *   0x140ce9ef3 (indirect)
 *   0x140ce9f25 sub_140cf0190
 *   0x140ce9f44 sub_141392f00
 *   0x140ce9f52 sub_14137b5a0
 *   0x140ce9f93 sub_140324820
 *   0x140ce9fb5 sub_140324820
 *   0x140ce9fc3 __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141dfbc70 u"GFxUI"
 *   0x141dfbc80 u"FontLib"
 *   0x141dfbc90 u"FontLib"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_140ce9e30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce9e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[696];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[4];
    uint64_t f0x320_64; /* struct class_3739 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9e30_0) == 808, "");

struct class_14200d2d0; /* likely: a class, its layout is in types.h */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ce9e30 sub_140ce9e30 (432 bytes)
// likely: the result (heuristic)
uint64_t sub_140ce9e30(struct s_140ce9e30_0 *a1)
{
    uint64_t v1, v7, v9, v10, v15, v16, v17, v18, v19;
    void *v2;
    struct class_14200d2d0 *v3;
    struct class_14200d2d0 *v4, *v5;
    int32_t v6, v8, v13, v14;
    struct s_14137b5a0_0 *v11;
    bool v12;
    uint8_t local_98[48];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[40];

    if (a1->f0x318_32 != 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_98;
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    if ((uint32_t)sub_140cf07f0(&local_68, u"FontLib", u"FontLib", u"GFxUI", 0) == 0) {
        v1 = *(uint32_u *)local_60;
    } else {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (struct class_14200d2d0 *)VCALL(v2, 10)(v2, 32, 0) /* likely */;
        local_58 = (uint64_t)v3;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct class_14200d2d0 *)class_14200d2d0__ctor(v3);
        }
        v5 = (struct class_14200d2d0 *)a1->f0x320_64;
        if (v5 != NULL) {
            sub_14135f700(v5);
        }
        a1->f0x320_64 = (uint64_t)v4;
        VCALL(&a1->f0x58_64, 2)((void *)a1 + 88, 17, v4) /* likely */;
        v6 = *(uint32_u *)local_60;
        if (v6 < 1) {
            v1 = (uint32_t)v6;
        } else {
            v7 = 0;
            v8 = 0;
            do {
                v9 = v7 + local_68;
                if (*(uint32_u *)(v9 + 8) == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = *(uint64_u *)v9;
                }
                v11 = (struct s_14137b5a0_0 *)sub_140cf0190(a1, v10, local_50) /* likely */;
                local_58 = (uint64_t)v11;
                v12 = v11 == NULL;
                if (!v12) {
                    sub_141392f00(a1->f0x320_64, v11, 0);
                }
                if (!v12) {
                    sub_14137b5a0(v11);
                }
                v13 = v8 + 1;
                v14 = *(uint32_u *)local_60;
                v7 = v7 + 16;
                v8 = v13;
            } while (v8 < v14);
            v1 = (uint32_t)v14;
        }
    }
    a1->f0x318_32 = 1;
    if ((int32_t)v1 >= 1) {
        v15 = 0;
        v16 = (int32_t)v1;
        do {
            v17 = local_68 + v15;
            *(uint64_u *)(v17 + 8) = 0;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                v1 = sub_140324820(v18) /* likely */;
                *(uint64_u *)v17 = 0;
            }
            v15 = v15 + 16;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    *(uint64_u *)local_60 = 0;
    v19 = local_68;
    if (v19 != 0) {
        v1 = sub_140324820(v19) /* likely */;
    }
    return v1;
}
