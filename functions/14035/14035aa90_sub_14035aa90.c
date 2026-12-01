/* sub_14035aa90 @ 0x14035aa90
 * 194 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035aad0 sub_140324c10
 *   0x14035aaf3 memcpy (import)
 *   0x14035ab02 sub_1403ab3f0
 *   0x14035ab2c sub_1403963c0
 *   0x14035ab41 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141b60b60 u"Unexpected iterator pop command at %s:%04X"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_14035aa90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035aa90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14035aa90_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035aa90_1) == 48, "");

struct s_14035aa90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035aa90_32) == 160, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14035aa90 sub_14035aa90 (194 bytes)
// likely: that there is no result (heuristic)
void sub_14035aa90(uint64_t a1, struct s_14035aa90_1 *a2)
{
    struct s_14035aa90_32 *v1;
    uint64_t v2, v4, v6;
    uint32_t v3;
    int32_t v5;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_14035aa90_32 *)a2->f0x18_64;
    v2 = a2->f0x28_64 - v1->f0x98_64;
    if (v1 != NULL) {
        sub_1403ab3f0(v1, &local_18, 0);
        v3 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 5;
        *(uint32_u *)&local_10[4] = 5;
        v4 = sub_140324c10(v1, 10, 8) /* likely */;
        local_18 = v4;
        v5 = *(uint32_u *)local_10;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_10;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unexpected iterator pop command at %s:%04X", v3 != 0 ? local_18 : (uint64_t)&g_141a682c0, v2) /* likely */;
    *(uint64_u *)local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
