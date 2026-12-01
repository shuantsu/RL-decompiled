/* sub_140360500 @ 0x140360500
 * 474 bytes, 20 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140360556 (indirect)
 *   0x140360580 (indirect)
 *   0x1403605d5 sub_140324c10
 *   0x1403605f8 memcpy (import)
 *   0x140360608 sub_1403c4d50
 *   0x14036062f sub_140396550
 *   0x140360644 sub_140324820
 *   0x14036065f sub_140396550
 *   0x140360676 (indirect)
 *   0x140360690 sub_140373e90
 *   0x1403606bc memset (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b612f8 u"Accessed None '%s'"
 *   0x141b61320 u"Accessed None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423b8ec8 GDebugger read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140360500(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140360500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360500_1) == 60, "");

struct s_140360500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360500_32) == 60, "");

// 0x140360500 sub_140360500 (474 bytes)
// likely: that there is no result (heuristic)
void sub_140360500(uint64_t a1, struct s_140360500_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v11, *v12, *v15;
    uint8_t v2;
    uint64_t v4, v5, v8, v10, v13, v14, v16;
    struct s_140360500_32 *v6;
    uint32_t v7;
    int32_t v9;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    *(uint64_u *)&g_1423b0da0 = 0;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a1, a2, &shadow_1) /* likely */;
    v5 = shadow_1;
    if (v5 == 0) {
        if (v2 == 0) {
            if (a2->f0x38_32 == 0) {
                v6 = *(ptr_u *)&g_1423b0da0;
                if (v6 == NULL) {
                    sub_140396550(a2, 769, u"Accessed None") /* likely */;
                } else {
                    if (v6->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v6 + 72, &local_28);
                        v7 = *(uint32_u *)local_20;
                    } else {
                        local_28 = 0;
                        *(uint32_u *)local_20 = 16;
                        *(uint32_u *)&local_20[4] = 16;
                        v8 = sub_140324c10(0, 32, 8) /* likely */;
                        local_28 = v8;
                        v9 = *(uint32_u *)local_20;
                        if (v9 == 0) {
                            v7 = v9;
                        } else {
                            memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                            v7 = *(uint32_u *)local_20;
                        }
                    }
                    sub_140396550(a2, 769, u"Accessed None '%s'", v7 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_20 = 0;
                    v10 = local_28;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                    }
                }
                v11 = *(ptr_u *)&GDebugger;
                if (v11 != NULL) {
                    VCALL(v11, 4)(v11) /* likely */;
                }
            }
        }
        v12 = (void *)a2->f0x28_64;
        v13 = *(uint16_u *)v12;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        v14 = sub_140373e90(a2, 0);
        a2->f0x28_64 = a2->f0x28_64 + v13;
        *(uint64_u *)&g_1423b0dd0 = 0;
        *(uint64_u *)&g_1423b0da0 = 0;
        *(uint64_u *)&g_1423b0dd8 = 0;
        if (a3 != 0) {
            memset(a3, 0, (uint16_t)v14) /* likely */;
        }
        a2->f0x38_32 = 1;
    } else {
        a2->f0x28_64 = a2->f0x28_64 + 11;
        v15 = (void *)a2->f0x28_64;
        v16 = *(uint8_t *)v15;
        a2->f0x28_64 = (uint64_t)v15 + 1;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(v5, a2, a3) /* likely */;
    }
    return;
}
