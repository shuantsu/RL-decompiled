/* sub_140e37d30 @ 0x140e37d30
 * 295 bytes, 15 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f69f0
 * calls:
 *   0x140e37da2 sub_1402d7bd0
 *   0x140e37dc2 sub_140324c10
 *   0x140e37e25 sub_1403a6150
 *   0x140e37e39 sub_140e5bdd0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5e0e8 u"None"
 * interface:
 *   signature: i64@rax sub_140e37d30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e37d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37d30_0) == 128, "");

struct s_140e37d30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37d30_32) == 8, "");

// 0x140e37d30 sub_140e37d30 (295 bytes)
// likely: the result (heuristic)
void *sub_140e37d30(struct s_140e37d30_0 *a1, void *a2)
{
    int32_t v1, v5, v8, v9, v10, v11;
    void *v2, *v4, *v7, *v13;
    uint64_t v3, v12;
    int64_t v6;
    struct s_140e37d30_32 *v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x78_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x70_64;
        v3 = *(uint64_u *)a2;
        v4 = v2;
        v5 = 0;
        v6 = 0;
        do {
            if (*(uint64_u *)v4 == v3) {
                v7 = v2 + ((int64_t)v5 << 7);
                if (v7 == NULL) break;
                return v7;
            }
            v6 = v6 + 1;
            v4 = v4 + 128;
            v5 = v5 + 1;
        } while (v6 < v1);
    }
    v8 = a1->f0x78_32;
    v9 = v8 + 1;
    a1->f0x78_32 = v9;
    v10 = a1->f0x7c_32;
    if (v9 > v10) {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 128);
        a1->f0x7c_32 = v11;
        v12 = a1->f0x70_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x70_64 = sub_140324c10(v12, (uint32_t)(v11 << 7), 8) /* likely */;
        }
    }
    v7 = (void *)(a1->f0x70_64 + ((int64_t)v8 << 7));
    if (v7 != NULL) {
        v13 = v7 + 48;
        shadow_0 = (uint64_t)v13;
        *(uint128_u *)v7 = 0;
        *(uint128_u *)(v7 + 16) = 0;
        *(uint128_u *)(v7 + 32) = 0;
        *(uint128_u *)v13 = 0;
        *(uint128_u *)(v7 + 64) = 0;
        *(uint128_u *)(v7 + 80) = 0;
        *(uint128_u *)(v7 + 96) = 0;
        *(uint128_u *)(v7 + 112) = 0;
    }
    *(uint64_u *)v7 = *(uint64_u *)a2;
    v14 = (struct s_140e37d30_32 *)sub_1403a6150(&shadow_0, u"None", 1);
    sub_140e5bdd0(a1, *(uint64_u *)a2, 0xffffffff, v14->f0x0_64) /* likely */;
    return v7;
}
