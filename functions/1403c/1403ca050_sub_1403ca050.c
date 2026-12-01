/* sub_1403ca050 @ 0x1403ca050
 * 318 bytes, 18 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ca09b sub_1402d7bd0
 *   0x1403ca0bd sub_140324c10
 *   0x1403ca0d9 memset (import)
 *   0x1403ca13b (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: i32@rax sub_1403ca050(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ca050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca050_0) == 16, "");

struct s_1403ca050_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca050_32) == 24, "");

// 0x1403ca050 sub_1403ca050 (318 bytes)
// likely: the result (heuristic)
int32_t sub_1403ca050(struct s_1403ca050_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3;
    int32_t v2, v4, v5, v6;
    uint64_t v7, v8, v9, v10, v11, v13;
    struct s_1403ca050_32 *v12;

    v1 = *(uint32_u *)&g_1424f1f68;
    v2 = a1->f0x8_32;
    v3 = a3 <= v1 ? a3 : v1;
    v4 = v3 - a2;
    v5 = a1->f0xc_32;
    v6 = v2 + v4;
    a1->f0x8_32 = v6;
    if (v6 > v5) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
        a1->f0xc_32 = v7;
        v8 = a1->f0x0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    memset(a1->f0x0_64 + ((int64_t)v2 << 3), 0, (int64_t)v4 << 3) /* likely */;
    if (a2 >= v3) {
        return 0;
    }
    v9 = (uint64_t)a2 << 3;
    v10 = 0;
    v11 = v4;
    do {
        v12 = *(ptr_u *)(v9 + *(uint64_u *)&g_1424f1f60);
        if (v12 == NULL) goto continue_b15;
        if ((v12->f0x10_32 >> 14) & 1) {
            *(ptr_u *)(a1->f0x0_64 + (v10 << 3)) = v12;
            v10 = (uint32_t)v10 + 1;
        } else {
            if ((uint32_t)VCALL(v12, 14)(v12) /* likely */ != 0) {
                v12->f0x10_64 = v12->f0x10_64 | 0x2000000000000000;
            }
            v13 = v12->f0x10_64;
            if ((a4 & v13) == 0 || (v13 & 0x2000000000000000) != 0) {
                v12->f0x10_64 = v13 | 0x200000000;
            } else {
                *(ptr_u *)(a1->f0x0_64 + (v10 << 3)) = v12;
                v10 = (uint32_t)v10 + 1;
            }
        }
    continue_b15:
        v9 = v9 + 8;
        v11 = v11 - 1;
    } while (v11 != 0);
    return v10;
}
