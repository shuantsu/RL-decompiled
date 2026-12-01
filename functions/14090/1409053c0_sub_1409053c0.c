/* sub_1409053c0 @ 0x1409053c0
 * 201 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140905436 sub_1403ab3f0
 *   0x14090545f sub_1403963c0
 *   0x140905478 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce02b0 u"'%s' has too many bones (%d) for GPU skinning"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1409053c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409053c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[196];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409053c0_0) == 516, "");

struct s_1409053c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409053c0_32) == 28, "");

struct s_1409053c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409053c0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409053c0 sub_1409053c0 (201 bytes)
// likely: the result (heuristic)
int32_t sub_1409053c0(struct s_1409053c0_0 *a1)
{
    uint32_t v1, v8;
    struct s_1409053c0_32 *v2;
    int32_t v3, v6;
    void *v4;
    uint64_t v5, v10, v11;
    int64_t v7;
    struct s_1409053c0_33 *v9;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (a1->f0x200_32 >> 3) & 1;
    if (v1 != 0 || a1->f0x138_32 == v1) {
        return v1;
    }
    v2 = *(ptr_u *)a1->f0x130_64;
    v3 = v2->f0x18_32;
    if (v3 < 1) {
        return v1;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    for (;;) {
        if (*(int32_u *)(v4 + v5 + 48) > 75) break;
        v7 = v7 + 1;
        if (v7 >= v3) {
            return v1;
        }
        v5 = v5 + 72;
        v6 = v6 + 1;
    }
    v8 = *(uint32_u *)(v4 + (int64_t)v6 * 72 + 48);
    v9 = (struct s_1409053c0_33 *)sub_1403ab3f0(a1, &local_18, 0);
    if (v9->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = v9->f0x0_64;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"'%s' has too many bones (%d) for GPU skinning", v10, v8) /* likely */;
    local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return 1;
}
