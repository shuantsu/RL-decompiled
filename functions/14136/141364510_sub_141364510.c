/* sub_141364510 @ 0x141364510
 * 242 bytes, 17 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141364559 (indirect)
 *   0x14136456a (indirect)
 *   0x141364576 (indirect)
 *   0x141364581 (indirect)
 *   0x141364587 sub_14135f700
 *   0x1413645ce (indirect)
 *   0x1413645e6 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141364510(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141364510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364510_0) == 24, "");

struct s_141364510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364510_32) == 8, "");

// 0x141364510 sub_141364510 (242 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_141364510(struct s_141364510_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v8;
    uint32_t v2;
    struct s_141364510_32 *v3;
    void *v4, *v5, *v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x8_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x0_64 + (v1 << 3));
            if (((uint8_t)(uint64_t)v3 & 1) == 0) {
                VCALL(v3, 1)(v3, a2) /* likely */;
                sub_14135f700(v3);
            } else {
                v4 = (void *)((uint64_t)v3 & 0xfffffffffffffffe);
                v5 = (void *)VCALL(v4, 21)(v4, a2) /* likely */;
                if (v5 != NULL) {
                    VCALL(v5, 17)(v5) /* likely */;
                }
                VCALL(v4, 2)(v4) /* likely */;
            }
            v1 = v2 + 1;
            v2 = v1;
        } while (v1 < a1->f0x8_64);
    }
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    if ((a1->f0x10_64 & 0xfffffffffffffffe) == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    v6 = a1->f0x0_64;
    v7 = *(ptr_u *)&g_14251f348;
    if (v6 == 0) {
        shadow_0 = 72;
        v8 = VCALL(v7, 14)(v7, a1, 32, &shadow_0) /* likely */;
    } else {
        v8 = VCALL(v7, 11)(v7, v6, 32) /* likely */;
    }
    a1->f0x0_64 = v8;
    a1->f0x10_64 = 4;
    a1->f0x8_64 = 0;
    return;
}
