/* sub_14055f4c0 @ 0x14055f4c0
 * 382 bytes, 12 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c5410, unwind sub_1419c5440
 * calls:
 *   0x14055f522 sub_140324c10
 *   0x14055f534 memcpy (import)
 *   0x14055f54b sub_1403e1370
 *   0x14055f586 sub_1402d86e0
 *   0x14055f5d1 sub_1403e1ee0
 *   0x14055f5e4 sub_1403e1ee0
 *   0x14055f5fb sub_1403dff00
 *   0x14055f60b sub_1403e0310
 *   0x14055f621 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14055f4c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14055f4c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f4c0_2) == 52, "");

struct s_14055f4c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f4c0_1) == 12, "");

struct s_14055f4c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1403e6d20_0 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f4c0_0) == 32, "");

struct s_14055f4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f4c0_32) == 28, "");

struct s_1403e6d20_0; /* likely: accessed elsewhere (types.h) */

// 0x14055f4c0 sub_14055f4c0 (382 bytes)
// likely: the result (heuristic)
struct s_14055f4c0_0 *sub_14055f4c0(struct s_14055f4c0_0 *a1, struct s_14055f4c0_1 *a2, struct s_14055f4c0_2 *a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v13;
    int32_t v4, v12;
    uint32_t v14;
    bool v15;
    void *v16;
    uint8_t local_308[96];
    uint8_t local_2a8[656];

    v1 = (uint64_t)local_2a8 & 0xffffffffffffffc0;
    v2 = v1 + 640;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_308;
    *(ptr_u *)(v1 + 48) = a1;
    v3 = v1 + 40;
    *(ptr_u *)v3 = a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    if ((void *)a1 != a2) {
        v4 = a2->f0x8_32;
        if (v4 >= 1) {
            a1->f0xc_32 = v4;
            v5 = sub_140324c10(0, (uint32_t)v4, 8) /* likely */;
            a1->f0x0_64 = v5;
            memcpy(v5, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32) /* likely */;
            a1->f0x8_32 = a2->f0x8_32;
        }
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v6 = v1 + 64;
    sub_1403e76a0(v6);
    *(ptr_u *)v1 = (void *)a3 + 8;
    v7 = v1 + 8;
    *(uint32_u *)v7 = 0;
    v8 = v1 + 12;
    *(uint32_u *)v8 = 1;
    v9 = v1 + 16;
    *(ptr_u *)v9 = (void *)a3 + 24;
    v10 = v1 + 24;
    *(uint32_u *)v10 = 0xffffffff;
    v11 = v1 + 28;
    *(uint32_u *)v11 = 0;
    *(uint32_u *)(v1 + 32) = 0;
    if (a3->f0x30_32 == 0) {
        v12 = 0;
    L_b5:
        if (v12 < 0 || v12 >= *(int32_u *)(*(uint64_u *)v9 + 24)) {
            a1->f0x10_32 = *(uint32_u *)sub_1403dff00(v6, v3);
            a1->f0x18_64 = sub_1403e0310(a1->f0x0_64, a1->f0x8_32);
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_308) /* likely */;
            return a1;
        }
        v13 = *(uint64_u *)*(uint64_u *)v1 + (int64_t)v12 * 40;
        v14 = *(uint32_u *)(v13 + 8);
        v15 = v14 == 0;
        if (v15) {
            v16 = (void *)&g_141a682c0;
        } else {
            v16 = *(ptr_u *)v13;
        }
        sub_1403e1ee0(v6, v16, (v15 ? 0 : v14 - 1) << 1);
        sub_1403e1ee0(v6, v13 + 16, 12);
        *(uint32_u *)v10 = *(uint32_u *)v10 & ~*(uint32_u *)v8;
    }
    sub_1402d86e0(v7);
    v12 = *(uint32_u *)v11;
    goto L_b5;
}
