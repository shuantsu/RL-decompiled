/* sub_140d9d500 @ 0x140d9d500
 * 423 bytes, 26 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9d539 sub_140876610
 *   0x140d9d586 sub_1405b61e0
 *   0x140d9d592 sub_1405ba710
 *   0x140d9d5da sub_1402d7bd0
 *   0x140d9d5fb sub_140324c10
 *   0x140d9d627 sub_1406b8690
 *   0x140d9d646 sub_1402d7bd0
 *   0x140d9d667 sub_140324c10
 *   0x140d9d685 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e32570 u"Target"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * interface:
 *   signature: i64@rax sub_140d9d500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9d500_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d500_1) == 16, "");

struct class_141e37b28; /* likely: a class, its layout is in types.h */

struct s_140d9d500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d9d500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d500_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d9d500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d9d500_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d500_33) == 136, "");

// 0x140d9d500 sub_140d9d500 (423 bytes)
// likely: the result (heuristic)
struct s_140d9d500_1 *sub_140d9d500(struct class_141e37b28 *a1, struct s_140d9d500_1 *a2)
{
    uint64_t v1, v9, v10, v12, v16, v17, v18;
    int32_t v2, v6, v7, v8, v11, v13, v14, v15;
    struct s_140d9d500_32 *v3;
    void *v4;
    struct s_140d9d500_33 *v5;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)local_28 = 0;
    sub_140876610(a1, &local_30, u"Target");
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_38 = 1;
    if (*(int32_u *)local_28 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)*(uint64_u *)(v1 + local_30);
            if (v3 == NULL) goto continue_b16;
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            v4 = *(ptr_u *)&g_1424f7ea8;
            if (v4 != NULL) {
                v5 = (struct s_140d9d500_33 *)v3->f0x50_64;
                if (v5 == NULL) goto continue_b16;
                while (v5 != v4) {
                    v5 = (struct s_140d9d500_33 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b16;
                }
            }
            v6 = a2->f0x8_32;
            v7 = v6 + 1;
            a2->f0x8_32 = v7;
            v8 = a2->f0xc_32;
            if (v7 > v8) {
                v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
                a2->f0xc_32 = v9;
                v10 = a2->f0x0_64;
                if (v10 != 0 || (int32_t)v9 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a2->f0x0_64 + ((int64_t)v6 << 3)) = v3;
        continue_b16:
            v11 = v2 + 1;
            v1 = v1 + 8;
            v2 = v11;
        } while (v2 < *(int32_u *)local_28);
    }
    if (a2->f0x8_32 == 0) {
        v12 = sub_1406b8690();
        v13 = a2->f0x8_32;
        v14 = v13 + 1;
        a2->f0x8_32 = v14;
        v15 = a2->f0xc_32;
        if (v14 > v15) {
            v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
            a2->f0xc_32 = v16;
            v17 = a2->f0x0_64;
            if (v17 != 0 || (int32_t)v16 >= 1) {
                a2->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a2->f0x0_64 + ((int64_t)v13 << 3)) = v12;
    }
    *(uint64_u *)local_28 = 0;
    v18 = local_30;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return a2;
}
