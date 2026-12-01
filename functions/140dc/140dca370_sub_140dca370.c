/* sub_140dca370 @ 0x140dca370
 * 281 bytes, 21 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dca3b9 (indirect)
 *   0x140dca41b sub_140370630
 *   0x140dca471 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fcfb8 g_1424fcfb8 read 8
 *   0x1424fcfc0 g_1424fcfc0 read 8
 *   0x1424fcfc8 g_1424fcfc8 read 8
 *   0x1424fcfd0 g_1424fcfd0 read 8
 *   0x1424fcfd8 g_1424fcfd8 read 8
 * interface:
 *   signature: void sub_140dca370(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dc6e10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dca370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[96];
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[1088];
    uint32_t f0x500_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dca370_0) == 1284, "");

// 0x140dca370 sub_140dca370 (281 bytes)
// likely: that there is no result (heuristic)
void sub_140dca370(struct s_140dca370_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5;
    void *v2, *v6;
    uint32_t v3;

    if (a2 == 514) {
        v1 = *(uint64_u *)&g_1424fcfb8;
    } else if (a2 == 517) {
        v1 = *(uint64_u *)&g_1424fcfc0;
    } else if (a2 == 520) {
        v1 = *(uint64_u *)&g_1424fcfc8;
    } else {
        if (a2 != 524) {
            return;
        }
        if ((uint16_t)(a3 >> 16) == 1) {
            v1 = *(uint64_u *)&g_1424fcfd0;
        } else if ((uint16_t)(a3 >> 16) == 2) {
            v1 = *(uint64_u *)&g_1424fcfd8;
        } else if ((uint32_t)VCALL(&a1->f0x8_64, 22)((void *)a1 + 8, *(uint64_u *)&g_1424fcfd0, a3 >> 16) /* likely */ != 0) {
            v1 = *(uint64_u *)&g_1424fcfd0;
        } else {
            v1 = *(uint64_u *)&g_1424fcfd8;
        }
    }
    v2 = (void *)a1->f0xb8_64;
    a1->f0x500_32 = 0;
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v4 = sub_140370630(v2 + 240, v1);
        if (v4 == 0) {
            v3 = 1;
        } else {
            v5 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)v4 << 2) + 244;
            v3 = *(uint32_u *)v5;
            *(uint32_u *)v5 = 0;
        }
    }
    v6 = (void *)a1->f0x50_64;
    if (v6 != NULL && v3 != 0) {
        VCALL(v6, 5)(v6, a1 == NULL ? 0 : (uint64_t)&a1->f0x8_64, 0, v1, 1, 0x3f800000, 0) /* likely */;
    }
    return;
}
