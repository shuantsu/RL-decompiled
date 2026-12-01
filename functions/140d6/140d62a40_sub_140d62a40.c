/* sub_140d62a40 @ 0x140d62a40
 * 121 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d62a81 sub_140467610
 *   0x140d62a91 sub_140c46840
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250f070 g_14250f070 read 1
 *   0x14250f700 g_14250f700 read 8
 *   0x14250f8e8 g_14250f8e8 read|write 4
 *   0x14250fdb0 g_14250fdb0 write 1
 * interface:
 *   signature: void sub_140d62a40(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d62a40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62a40_1) == 16, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d62a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d62a40_32) == 33, "");

// 0x140d62a40 sub_140d62a40 (121 bytes)
// likely: that there is no result (heuristic)
void sub_140d62a40(uint64_t a1, struct s_140d62a40_1 *a2)
{
    uint32_t v1;
    void *v2;
    struct s_140d62a40_32 *v3;
    uint8_t local_18[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint8_t *)&g_14250f070 == 0) {
        *(uint8_t *)&g_14250fdb0 = a2->f0xc_32 != 0;
        v1 = a2->f0xc_32;
        if (v1 != *(uint32_u *)&g_14250f8e8) {
            v2 = (void *)a2->f0x0_64;
            *(uint32_u *)&g_14250f8e8 = v1;
            shadow_2 = v1;
            sub_140c46840(v2, sub_140467610(local_18, v2 + 1240), &shadow_2) /* likely */;
            v3 = *(ptr_u *)&g_14250f700;
            if (v3 != NULL) {
                v3->f0x20_8 = *(uint32_u *)&g_14250f8e8 != 0;
            }
        }
    }
    return;
}
