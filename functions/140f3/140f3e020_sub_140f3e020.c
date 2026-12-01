/* sub_140f3e020 @ 0x140f3e020
 * 370 bytes, 17 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3e05d sub_14038e7a0
 *   0x140f3e06e strlen (import)
 *   0x140f3e0b3 (indirect)
 *   0x140f3e0e4 memcpy (import)
 *   0x140f3e0f8 sub_1402d7bd0
 *   0x140f3e11e sub_140324c10
 *   0x140f3e12f (indirect)
 *   0x140f3e161 sub_14038f780
 *   0x140f3e171 __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140f3e020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3e020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3e020_0) == 16, "");

// 0x140f3e020 sub_140f3e020 (370 bytes)
// likely: the result (heuristic)
uint64_t sub_140f3e020(struct s_140f3e020_0 *a1, void *a2)
{
    void *v1, *v6;
    uint64_t v2, v4, v7, v11, v12, v13;
    int32_t v3, v5, v9, v10, v14;
    uint32_t v8;
    uint8_t local_e8[32];
    uint8_t local_c8[128];
    uint64_t local_48;

    if (a1->f0x8_32 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_e8;
    }
    sub_14038e7a0(local_c8, a2);
    v1 = (void *)local_48;
    v2 = strlen(v1) /* likely */;
    v3 = a1->f0x8_32 - 1;
    if (v3 >= 0) {
        v4 = (int64_t)v3 << 3;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(v4 + a1->f0x0_64);
            v7 = VCALL(v6, 2)(v6, v1, (uint32_t)v2) /* likely */;
            if ((uint32_t)v7 != 0) goto continue_b11;
            v8 = a1->f0x8_32;
            v9 = v8 - v5 - 1;
            v10 = v9 > 0 ? 1 : v9;
            if (v10 != 0) {
                v11 = a1->f0x0_64;
                memcpy(v11 + v4, v11 + ((int64_t)(int32_t)(v8 - v10) << 3), (int64_t)v10 << 3) /* likely */;
            }
            a1->f0x8_32 = a1->f0x8_32 - 1;
            v12 = sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 8);
            if ((uint32_t)v12 != a1->f0xc_32) {
                a1->f0xc_32 = v12;
                v13 = a1->f0x0_64;
                if (v13 != 0 || (int32_t)v12 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                }
            }
            v7 = VCALL(v6, 0)(v6, 1) /* likely */;
        continue_b11:
            v14 = v5 - 1;
            v4 = v4 - 8;
            v5 = v14;
        } while (v5 > -1);
        v1 = (void *)local_48;
        v2 = v7;
    }
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
        if (local_48 == (uint64_t)local_c8) {
            v2 = (uint64_t)local_c8;
        } else {
            v2 = sub_14038f780();
        }
    }
    return v2;
}
