/* sub_140796390 @ 0x140796390
 * 415 bytes, 17 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407963ae sub_140786820
 *   0x1407963c3 sub_140784200
 *   0x1407963e9 (indirect)
 *   0x1407963fa (indirect)
 *   0x140796411 sub_1403963c0
 *   0x14079643a sub_140324c10
 *   0x14079645b memcpy (import)
 *   0x140796487 sub_140324c10
 *   0x1407964a8 memcpy (import)
 *   0x1407964b7 sub_1403c4d50
 *   0x1407964db sub_1403963c0
 *   0x1407964ee sub_140324820
 *   0x140796510 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141c98300 u"Obstacle at %p"
 *   0x141c98320 u"%s failed verification!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140796390()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140796390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140796390_32) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140796390 sub_140796390 (415 bytes)
// likely: that there is no result (heuristic)
void sub_140796390(void)
{
    uint64_t v1, v4, v8, v10, v12;
    int32_t v2, v9, v11;
    void *v3, *v5;
    struct s_140796390_32 *v6;
    uint32_t v7;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = sub_140786820();
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140784200(v1 + 8, &local_28);
    v2 = *(uint32_u *)local_20;
    if (v2 >= 1) {
        v3 = (void *)local_28;
        v4 = (uint32_t)v2;
        do {
            v5 = *(ptr_u *)v3;
            if ((uint32_t)VCALL(v5, 8)(v5) /* likely */ != 0) goto continue_b13;
            v6 = (struct s_140796390_32 *)VCALL(v5, 1)(v5) /* likely */;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Obstacle at %p", v5) /* likely */;
            if (v6 != NULL) {
                if (v6->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v6 + 72, &local_38);
                    v7 = *(uint32_u *)local_30;
                } else {
                    local_38 = 0;
                    *(uint32_u *)local_30 = 16;
                    *(uint32_u *)&local_30[4] = 16;
                    v8 = sub_140324c10(0, 32, 8) /* likely */;
                    local_38 = v8;
                    v9 = *(uint32_u *)local_30;
                    if (v9 == 0) {
                        v7 = v9;
                    } else {
                        memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                        v7 = *(uint32_u *)local_30;
                    }
                }
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 5;
                *(uint32_u *)&local_30[4] = 5;
                v10 = sub_140324c10(0, 10, 8) /* likely */;
                local_38 = v10;
                v11 = *(uint32_u *)local_30;
                if (v11 == 0) {
                    v7 = v11;
                } else {
                    memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
                    v7 = *(uint32_u *)local_30;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s failed verification!", v7 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_30 = 0;
            v12 = local_38;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_38 = 0;
            }
        continue_b13:
            v3 = v3 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if (local_28 != 0) {
        sub_140324820(local_28) /* likely */;
    }
    return;
}
