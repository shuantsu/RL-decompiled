/* sub_141642970 @ 0x141642970
 * 117 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416429b8 (indirect)
 *   0x1416429c7 memcpy (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141642970(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141642970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642970_0) == 40, "");

// 0x141642970 sub_141642970 (117 bytes)
// likely: that there is no result (heuristic)
void sub_141642970(struct s_141642970_0 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    void *v2;

    if (a1->f0x20_64 == 0) {
        v1 = 0xffffffffffffffff;
        for (;;) {
            if (*(uint8_t *)(a2 + v1 + 1) != 0) {
                v1 = v1 + 1;
            } else {
                break;
            }
        }
        v2 = *(ptr_u *)&g_14251f348;
        v3 = v1 + 2;
        v4 = VCALL(v2, 14)(v2, a1->f0x18_64, v3, 0) /* likely */;
        memcpy(v4, a2, v3) /* likely */;
        a1->f0x20_64 = v4;
    }
    return;
}
