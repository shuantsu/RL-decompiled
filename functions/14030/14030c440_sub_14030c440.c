/* sub_14030c440 @ 0x14030c440
 * 155 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8200
 * calls:
 *   0x14030c4a3 sub_1403a6150
 *   0x14030c4ba sub_140306840
 *   0x14030c4cb sub_140301ca0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b513b8 u"EventPropertyChange"
 * globals:
 *   0x1423db740 g_1423db740 read|arg 8
 *   0x1423db748 g_1423db748 read|write 4
 * interface:
 *   signature: void sub_14030c440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140301ca0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14030c440_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140306840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c440_1) == 88, "");

struct s_14030c440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c440_0) == 108, "");

struct s_140306840_0; /* likely: accessed elsewhere (types.h) */

struct s_140301ca0_3; /* likely: accessed elsewhere (types.h) */

// 0x14030c440 sub_14030c440 (155 bytes)
// likely: that there is no result (heuristic)
void sub_14030c440(struct s_14030c440_0 *a1, struct s_14030c440_1 *a2)
{
    void *v1;
    int32_t v2, v3;
    uint32_t v4;

    if ((int32_t)a1->f0x68_32 >= 1) {
        v1 = (void *)a1->f0x60_64;
        v2 = 0;
        do {
            if (*(uint64_u *)v1 == (uint64_t)a2 && *(uint64_u *)(v1 + 8) == 0) {
                return;
            }
            v3 = v2 + 1;
            v1 = v1 + 24;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x68_32);
    }
    v4 = *(uint32_u *)&g_1423db748;
    if (((uint8_t)v4 & 1) == 0) {
        *(uint32_u *)&g_1423db748 = v4 | 1;
        sub_1403a6150(&g_1423db740, u"EventPropertyChange", 1);
    }
    sub_140301ca0(a1, a2, 0, sub_140306840(a2->f0x50_64, *(uint64_u *)&g_1423db740, 1));
    return;
}
