/* sub_1410244e0 @ 0x1410244e0
 * 218 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141024528 (indirect)
 *   0x141024537 EnterCriticalSection (import)
 *   0x14102456b LeaveCriticalSection (import)
 *   0x14102458f sub_141025380
 *   0x14102459e (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: i64@rax sub_1410244e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141025380_1; /* likely: accessed elsewhere (types.h) */

struct s_1410244e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[96];
    uint64_t f0xa0_64; /* struct s_1410244e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410244e0_1) == 168, "");

struct s_1410244e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* struct s_1410244e0_1 * */
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410244e0_0) == 136, "");

// 0x1410244e0 sub_1410244e0 (218 bytes)
// likely: the result (heuristic)
uint64_t sub_1410244e0(struct s_1410244e0_0 *a1, struct s_1410244e0_1 *a2, struct s_141025380_1 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v4, v6, v7;
    uint8_t v2;
    void *v3, *v5;

    v1 = a5;
    v2 = a6;
    if (a2 != NULL) {
        v3 = (void *)a2->f0x38_64;
        if (v3 == NULL) {
            return a1->f0x50_64;
        }
        v4 = VCALL(v3, 2)(v3, &g_14238fea0) /* likely */;
        v5 = (void *)a2 + 112;
        a1->f0x58_64 = (uint64_t)a2;
        a1->f0x50_64 = v4;
        EnterCriticalSection(v5) /* likely */;
        v6 = a2->f0xa0_64;
        if (v6 != 0) {
            a1->f0x80_64 = v6;
            a2->f0xa0_64 = (uint64_t)a1;
        } else {
            a2->f0xa0_64 = (uint64_t)a1;
            a1->f0x80_64 = v6;
        }
        LeaveCriticalSection(v5) /* likely */;
        a2->f0x14_32 = a2->f0x14_32 + 1;
        if (v2 != 0) {
            if ((uint8_t)sub_141025380(a1, a3, a4, v1) == 0) {
                VCALL(a1, 2)(a1) /* likely */;
            }
        }
        v7 = a1->f0x50_64;
    } else {
        v7 = 0;
    }
    return v7;
}
