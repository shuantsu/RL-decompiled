/* sub_1413aba00 @ 0x1413aba00
 * 436 bytes, 25 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aba26 (indirect)
 *   0x1413aba3c sub_14144c0c0
 *   0x1413aba51 sub_14144ceb0
 *   0x1413abad4 (indirect)
 *   0x1413abb13 (indirect)
 *   0x1413abb3a sub_1413a9ee0
 *   0x1413abb80 (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 * interface:
 *   signature: void sub_1413aba00(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aba00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14144ceb0_0 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1584];
    uint64_t f0x660_64; /* struct s_1413aba00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aba00_0) == 1640, "");

struct s_14144ceb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413aba00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413aba00_32 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aba00_32) == 64, "");

struct s_1413aba00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413aba00_33 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aba00_33) == 24, "");

// 0x1413aba00 sub_1413aba00 (436 bytes)
// likely: that there is no result (heuristic)
void sub_1413aba00(struct s_1413aba00_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v8;
    struct s_1413aba00_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v9;
    struct s_1413aba00_33 *v10;
    uint32_t local_18;

    if ((a3 & 1) != 0) {
        v1 = (void *)a1->f0x8_64;
        VCALL(v1, 13)(v1) /* likely */;
    }
    if ((a3 & 2) != 0) {
        sub_14144c0c0(*(uint64_u *)*(uint64_u *)&g_142520510, a2);
    }
    if ((a3 & 4) != 0) {
        sub_14144ceb0(a1->f0x10_64, a2, a3);
    }
    if ((a3 & 0x10) == 0) {
        return;
    }
    v2 = (struct s_1413aba00_32 *)a1->f0x660_64;
    for (; (uint64_t)v2 != (uint64_t)a1 + 1624; v2 = v2->f0x8_64) {
        v3 = v2->f0x18_32;
        if (v3 < 8) {
            VCALL(a2, 1)(a2, v2, v2->f0x38_64, v2->f0x30_64, 9) /* likely */;
            v4 = v2->f0x30_64;
            v5 = v4 % ((v2->f0x18_32 + 1) << ((uint8_t)a1->f0x18_64 & 0x1f));
            if (v5 == 0) continue;
            v6 = v2->f0x38_64 - v5;
            local_18 = 10;
            v7 = v6 + v4;
        } else if (v3 == 9) {
            v5 = v2->f0x30_64;
            v7 = v2->f0x38_64;
            local_18 = 6;
        } else {
            if (v3 != 10) continue;
            v5 = v2->f0x30_64;
            v7 = v2->f0x38_64;
            local_18 = 7;
        }
        VCALL(a2, 1)(a2, v2, v7, v5) /* likely */;
    }
    if ((a3 & 0x20) == 0) {
        return;
    }
    sub_1413a9ee0((void *)a1 + 56, a2, a1->f0x28_64, 8);
    v8 = (void *)a1 + 1640;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v8 + 8);
        if (v10 == v8) goto continue_b22;
        do {
            VCALL(a2, 1)(a2, v10->f0x10_64, v10, (v9 + 1) << ((uint8_t)a1->f0x18_64 & 0x3f), 10) /* likely */;
            v10 = (struct s_1413aba00_33 *)v10->f0x8_64;
        } while (v10 != v8);
    continue_b22:
        v9 = v9 + 1;
        v8 = v8 + 16;
    } while (v9 < 8);
    return;
}
