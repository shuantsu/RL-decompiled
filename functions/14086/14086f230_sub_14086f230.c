/* sub_14086f230 @ 0x14086f230
 * 264 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f29a sub_140324c10
 *   0x14086f2bd memcpy (import)
 *   0x14086f2cc sub_1403ab3f0
 *   0x14086f2fb sub_1402d97d0
 *   0x14086f311 sub_140324820
 *   0x14086f323 sub_140949160
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424ffd30 g_1424ffd30 read 8
 *   0x1424ffd38 g_1424ffd38 read 4
 * interface:
 *   signature: void sub_14086f230(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14086f230_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14086f230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[60];
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086f230_0) == 692, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14086f230 sub_14086f230 (264 bytes)
// likely: that there is no result (heuristic)
void sub_14086f230(struct s_14086f230_0 *a1)
{
    uint32_t v1;
    struct s_1403ab3f0_0 *v2;
    uint64_t v3, v5, v6;
    int32_t v4;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = a1->f0x2b0_32;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        v2 = *(ptr_u *)&g_1424ffc98;
        if (v2 != NULL) {
            sub_1403ab3f0(v2, &local_18, 0);
        } else {
            local_18 = 0;
            *(uint32_u *)local_10 = 5;
            *(uint32_u *)&local_10[4] = 5;
            v3 = sub_140324c10(v2, 10, 8) /* likely */;
            local_18 = v3;
            v4 = *(uint32_u *)local_10;
            if (v4 != 0) {
                memcpy(v3, u"None", (int64_t)v4 << 1) /* likely */;
            }
        }
        v5 = sub_1402d97d0(&local_18, *(uint32_u *)&g_1424ffd38 != 0 ? *(uint64_u *)&g_1424ffd30 : (uint64_t)&g_141a682c0, 0, 0, 0xffffffff);
        *(uint64_u *)local_10 = 0;
        v6 = local_18;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
        if ((uint32_t)v5 == -1) {
            return;
        }
    } else if ((int32_t)a1->f0x270_32 > -1) {
        return;
    }
    sub_140949160();
    return;
}
