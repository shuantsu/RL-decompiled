/* sub_140fa2350 @ 0x140fa2350
 * 342 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa23fe sub_1410099d0
 *   0x140fa2422 sub_1410099d0
 *   0x140fa242f Sleep (import)
 *   0x140fa2488 sub_141009b80
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238f280 g_14238f280 read 8
 *   0x142518178 g_142518178 read 8
 *   0x1425182c0 g_1425182c0 arg
 * interface:
 *   signature: void sub_140fa2350(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa2350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140fa2350_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa2350_32) == 48, "");

struct s_140fa2350_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140fa2350_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa2350_33) == 16, "");

// 0x140fa2350 sub_140fa2350 (342 bytes)
// likely: that there is no result (heuristic)
void sub_140fa2350(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    struct s_140fa2350_32 *v3;
    struct s_140fa2350_33 *v4, *v5, *v6;
    void *v7;

    v1 = *(uint64_u *)a1;
    v2 = (uint64_t)((uint32_t)v1 & 0xfff) * 56 + *(uint64_u *)&g_142518178;
    if (*(uint64_u *)v2 != ((v1 & 0xfffffffffffff001) | 1)) {
        return;
    }
    if (a2 == -1) {
        return;
    }
    v3 = (struct s_140fa2350_32 *)((uint64_t)((uint32_t)a2 & 0xfff) * 56 + *(uint64_u *)&g_142518178);
    v4 = NULL;
    for (;;) {
        v5 = (struct s_140fa2350_33 *)v3->f0x28_64;
        if ((uint64_t)v5 != *(uint64_u *)&g_14238f280) {
            if (v3->f0x0_64 == ((a2 & 0xfffffffffffff001) | 1)) {
                if (v4 == NULL) {
                    v4 = (struct s_140fa2350_33 *)sub_1410099d0(&g_1425182c0, 16, 8);
                    while (v4 == NULL) {
                        v4 = (struct s_140fa2350_33 *)sub_1410099d0(&g_1425182c0, 16, 8);
                        Sleep(1) /* likely */;
                    }
                    v4->f0x0_64 = v1;
                }
                v4->f0x8_64 = (uint64_t)v5;
                v6 = (struct s_140fa2350_33 *)v3->f0x28_64;
                v3->f0x28_64 = v5 == v6 ? (uint64_t)v4 : (uint64_t)v6;
                if (v5 != v6) continue;
                v7 = (void *)(v2 + 48);
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                break;
            }
        }
        a2 = v3->f0x20_64;
        if (a2 == -1) {
            if (v4 == NULL) break;
            sub_141009b80(&g_1425182c0, v4);
            break;
        }
        v3 = (struct s_140fa2350_32 *)((uint64_t)((uint32_t)a2 & 0xfff) * 56 + *(uint64_u *)&g_142518178);
    }
    return;
}
