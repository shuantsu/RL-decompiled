/* sub_1413742e0 @ 0x1413742e0
 * 174 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137431e (indirect)
 *   0x141374349 (indirect)
 *   0x141374369 memcpy (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1470 g_1423a1470 addr
 *   0x1423a1478 g_1423a1478 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413742e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413742e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413742e0_32) == 12, "");

// 0x1413742e0 sub_1413742e0 (174 bytes)
// likely: the result (heuristic)
void *sub_1413742e0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_1413742e0_32 *v4;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a2 + v1) != 0);
    }
    v2 = *(ptr_u *)&g_14251f348;
    v3 = (void *)VCALL(v2, 15)(v2, a1) /* likely */;
    if (v1 != 0) {
        v4 = (struct s_1413742e0_32 *)VCALL(v3, 10)(v3, v1 + 16, 0) /* likely */;
        *(uint8_t *)((void *)v4 + v1 + 12) = 0;
        v4->f0x8_32 = 1;
        v4->f0x0_64 = v1;
    } else {
        *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
        v4 = (struct s_1413742e0_32 *)&g_1423a1470;
    }
    memcpy((void *)v4 + 12, a2, v1) /* likely */;
    *(uint64_u *)a1 = (uint64_t)v4 | 1;
    return a1;
}
