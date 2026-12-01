/* sub_140d7ab10 @ 0x140d7ab10
 * 184 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7abb2 EOS_UserInfo_QueryUserInfo (import)
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f380 g_14250f380 read 8
 *   0x14250f3b8 g_14250f3b8 addr
 *   0x14250f3c0 g_14250f3c0 read 8
 *   0x14250f3c8 g_14250f3c8 read 8
 * interface:
 *   signature: i64@rax sub_140d7ab10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7ab10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct class_141e2a168; /* likely: a class, its layout is in types.h */

struct s_140d7ab10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7ab10_0) == 120, "");

// 0x140d7ab10 sub_140d7ab10 (184 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_140d7ab10(struct s_140d7ab10_0 *a1, int32_t a2, uint64_t a3, struct class_141e2a168 *a4)
{
    int32_t v1, v6;
    uint64_t v2, v3;
    uint32_t v4, v8;
    void *v5, *v7;
    uint8_t local_28[32];

    v1 = *(uint64_u *)&g_14250f3c8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_14250f3c0;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f3b8 : 0) | v3) + ((((int64_t)v1 - 1) & a2) << 2));
        if (v4 == -1) {
            v2 = 0;
        } else {
            v5 = *(ptr_u *)&g_14250f380;
            v6 = v4;
            for (;;) {
                v7 = v5 + (int64_t)v6 * 24;
                if (*(uint32_u *)v7 == (uint32_t)a2) break;
                v8 = *(uint32_u *)(v7 + 16);
                if (v8 == -1) {
                    v2 = 0;
                    goto L_b8;
                }
                v6 = v8;
            }
            if (v7 == NULL) {
                v2 = 0;
            } else {
                v2 = *(uint64_u *)(v7 + 8);
            }
        }
    }
L_b8:
    return EOS_UserInfo_QueryUserInfo(a1->f0x70_64, local_28, a4, sub_140d68e10, 1, v2, a3) /* likely */;
}
