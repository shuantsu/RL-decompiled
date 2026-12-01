/* sub_1405726a0 @ 0x1405726a0
 * 241 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405726b9 sub_14055f4c0
 *   0x140572755 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405726a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14055f4c0_2; /* likely: accessed elsewhere (types.h) */

struct s_1405726a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[56];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405726a0_0) == 228, "");

struct s_1405726a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405726a0_32) == 32, "");

struct s_1405726a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405726a0_33) == 80, "");

// 0x1405726a0 sub_1405726a0 (241 bytes)
// likely: the result (heuristic)
void *sub_1405726a0(struct s_1405726a0_0 *a1, struct s_14055f4c0_2 *a2)
{
    struct s_1405726a0_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v11;
    uint32_t v5, v7, v10;
    void *v6, *v8;
    struct s_1405726a0_33 *v9;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_1405726a0_32 *)sub_14055f4c0(&local_28, (void *)a2 + 112, a2);
    v2 = a1->f0xe0_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = a1->f0xd8_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 208 : 0) | v4) + ((((int64_t)v2 - 1) & (int32_t)v1->f0x18_32) << 2));
        if (v5 == -1) {
            v3 = 0xffffffff;
        } else {
            v6 = (void *)a1->f0x98_64;
            v7 = v1->f0x10_32;
            v3 = v5;
            for (;;) {
                v8 = v6 + ((int64_t)v3 << 4);
                v9 = *(ptr_u *)v8;
                if (v9->f0x40_32 == v7 && v9->f0x48_64 == v1->f0x18_64 && v9->f0x38_32 == v1->f0x8_32) break;
                v10 = *(uint32_u *)(v8 + 8);
                if (v10 == -1) {
                    v3 = 0xffffffff;
                    break;
                }
                v3 = v10;
            }
        }
    }
    local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_28 = 0;
    }
    if (v3 == -1) {
        return NULL;
    }
    return *(ptr_u *)(a1->f0x98_64 + ((int64_t)v3 << 4));
}
