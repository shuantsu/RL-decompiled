/* sub_1417378e0 @ 0x1417378e0
 * 198 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141737949 (indirect)
 *   0x14173798c sub_141736670
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab648 g_1423ab648 read 8
 * interface:
 *   signature: void sub_1417378e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417378e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_1417378e0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417378e0_2) == 120, "");

struct s_141736670_2; /* likely: accessed elsewhere (types.h) */

// 0x1417378e0 sub_1417378e0 (198 bytes)
// likely: that there is no result (heuristic)
void sub_1417378e0(void *a1, struct s_141736670_2 *a2, struct s_1417378e0_2 *a3)
{
    uint64_t v1, v3;
    struct s_1417378e0_2 *v2;
    int32_t v4;

    v1 = a3->f0x48_64;
    if (v1 != 0) {
        v2 = (struct s_1417378e0_2 *)(v1 == 0 ? (uint64_t)a3 : 63 - clz64(v1));
    } else {
        v2 = (struct s_1417378e0_2 *)0xffffffff;
    }
    v3 = *(uint64_u *)&g_1423ab648;
    v4 = (uint32_t)((v1 - ((uint64_t)1 << ((uint8_t)(uint64_t)v2 & 0x3f))) >> ((uint8_t)((uint64_t)v2 - 3) & 0x3f)) + (uint32_t)(((uint64_t)v2 << 3) - 184);
    if (v3 != 0) {
        ((fn_t)v3)(a1 + ((int64_t)v4 * 88 + 40), v3, v2) /* likely */;
    }
    if ((uint64_t)a3 != 0xffffffffffffffa8) {
        a3->f0x60_64 = 0;
        a3->f0x70_64 = (uint64_t)a3;
        a3->f0x68_32 = 2;
        a3->f0x58_64 = 1;
    }
    sub_141736670(a1 + 40 + (int64_t)v4 * 88, (void *)a3 + 88, a2, a1 + 16, v4, 0);
    return;
}
