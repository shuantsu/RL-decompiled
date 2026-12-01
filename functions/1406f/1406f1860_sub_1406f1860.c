/* sub_1406f1860 @ 0x1406f1860
 * 335 bytes, 23 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f194f sub_1405d54c0
 *   0x1406f1995 (indirect)
 *   0x1406f199e sub_1405d54c0
 * tail calls:
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3ed0 g_1422c3ed0 read 4
 * interface:
 *   signature: void sub_1406f1860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f1860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[776];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[64];
    uint8_t f0x35c_8;
    uint8_t _pad_0x35d[27];
    uint64_t f0x378_64; /* struct s_1406f1860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1860_0) == 896, "");

struct s_1406f1860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1860_1) == 12, "");

struct s_1406f1860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64; /* pointer */
    uint8_t _pad_0x318[8];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[52];
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f1860_32) == 860, "");

// 0x1406f1860 sub_1406f1860 (335 bytes)
// likely: that there is no result (heuristic)
void sub_1406f1860(struct s_1406f1860_0 *a1, struct s_1406f1860_1 *a2)
{
    int32_t v1, v6, v10;
    uint64_t v2, v3, v5;
    void *v4;
    uint8_t v7;
    struct s_1406f1860_32 *v8;
    uint32_t v9;

    v1 = a1->f0x318_32;
    if ((uint32_t)v1 == a2->f0x8_32) {
        if (v1 < 1) {
            return;
        }
        v2 = a2->f0x0_64;
        v3 = a1->f0x310_64 - v2;
        v4 = (void *)v2;
        for (;;) {
            if (*(uint8_t *)(v4 + v3) != *(uint8_t *)v4) break;
            v4 = v4 + 1;
            if ((int64_t)((uint64_t)v4 - v2) >= v1) {
                return;
            }
        }
    }
    if (*(uint32_u *)&g_1422c3ed0 == 0) {
        return;
    }
    if ((a1->f0x35c_8 & 1) == 0) {
        VCALL(a1, 188)(a1, a2, 0) /* likely */;
        sub_1405d54c0(a1);
        return;
    }
    if (a1->f0x378_64 == 0) {
        VCALL(a1, 188)(a1, a2, 0) /* likely */; return;
    }
    if ((int32_t)a1->f0x318_32 < 1) {
        VCALL(a1, 188)(a1, a2, 0) /* likely */; return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint8_t *)(v5 + a2->f0x0_64);
        if (*(uint8_t *)(v5 + a1->f0x310_64) == v7) goto continue_b17;
        v8 = (struct s_1406f1860_32 *)a1->f0x378_64;
        if (*(uint8_t *)(v5 + v8->f0x310_64) == v7) goto continue_b17;
        v9 = v8->f0x320_32 | 1;
        if (((uint8_t)v9 & 6) == 2 && v7 != 0) {
            v8->f0x358_32 = v8->f0x358_32 | 1;
        }
        v8->f0x320_32 = v9 & 0xfffffffd;
        sub_1405d54c0(v8);
    continue_b17:
        v10 = v6 + 1;
        v5 = v5 + 1;
        v6 = v10;
    } while (v6 < (int32_t)a1->f0x318_32);
    VCALL(a1, 188)(a1, a2, 0) /* likely */; return;
}
