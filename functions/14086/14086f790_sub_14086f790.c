/* sub_14086f790 @ 0x14086f790
 * 321 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f7ad sub_14038ce70
 *   0x14086f823 sub_1405c0a30
 *   0x14086f854 memmove (import)
 *   0x14086f871 sub_1402d7bd0
 *   0x14086f8a1 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14086f790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14086f790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14086f790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f790_1) == 12, "");

struct s_14086f790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[8];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint8_t _pad_0x298[40];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f790_0) == 712, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_1405c0a30_0; /* likely: accessed elsewhere (types.h) */

// 0x14086f790 sub_14086f790 (321 bytes)
// likely: that there is no result (heuristic)
void sub_14086f790(struct s_14086f790_0 *a1, struct s_14086f790_1 *a2, struct s_14036c520_1 *a3)
{
    uint64_t v1, v2, v6, v7, v8, v9, v10;
    void *v3;
    struct s_1405c0a30_0 *v4;
    int32_t v5;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    sub_14038ce70(a3, &local_38);
    if ((int32_t)a1->f0x290_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x288_64;
        v4 = *(ptr_u *)(v3 + v1);
        if (v4 == NULL) {
            v5 = ~(uint32_t)v2 + a1->f0x290_32;
            if (v5 != 0) {
                memmove(v3 + ((int64_t)(int32_t)v2 << 3), v3 + ((int64_t)(int32_t)(v2 + 1) << 3), (int64_t)v5 << 3, v3) /* likely */;
            }
            a1->f0x290_32 = a1->f0x290_32 - 1;
            v6 = sub_1402d7bd0(a1->f0x290_32, a1->f0x294_32, 8);
            if ((uint32_t)v6 == a1->f0x294_32) continue;
            a1->f0x294_32 = v6;
            v7 = a1->f0x288_64;
            if (v7 != 0 || (int32_t)v6 >= 1) {
                a1->f0x288_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
            }
        } else {
            v8 = local_38;
            v9 = a1->f0x2c0_64;
            v10 = a1->f0x278_64;
            local_20 = local_30;
            local_10 = a2->f0x8_32;
            local_28 = v8;
            local_18 = a2->f0x0_64;
            sub_1405c0a30(v4, v10, v9, &local_18, &local_28);
            v2 = (uint32_t)v2 + 1;
            v1 = v1 + 8;
        }
    } while ((int32_t)v2 < (int32_t)a1->f0x290_32);
    return;
}
