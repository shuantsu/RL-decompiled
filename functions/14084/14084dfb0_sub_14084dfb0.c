/* sub_14084dfb0 @ 0x14084dfb0
 * 50 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084dfd0 sub_140815070
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14084dfb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084dfb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140815070_1 * */
    uint8_t _pad_0x68[68];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084dfb0_0) == 176, "");

struct s_140815070_1; /* likely: accessed elsewhere (types.h) */

struct s_14084dfb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084dfb0_32) == 448, "");

// 0x14084dfb0 sub_14084dfb0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_14084dfb0(struct s_14084dfb0_0 *a1)
{
    struct s_140815070_1 *v1;

    v1 = (struct s_140815070_1 *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_140815070(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 440), v1);
        a1->f0xac_32 = a1->f0xac_32 & 0xfffffffe;
    }
    return;
}
