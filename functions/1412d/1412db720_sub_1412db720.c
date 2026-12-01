/* sub_1412db720 @ 0x1412db720
 * 256 bytes, 6 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412db736 __chkstk
 *   0x1412db74f memset (import)
 *   0x1412db76d (indirect)
 *   0x1412db7a3 sub_14005c380
 *   0x1412db7c6 sub_14005b970
 *   0x1412db7e9 sub_1412dbb00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i64@rax sub_1412db720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412db720_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412db720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[256];
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* pointer */
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64;
    uint64_t f0x180_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412db720_0) == 392, "");

// 0x1412db720 sub_1412db720 (256 bytes)
// likely: the result (heuristic)
uint64_t sub_1412db720(struct s_1412db720_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    __chkstk();
    memset(a1, 0, 440) /* likely */;
    a1->f0x178_64 = a3;
    a1->f0x180_64 = (uint64_t)a2;
    ((fn_t)a3)((void *)a1 + 80, (void *)a1 + 80, a2) /* likely */;
    v1 = (void *)a1 + 96;
    a1->f0x50_64 = bswap64(a1->f0x50_64);
    a1->f0x58_64 = bswap64(a1->f0x58_64);
    v2 = *(uint32_u *)&g_14255ce34;
    if (((uint8_t)v2 & 2) == 0) {
        sub_1412dbb00(v1, (void *)a1 + 80);
        a1->f0x160_64 = (uint64_t)sub_14005b000;
        a1->f0x168_64 = (uint64_t)sub_14005b140;
        v3 = (uint64_t)sub_14005b140;
    } else if ((v2 & 0x10400000) != 0x10400000) {
        sub_14005b970(v1, (void *)a1 + 80);
        a1->f0x160_64 = (uint64_t)sub_14005bbe0;
        a1->f0x168_64 = (uint64_t)sub_14005bca0;
        v3 = (uint64_t)sub_14005bbe0;
    } else {
        sub_14005c380(v1, (void *)a1 + 80);
        a1->f0x160_64 = (uint64_t)sub_14005c540;
        a1->f0x168_64 = (uint64_t)sub_14005c560;
        v3 = (uint64_t)sub_14005c540;
    }
    return v3;
}
