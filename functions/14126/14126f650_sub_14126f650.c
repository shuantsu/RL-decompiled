/* sub_14126f650 @ 0x14126f650
 * 207 bytes, 5 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126f669 __chkstk
 *   0x14126f698 sub_141215150
 *   0x14126f6b8 sub_14129e8a0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14126f650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126f650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f650_1) == 12, "");

struct s_14126f650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f650_0) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x14126f650 sub_14126f650 (207 bytes)
// likely: the result (heuristic)
uint64_t sub_14126f650(struct s_14126f650_0 *a1, struct s_14126f650_1 *a2, struct s_14126f650_1 *a3)
{
    bool v1;
    struct s_14126f650_1 *v2, *v3;
    uint32_t v4, v13;
    int32_t v5;
    struct s_141215150_0 *v6;
    void *v7, *v8, *v11, *v12;
    uint64_t v9, v10, v14;

    __chkstk();
    v1 = (int32_t)a2->f0x8_32 >= (int32_t)a3->f0x8_32;
    v2 = v1 ? a2 : a3;
    v3 = v1 ? a3 : a2;
    v4 = v2->f0x8_32;
    v5 = v3->f0x8_32;
    v6 = (struct s_141215150_0 *)sub_141215150(a1, v4 + 1);
    if (v6 != NULL) {
        a1->f0x8_32 = v4;
        v7 = (void *)v2->f0x0_64;
        v8 = (void *)a1->f0x0_64;
        v9 = sub_14129e8a0(v8, v7, v3->f0x0_64, (uint32_t)v5);
        v10 = (int64_t)v5 << 3;
        v11 = v8 + v10;
        if (v4 != (uint32_t)v5) {
            v12 = v7 + v10;
            v13 = v4 - v5;
            do {
                v14 = *(uint64_u *)v12 + v9;
                *(uint64_u *)v11 = v14;
                v11 = v11 + 8;
                v9 = v9 & (v14 == 0);
                v12 = v12 + 8;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        *(uint64_u *)v11 = v9;
        a1->f0x8_32 = a1->f0x8_32 + (uint32_t)v9;
        a1->f0x10_32 = 0;
        v6 = (struct s_141215150_0 *)1;
    }
    return (uint64_t)v6;
}
