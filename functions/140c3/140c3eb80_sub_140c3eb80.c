/* sub_140c3eb80 @ 0x140c3eb80
 * 437 bytes, 20 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3eb94 (indirect)
 *   0x140c3ebd5 sub_140324c10
 *   0x140c3ec07 (indirect)
 *   0x140c3ec1a sub_1402e43e0
 *   0x140c3ec9b sub_1403974b0
 *   0x140c3ecb3 (indirect)
 *   0x140c3eccf (indirect)
 *   0x140c3eceb sub_140396550
 *   0x140c3ed20 sub_140396550
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7bea8 u"\r\n"
 *   0x141d7bed0 u"FHttpDownload::StateReceivingHeader: Socket error (%s)"
 *   0x141d7bf40 u"FHttpDownload::StateReceivingHeader: Connection to HTTP serv..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: void sub_140c3eb80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c11ff0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140c3eb80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3eb80_0) == 56, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c3eb80 sub_140c3eb80 (437 bytes)
// likely: that there is no result (heuristic)
void sub_140c3eb80(struct s_140c3eb80_0 *a1)
{
    void *v1, *v4, *v5, *v6;
    uint32_t v2, v3, v8;
    uint64_t v7, v10;
    int32_t v9;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (void *)a1->f0x30_64;
    v2 = (uint32_t)VCALL(v1, 16)(v1) /* likely */;
    if (v2 == 1) {
        v3 = a1->f0x8_32;
        if ((v3 == 0 ? 0 : v3 - 1) == 0) {
            a1->f0x8_32 = 0;
            if (a1->f0xc_32 != 1025) {
                a1->f0xc_32 = 1025;
                a1->f0x0_64 = sub_140324c10(a1->f0x0_64, 2050, 8) /* likely */;
            }
        }
        if (a1->f0x2c_32 != 5) {
            return;
        }
        do {
            v4 = (void *)a1->f0x30_64;
            if ((uint32_t)VCALL(v4, 15)(v4, &shadow_0, 1, shadow_1) /* likely */ == 0) {
                v5 = *(ptr_u *)&g_14250ade0;
                if ((uint32_t)VCALL(v5, 19)(v5) /* likely */ == 0x2733) {
                    return;
                }
                v6 = *(ptr_u *)&g_14250ade0;
                v7 = VCALL(v6, 18)(v6, 0xffffffff) /* likely */;
                sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::StateReceivingHeader: Socket error (%s)", v7) /* likely */;
                a1->f0x2c_32 = 0;
            } else {
                sub_1402e43e0(a1, shadow_0);
                v8 = a1->f0x8_32;
                v9 = v8 == 0 ? 0 : v8 - 1;
                if (v9 < 4) continue;
                v10 = a1->f0x0_64 + ((int64_t)v9 << 1);
                if (*(uint16_u *)(v10 - 8) != 13) continue;
                if (*(uint16_u *)(v10 - 6) == 10 && *(uint16_u *)(v10 - 4) == 13 && *(uint16_u *)(v10 - 2) == 10) {
                    sub_1403974b0(a1, (void *)a1 + 88, u"\r\n", 1);
                    a1->f0x2c_32 = 6;
                }
            }
        } while (a1->f0x2c_32 == 5);
        return;
    }
    if (v2 == 2) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"FHttpDownload::StateReceivingHeader: Connection to HTTP server failed") /* likely */;
        a1->f0x2c_32 = 0;
    }
    return;
}
