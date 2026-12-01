/* sub_140bd0ab0 @ 0x140bd0ab0
 * 242 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd0ae5 (indirect)
 *   0x140bd0b2b (indirect)
 *   0x140bd0b40 sub_1403963c0
 *   0x140bd0b85 sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7c4a0 u"Listen: listen failed"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250ac74 g_14250ac74 read 4
 * interface:
 *   signature: i64@rax sub_140bd0ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd0ab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0ab0_1) == 48, "");

struct s_140bd0ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* pointer */
    uint8_t _pad_0x278[32];
    uint8_t f0x298_8;
    uint8_t _pad_0x299[23];
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd0ab0_0) == 712, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140bd0ab0 sub_140bd0ab0 (242 bytes)
// likely: the result (heuristic)
uint64_t sub_140bd0ab0(struct s_140bd0ab0_0 *a1, struct s_140bd0ab0_1 *a2, void *a3)
{
    void *v1, *v2, *v4;
    uint64_t v3, v6;
    uint8_t v5;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        v2 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if (*(uint32_u *)&g_14250ac74 == 0) {
        *(uint32_u *)a3 = 1;
        return (uint64_t)v2;
    }
    v4 = (void *)a1->f0x270_64;
    if (v4 == NULL) {
        *(uint32_u *)a3 = 1;
        return (uint64_t)v2;
    }
    v5 = a1->f0x298_8;
    if (v5 != 7) {
        if (v5 != 1) {
            *(uint32_u *)a3 = 0;
            return 0;
        }
        if ((uint32_t)VCALL(v4, 7)(v4, a1->f0x2b0_64 != 0 ? (uint32_t)10 : 1) /* likely */ == 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Listen: listen failed") /* likely */;
            *(uint32_u *)a3 = 0;
            return 0;
        }
    }
    a1->f0x298_8 = 2;
    a1->f0x2c0_32 = 0;
    if (a1->f0x2c4_32 == 0) {
        v2 = NULL;
    } else {
        a1->f0x2c4_32 = 0;
        v6 = a1->f0x2b8_64;
        if (v6 == 0) {
            v2 = NULL;
        } else {
            v2 = (void *)sub_140324c10(v6, 0, 8) /* likely */;
            a1->f0x2b8_64 = (uint64_t)v2;
        }
    }
    *(uint32_u *)a3 = 1;
    return (uint64_t)v2;
}
