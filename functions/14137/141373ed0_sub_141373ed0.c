/* sub_141373ed0 @ 0x141373ed0
 * 154 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141373f29 (indirect)
 *   0x141373f49 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1423a1470 g_1423a1470 addr
 *   0x1423a1478 g_1423a1478 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141373ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141373ed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141373ed0_1) == 16, "");

struct s_141373ed0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141373ed0_32) == 12, "");

// 0x141373ed0 sub_141373ed0 (154 bytes)
// likely: the result (heuristic)
void *sub_141373ed0(void *a1, struct s_141373ed0_1 *a2)
{
    uint64_t v1, v2;
    void *v3;
    struct s_141373ed0_32 *v4;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14251f348;
        v4 = (struct s_141373ed0_32 *)VCALL(v3, 10)(v3, v2 + 16, 0) /* likely */;
        *(uint8_t *)((void *)v4 + v2 + 12) = 0;
        v4->f0x8_32 = 1;
        v4->f0x0_64 = v2;
    } else {
        *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
        v4 = (struct s_141373ed0_32 *)&g_1423a1470;
    }
    memcpy((void *)v4 + 12, v1 != 0 ? v1 : (uint64_t)&g_141f45ceb, v2) /* likely */;
    *(ptr_u *)a1 = v4;
    return a1;
}
