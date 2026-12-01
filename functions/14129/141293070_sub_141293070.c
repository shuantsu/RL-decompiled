/* sub_141293070 @ 0x141293070
 * 174 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129307b __chkstk
 *   0x14129309f (indirect)
 *   0x1412930f7 memmove (import)
 *   0x141293107 memset (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141293070(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141293070_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_141293070_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141293070_2) == 184, "");

struct s_141293070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141293070_32) == 24, "");

// 0x141293070 sub_141293070 (174 bytes)
// likely: the result (heuristic)
int32_t sub_141293070(void *a1, uint64_t a2, struct s_141293070_2 *a3)
{
    int32_t v1, v7;
    uint32_t v2;
    int64_t v3, v6;
    uint64_t v4, v5;

    __chkstk();
    v1 = (uint32_t)((fn_t)*(uint64_u *)(a3->f0xb0_64 + 16))() /* likely */;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 1;
        do {
            v6 = v3 + 1;
            v5 = v5 & (*(uint8_t *)(a1 + v3) == 0);
            v4 = v5 + v4;
            v3 = v6;
        } while (v3 < v1);
        v7 = v1 - (uint32_t)v4;
        memmove(a1, a1 + v4, (int64_t)v7) /* likely */;
        memset(a1 + v7, 0, v4) /* likely */;
        v2 = v7;
    }
    return v2;
}
