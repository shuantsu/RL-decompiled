/* sub_1405ef920 @ 0x1405ef920
 * 329 bytes, 24 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ef97e sub_1405ef820
 *   0x1405ef9ac sub_140324c10
 *   0x1405ef9ff sub_1402d7bd0
 *   0x1405efa20 sub_140324c10
 *   0x1405efa46 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405ef920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ef820_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1405ef920_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ef920_1) == 16, "");

struct s_1405ef920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1405ef920_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ef920_0) == 144, "");

struct s_1405ef920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64; /* pointer */
    uint8_t _pad_0x2a0[8];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ef920_32) == 684, "");

struct s_1405ef920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405ef920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ef920_33) == 88, "");

struct s_1405ef920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405ef920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ef920_34) == 136, "");

// 0x1405ef920 sub_1405ef920 (329 bytes)
// likely: that there is no result (heuristic)
void sub_1405ef920(struct s_1405ef920_0 *a1, struct s_1405ef920_1 *a2, void *a3)
{
    struct s_1405ef920_32 *v1;
    uint64_t v2, v4, v11, v12, v13;
    int32_t v3, v8, v9, v10;
    int64_t v5;
    struct s_1405ef920_33 *v6;
    struct s_1405ef920_34 *v7;
    uint64_t local_38;
    uint64_t local_30;

    local_38 = 0;
    local_30 = 0;
    v1 = (struct s_1405ef920_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        sub_1405ef820(a1, &local_38, 0);
        v2 = (uint64_t)&local_38;
    } else if (v1->f0x298_64 != (uint64_t)a1) {
        sub_1405ef820(a1, &local_38, 0);
        v2 = (uint64_t)&local_38;
    } else if ((int32_t)v1->f0x2a8_32 > 0) {
        v2 = (uint64_t)v1 + 672;
    } else {
        sub_1405ef820(a1, &local_38, 0);
        v2 = (uint64_t)&local_38;
    }
    v3 = *(uint32_u *)(v2 + 8);
    a2->f0x8_32 = 0;
    if (v3 > (int32_t)a2->f0xc_32) {
        a2->f0xc_32 = v3;
        v4 = a2->f0x0_64;
        if (v4 != 0 || v3 >= 1) {
            a2->f0x0_64 = sub_140324c10(v4, (uint32_t)(v3 << 3), 8) /* likely */;
        }
    }
    if (v3 >= 1) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)v2 + (v5 << 3));
            if (a3 != NULL) {
                v7 = (struct s_1405ef920_34 *)v6->f0x50_64;
                if (v7 == NULL) goto continue_b20;
                while (v7 != a3) {
                    v7 = (struct s_1405ef920_34 *)v7->f0x80_64;
                    if (v7 == NULL) goto continue_b20;
                }
            }
            v8 = a2->f0x8_32;
            v9 = v8 + 1;
            a2->f0x8_32 = v9;
            v10 = a2->f0xc_32;
            if (v9 <= v10) {
                *(ptr_u *)(a2->f0x0_64 + ((int64_t)v8 << 3)) = v6;
            } else {
                v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 8);
                a2->f0xc_32 = v11;
                v12 = a2->f0x0_64;
                if (v12 != 0 || (int32_t)v11 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 3), 8) /* likely */;
                    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v8 << 3)) = v6;
                } else {
                    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v8 << 3)) = v6;
                }
            }
        continue_b20:
            v5 = v5 + 1;
        } while (v5 < v3);
    }
    local_30 = 0;
    v13 = local_38;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
