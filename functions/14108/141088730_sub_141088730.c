/* sub_141088730 @ 0x141088730
 * 259 bytes, 17 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410887d2 LeaveCriticalSection (import)
 *   0x141088802 EnterCriticalSection (import)
 *   0x141088811 LeaveCriticalSection (import)
 *   0x14108882b SetEvent (import)
 * structure: 10 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518e70 g_142518e70 read|write|addr|indexed 4
 *   0x142518e78 g_142518e78 addr
 *   0x142518ea0 g_142518ea0 read|addr|indexed 4
 *   0x142518ea8 g_142518ea8 read|addr|indexed 8
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_141088730(i32 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141088730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088730_32) == 96, "");

struct s_141088730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141088730_33) == 20, "");

// 0x141088730 sub_141088730 (259 bytes)
// likely: the result (heuristic)
uint64_t sub_141088730(int32_t a1)
{
    struct s_141088730_32 *gs_base; // = gs_base at entry
    uint64_t v1, v3, v4, v5, v6, v8, v11;
    void *v2;
    int32_t v7, v10, v15, v16;
    uint32_t v9, v12, v13;
    bool v14;

    v1 = a1;
    v2 = (void *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + (v1 << 4) + 80);
    v3 = 2;
    v4 = 80;
    do {
        if (*(uint64_u *)v2 == 0) goto continue_b10;
        v5 = v1 * 104;
        v6 = v5 + (uint64_t)g_142518e70;
        for (;;) {
            v7 = *(uint32_u *)v6;
            v8 = v5 + (uint64_t)&g_142518e78;
            if (v7 < 0) {
                EnterCriticalSection(v8) /* likely */;
                if (*(int32_u *)v6 < 0) break;
                LeaveCriticalSection(v8) /* likely */;
            } else {
                v9 = *(uint32_u *)v6;
                *(uint32_u *)v6 = (uint32_t)v7 == v9 ? (uint32_t)(v7 + 1) : v9;
                if ((uint32_t)v7 == v9) break;
            }
        }
        *(uint32_u *)(*(uint64_u *)v2 + 16) = 0;
        *(uint32_u *)(*(uint64_u *)v2 + 8) = 0;
        v10 = *(uint32_u *)v6;
        *(uint64_u *)v2 = 0;
        if (v10 < 0) {
            v4 = LeaveCriticalSection(v8) /* likely */;
        } else {
            v11 = (uint32_t)v10;
            for (;;) {
                v12 = v11 - 1;
                v13 = *(uint32_u *)v6;
                v14 = (uint32_t)v11 == v13;
                *(uint32_u *)v6 = v14 ? v12 : v13;
                if (v14) break;
                v15 = *(uint32_u *)v6;
                if (v15 <= -1) {
                    v4 = LeaveCriticalSection(v8) /* likely */;
                    goto continue_b10;
                }
                v11 = (uint32_t)v15;
            }
            if (v12 != 0) {
                v4 = v14 ? v11 : (uint64_t)v13;
                goto continue_b10;
            }
            v16 = *(uint32_u *)(g_142518ea0 + v5);
            if (v16 < 1) {
                v4 = (uint32_t)v16;
            } else {
                v4 = SetEvent(*(uint64_u *)(g_142518ea8 + v5)) /* likely */;
            }
        }
    continue_b10:
        v2 = v2 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return v4;
}
