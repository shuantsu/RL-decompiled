/* sub_141373d90 @ 0x141373d90
 * 134 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141373dd6 (indirect)
 *   0x141373dff (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1470 g_1423a1470 addr
 *   0x1423a1478 g_1423a1478 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141373d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420088c8; /* likely: a class, its layout is in types.h */

struct s_141373d90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141373d90_32) == 12, "");

// 0x141373d90 sub_141373d90 (134 bytes)
// likely: the result (heuristic)
void *sub_141373d90(void *a1, struct class_1420088c8 *a2, void *a3)
{
    void *v1;
    struct s_141373d90_32 *v2;

    if (a3 != NULL) {
        v1 = *(ptr_u *)&g_14251f348;
        v2 = (struct s_141373d90_32 *)VCALL(v1, 10)(v1, a3 + 16, 0) /* likely */;
        *(uint8_t *)((void *)v2 + (uint64_t)a3 + 12) = 0;
        v2->f0x8_32 = 1;
        v2->f0x0_64 = (uint64_t)a3;
    } else {
        *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
        v2 = (struct s_141373d90_32 *)&g_1423a1470;
    }
    *(ptr_u *)a1 = v2;
    a2->vt->vf1__purecall(a2, ((uint64_t)v2 & 0xfffffffffffffffc) + 12, a3) /* likely */;
    return a1;
}
