/* sub_141374040 @ 0x141374040
 * 156 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374083 (indirect)
 *   0x1413740bb memcpy (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1470 g_1423a1470 addr
 *   0x1423a1478 g_1423a1478 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141374040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141374040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141374040_32) == 12, "");

// 0x141374040 sub_141374040 (156 bytes)
// likely: the result (heuristic)
void *sub_141374040(void *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_141374040_32 *v2;
    void *v4;

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
        v2 = (struct s_141374040_32 *)&g_1423a1470;
    } else {
        v3 = 0xffffffffffffffff;
        for (;;) {
            v1 = v3 + 1;
            if (*(uint8_t *)(a2 + v1) != 0) {
                v3 = v1;
            } else {
                break;
            }
        }
        if (v3 == -1) {
            *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
            v2 = (struct s_141374040_32 *)&g_1423a1470;
        } else {
            v4 = *(ptr_u *)&g_14251f348;
            v2 = (struct s_141374040_32 *)VCALL(v4, 10)(v4, v3 + 17, 0) /* likely */;
            *(uint8_t *)((void *)v2 + v1 + 12) = 0;
            v2->f0x8_32 = 1;
            v2->f0x0_64 = v1;
        }
    }
    memcpy((void *)v2 + 12, a2, v1) /* likely */;
    *(ptr_u *)a1 = v2;
    return a1;
}
