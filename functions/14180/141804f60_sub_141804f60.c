/* sub_141804f60 @ 0x141804f60
 * 283 bytes, 22 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141804f86 sub_141873390
 *   0x141804faa sub_1418737a0
 *   0x141804fc4 sub_1418737a0
 *   0x141805001 sub_1418737a0
 *   0x141805040 sub_1418737a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141804f60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141804f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141804f60_1) == 40, "");

// 0x141804f60 sub_141804f60 (283 bytes)
// likely: that there is no result (heuristic)
void sub_141804f60(uint64_t a1, struct s_141804f60_1 *a2, void *a3, void *a4)
{
    bool v1;
    void *v2;

    *(uint32_u *)a3 = 0;
    *(uint8_t *)a4 = 1;
    if ((uint8_t)sub_141873390(a2) == 0) {
        if (a2->f0x18_16 == 0) {
            *(uint8_t *)a4 = 0;
            return;
        }
        *(uint32_u *)a3 = 2;
        v1 = a2->f0x20_64 == 0;
    } else {
        if (a2->f0x18_16 == 0) {
            *(uint32_u *)a3 = 4;
            if (a2->f0x20_64 == 0) {
                sub_1418737a0(a2);
            }
            if (*(uint8_t *)(a2->f0x20_64 + 129) == 0) {
                return;
            }
            *(uint32_u *)a3 = *(uint32_u *)a3 | 0x200;
            return;
        }
        *(uint32_u *)a3 = 8;
        if (a2->f0x20_64 == 0) {
            sub_1418737a0(a2);
        }
        v2 = (void *)a2->f0x20_64;
        if (*(uint8_t *)(v2 + 129) != 0) {
            if (v2 == NULL) {
                sub_1418737a0(a2);
            }
            if (*(uint8_t *)(a2->f0x20_64 + 128) == 0) {
                *(uint32_u *)a3 = *(uint32_u *)a3 | 0x200;
                return;
            }
            *(uint32_u *)a3 = *(uint32_u *)a3 | 0x400;
            return;
        }
        v1 = v2 == NULL;
    }
    if (v1) {
        sub_1418737a0(a2);
    }
    if (*(uint8_t *)(a2->f0x20_64 + 128) == 0) {
        return;
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 | 0x100;
    return;
}
