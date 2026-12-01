/* sub_140795e90 @ 0x140795e90
 * 294 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140795eab (indirect)
 *   0x140795ec9 sub_14052d200
 *   0x140795ed4 sub_1403ab670
 *   0x140795eef (indirect)
 *   0x140795f07 sub_1403963c0
 *   0x140795f34 sub_140324c10
 *   0x140795f57 memcpy (import)
 *   0x140795f67 sub_1403c4d50
 *   0x140795f90 sub_1403963c0
 *   0x140795fa5 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c98260 u"Edge failed verification! %p"
 *   0x141c982a0 u"Edge's PO owner:(%p) %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140795e90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140795e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64; /* struct s_140795e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795e90_0) == 240, "");

struct s_140795e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795e90_32) == 60, "");

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140795e90 sub_140795e90 (294 bytes)
// likely: that there is no result (heuristic)
void sub_140795e90(struct s_140795e90_0 *a1)
{
    struct s_140795e90_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    int32_t v5;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(a1, 22)(a1) /* likely */ != 5) {
        return;
    }
    v1 = (struct s_140795e90_32 *)a1->f0xe8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1403ab670(v1, sub_14052d200());
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v2, 17)(v2) /* likely */ != 0) {
        return;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Edge failed verification! %p") /* likely */;
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_18);
        v3 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v4 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v4;
        v5 = *(uint32_u *)local_10;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_10;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Edge's PO owner:(%p) %s", v1, v3 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
